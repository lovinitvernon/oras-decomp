"""Write the copies of a hand-matched function that have the same code once addresses are masked.

  python -I scripts/families.py <family> [--limit N] [--apply] [--recheck]
  python -I scripts/families.py --all --build     every family, build-only (scripts/runner.py's step)

A family is one hand-matched function (its reference) and every entry of functions.csv whose
code scripts/dupes.py normalizes to the same bytes: the same instructions, other call targets,
pool words and data. Each family below knows what its functions do and writes a source for a
copy from that, with the copy's own name, its own data symbol (data_<Module>_<offset>,
data_<address>), its own callees (named by address; arguments it passes on untouched are
counted from what the callee reads) and, where the family has them, its own constants read
from its pool:

  cycle12      steps the byte at +4 of an Unk_Cycle12 on to the next of twelve (Sango modules)
  floatquad    a module's Unk_FloatQuad global built as (x, x, y, y) by a static initializer
  pooledtree   gives a subtree of an Unk_PooledTree back to the tree's free list
  slot0dtor    a destructor (slot 0 of the vtable it stores) that runs one function of its class
  resultcheck  a call that answers an Unk_Result, and a handler run when that failed
  zerovec3     sets the Vec3 it is given, and two optional others, to zero
  freebuffer   gives the buffer at +8 of an Unk_OwnedBuffer back and forgets it
  chaincall    what one call answers, and its own four arguments, on to a second call
  fieldanim    checks whether a field object's animation reached its end frame (3) or not (2)
  headerfree   runs a destructor/cleanup call and frees via the 8-byte header callback or fallback
  fieldret3    calls a helper on holder->m_owner and returns 3
  seqpass2c    forwards dst, &self->m_field2C, and 1 to a callee
  zeroword     clears the word at *p
  constcall    tail-calls a function with a 32-bit integer constant from the literal pool
  seqpass2     forwards dst and fields +0x2C, +0x30 (count 1 each) to a callee
  seqpass3     forwards dst and fields +0x2C, +0x30, +0x34 (count 1 each) to a callee
  fieldvf61    calls slot 61 (+0xF4) on holder->m_target with 0 and returns != 0
  bufstore     stores m_default into m_data[index]
  copyifnonnull copies *src to *dst when dst is non-null
  vec3stepper  steps 3 integer tracks until m_frame reaches m_duration, then snaps to m_target
  resultretry  retries an nn::Result call up to twice with specific error handling
  vec3delete   deletes the three owned X/Y/Z tracks of an Unk_Vec3Stepper
  matchready   checks both match slots, updates ready state, and advances in DllBattleMatch
  battlemsg    submits a battle message work when the active pokeId matches
  fieldcleanup3 frees m_buf34 and deletes m_obj30 and m_obj2C in DllField
  battlepost   posts (key, val) when the active pokeId matches in DllBattle
  fieldquery   queries a temporary handle from f_DllField_00001048()->m_subC->m_sub1C
  battlecall0  calls a 1-arg helper on self when the active pokeId matches in DllBattle
  recthit      tests (x, y) against a 16-bit rect and dispatches on m_id in DllUSSecretBase
  u64update    updates *self in place using an 8-byte out-param call
  fieldcleanup24 releases m_obj24 (slot 4), calls helper on m_obj20, and returns 1

A copy that is matched already, listed in docs/findings/skipped.md, has a file, or is not a whole
function (scripts/scan.py) is left out. Each source goes to src/<program>/unsorted/<name>.cpp
(the file's name is the function's, a destructor's its class's: a static initializer is
named after its file). Nothing is
kept without --apply; with it the sources that MATCH (honest.py included) are kept and the
others removed. --build writes and checks in build/<version>/families/<family>/ instead and keeps
what MATCHES there, never in src/: scripts/runner.py then lists them as waiting for review
(scripts/integrate.py puts them in src/). --all runs every family. --limit checks only the first N. --recheck checks the family's sources already
in src/ instead (with MATCH_VERSION=or-v1.4 for Omega Ruby) and removes nothing.

The classes are in include/ (Unk_Cycle12.h, Unk_FloatQuad.h, Unk_PooledTree.h, Unk_Result.h,
Unk_OwnedBuffer.h, Vec3.h; a destructor's class is its vtable's, from vtables.csv); their names
and fields are guesses, only the offsets are the game's.
"""
import argparse
import csv
import re
import struct
import sys
from collections import Counter
from pathlib import Path

import capstone

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "scripts"))
import config  # noqa: E402
import dupes  # noqa: E402
import match  # noqa: E402
import retarget  # noqa: E402
import scan  # noqa: E402


def symbol(module, addr):
    return f"sub_{addr:08X}" if module == "code.bin" else f"f_{module}_{addr:08X}"


def where(module, addr):
    return f"0x{addr:08X}" if module == "code.bin" else f"{module}:0x{addr:08X}"


def float_text(word):
    """the shortest literal that gives the float of the word back."""
    value = struct.unpack("<f", struct.pack("<I", word))[0]
    for digits in range(1, 10):
        text = f"{value:.{digits}g}"
        if struct.unpack("<I", struct.pack("<f", float(text)))[0] == word:
            break
    if "e" not in text and "." not in text:
        text += ".0"
    return text + "f"


def cycle12(image, module, addr, size):
    name = symbol(module, addr)
    return ('#include "Unk_Cycle12.h"\n\n'
            '// steps the index at +4 on to the next of twelve, wrapping to 0; always 0\n'
            f'//! {where(module, addr)} {name}\n'
            f'int {name}(Unk_Cycle12* p) {{\n'
            '    p->m_index = (p->m_index + 1) % 12;\n'
            '    return 0;\n'
            '}\n')


def pool_words(image, addr, size):
    """{register: pool word} of the copy's vldr loads, by the register they load."""
    out = {}
    for i in range(0, size, 4):
        w = image.word(addr + i)
        if (w & 0x0F3F0F00) == 0x0D1F0A00:                 # vldr sN, [pc, #imm]
            off = (w & 0xFF) * 4
            at = addr + i + 8 + (off if (w >> 23) & 1 else -off)
            reg = ((w >> 12) & 0xF) * 2 + ((w >> 22) & 1)
            out[reg] = image.word(at)
    return out


def floatquad(image, module, addr, size):
    target = retarget.pool_target(image, module, addr, size)
    words = pool_words(image, addr, size)
    if target is None or set(words) != {0, 1}:
        return None
    data = retarget.data_name(module, target)
    x, z = float_text(words[1]), float_text(words[0])   # s1 goes to +0 and +4, s0 to +8, +0xc
    return ('#include "Unk_FloatQuad.h"\n\n'
            f'// the module\'s ({x}, {x}, {z}, {z}), built by this file\'s static initializer\n'
            f'//! {where(module, addr)} {symbol(module, addr)}\n'
            f'Unk_FloatQuad {data}({x}, {x}, {z}, {z});\n')


def pooledtree(image, module, addr, size):
    name = symbol(module, addr)
    return ('#include "Unk_PooledTree.h"\n\n'
            '// gives the node and every node under it back to the tree\'s free list\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {{\n'
            '    while (node) {\n'
            f'        {name}(tree, node->m_right);\n'
            '        Unk_PooledTreeNode* left = node->m_left;\n'
            '        node->m_right = tree->m_free;\n'
            '        tree->m_free = node;\n'
            '        node = left;\n'
            '    }\n'
            '}\n')


MD = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
MD.detail = True


def calls(image, addr, size):
    """the targets of the copy's b and bl to other functions, in order."""
    out = []
    for i in range(0, size, 4):
        w = image.word(addr + i)
        if (w >> 25) & 7 == 0b101 and w >> 28 != 0xF:
            off = w & 0xFFFFFF
            off -= 0x1000000 if off & 0x800000 else 0
            target = addr + i + 8 + off * 4
            if not addr <= target < addr + size:
                out.append(target)
    return out


def arguments(image, addr):
    """how many of r0-r3 a function reads before it sets them, up to its first branch: the
    arguments it takes, as far as its code shows."""
    read, written = set(), set()
    for ins in MD.disasm(image.bytes(addr, 64), addr):
        regs_read, regs_write = ins.regs_access()
        for r in regs_read:
            name = ins.reg_name(r)
            if name in ("r0", "r1", "r2", "r3") and name not in written:
                read.add(int(name[1]))
        for r in regs_write:
            written.add(ins.reg_name(r))
        if ins.mnemonic.startswith("b") and ins.mnemonic not in ("bic", "bics"):
            break
    return max(read) + 1 if read else 0


def params(n, start=0):
    return ", ".join(f"u32 a{i}" for i in range(start, start + n))


def names(n, start=0):
    return ", ".join(f"a{i}" for i in range(start, start + n))


def slot0dtor(image, module, addr, size):
    """the destructor in slot 0 of the vtable it stores, which runs one function of its class."""
    if module != "code.bin":
        return None
    vtable = retarget.pool_target(image, module, addr, size)
    cls = VTABLE_CLASS.get(vtable)
    if cls is None or SLOT0.get(cls) != addr or named_in_sources(cls):
        return None
    (helper,) = calls(image, addr, size)
    fn = symbol(module, helper)
    return ('#include "types.h"\n\n'
            '// The class, its functions and their names are guesses.\n'
            f'struct {cls} {{\n'
            f'    virtual ~{cls}();\n'
            f'    void {fn}();\n'
            '};\n\n'
            f'// gives back what the object holds ({fn})\n'
            f'//! {where(module, addr)} {cls}D1Ev\n'
            f'{cls}::~{cls}() {{\n'
            f'    {fn}();\n'
            '}\n'), f"{cls}D1Ev", cls


def resultcheck(image, module, addr, size):
    """makes a call that answers an Unk_Result and runs a handler when it failed."""
    call, handler = calls(image, addr, size)
    n = arguments(image, call)
    name, fn, fail = symbol(module, addr), symbol(module, call), symbol(module, handler)
    return ('#include "Unk_Result.h"\n\n'
            f'Unk_Result {fn}({params(n)});\n'
            f'void {fail}();\n\n'
            f'// calls {fn} with its own arguments and {fail} when that failed\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}({params(n)}) {{\n'
            f'    if ({fn}({names(n)}).IsFailure()) {{\n'
            f'        {fail}();\n'
            '    }\n'
            '}\n')


def zerovec3(image, module, addr, size):
    """sets the Vec3 it is given, and the two others when it is given them, to zero."""
    name = symbol(module, addr)
    return ('#include "Vec3.h"\n\n'
            '// sets a to zero, and b and c when they are there; the first two arguments are not\n'
            '// read (an object\'s and a value\'s: a function of a class that has nothing to give)\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(void*, u32, Vec3* a, Vec3* b, Vec3* c) {{\n'
            '    a->x = 0.0f; a->y = 0.0f; a->z = 0.0f;\n'
            '    if (b) {\n        b->x = 0.0f; b->y = 0.0f; b->z = 0.0f;\n    }\n'
            '    if (c) {\n        c->x = 0.0f; c->y = 0.0f; c->z = 0.0f;\n    }\n'
            '}\n')


def freebuffer(image, module, addr, size):
    """gives the buffer at +8 back, when there is one, and forgets it."""
    (free,) = calls(image, addr, size)
    name, fn = symbol(module, addr), symbol(module, free)
    return ('#include "Unk_OwnedBuffer.h"\n\n'
            f'void {fn}(void* buffer);\n\n'
            f'// gives the buffer back with {fn}, when there is one, and forgets it\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_OwnedBuffer* p) {{\n'
            '    if (p->m_buffer) {\n'
            f'        {fn}(p->m_buffer);\n'
            '        p->m_buffer = 0;\n'
            '    }\n'
            '}\n')


def chaincall(image, module, addr, size):
    """passes the result of one call and its own four arguments on to a second."""
    first, second = calls(image, addr, size)
    n = arguments(image, first)
    name, f1, f2 = symbol(module, addr), symbol(module, first), symbol(module, second)
    return ('#include "types.h"\n\n'
            f'u32 {f1}({params(n)});\n'
            f'u32 {f2}(u32 x, {params(4)});\n\n'
            f'// what {f1} answers, and the four arguments, on to {f2}\n'
            f'//! {where(module, addr)} {name}\n'
            f'u32 {name}({params(4)}) {{\n'
            f'    return {f2}({f1}({names(n)}), {names(4)});\n'
            '}\n')


def fieldanim(image, module, addr, size):
    """checks whether a field object's animation has reached its last frame (3) or not (2)."""
    (getter,) = calls(image, addr, size)
    words = pool_words(image, addr, size)
    if words.get(0) != 0 or words.get(2) != 0x3F800000:
        return None
    name, fn = symbol(module, addr), symbol(module, getter)
    return ('#include "DllField/Unk_FieldAnimCheck.h"\n\n'
            f'Unk_FieldAnimState* {fn}(void* owner);\n\n'
            '// checks whether the field object\'s animation has reached its last frame (3) or is still running (2)\n'
            f'//! {where(module, addr)} {name}\n'
            f'int {name}(Unk_FieldAnimHolder* holder) {{\n'
            f'    Unk_FieldAnimState* anim = {fn}(holder->m_owner);\n'
            '    if (anim) {\n'
            '        f32 end = anim->GetEndFrame();\n'
            '        f32 frame = anim->GetFrame();\n'
            '        if (end - 1.0f <= frame) {\n'
            '            return 3;\n'
            '        }\n'
            '    }\n'
            '    return 2;\n'
            '}\n')


def headerfree(image, module, addr, size):
    """runs a cleanup call and frees the allocation via its 8-byte header callback or fallback."""
    cleanup, fallback = calls(image, addr, size)
    name = symbol(module, addr)
    f1, f2 = symbol(module, cleanup), symbol(module, fallback)
    return ('#include "Unk_AllocHeader.h"\n\n'
            f'void* {f1}(void* obj);\n'
            f'void {f2}(Unk_AllocHeader* header);\n\n'
            f'// runs {f1} on obj and frees the allocation via its 8-byte header callback or {f2}\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(void* obj) {{\n'
            f'    void* p = {f1}(obj);\n'
            '    if (p) {\n'
            '        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;\n'
            '        if (header->m_free) {\n'
            '            header->m_free(header);\n'
            '        } else {\n'
            f'            {f2}(header);\n'
            '        }\n'
            '    }\n'
            '}\n')


def fieldret3(image, module, addr, size):
    """calls a helper on holder->m_owner and returns 3."""
    (callee,) = calls(image, addr, size)
    name, fn = symbol(module, addr), symbol(module, callee)
    return ('#include "DllField/Unk_FieldAnimCheck.h"\n\n'
            f'void {fn}(void* owner);\n\n'
            f'// calls {fn} on the holder\'s owner and returns 3\n'
            f'//! {where(module, addr)} {name}\n'
            f'int {name}(Unk_FieldAnimHolder* holder) {{\n'
            f'    {fn}(holder->m_owner);\n'
            '    return 3;\n'
            '}\n')


def seqpass2c(image, module, addr, size):
    """forwards dst, &self->m_field2C, and 1 to a callee."""
    (callee,) = calls(image, addr, size)
    name, fn = symbol(module, addr), symbol(module, callee)
    return ('#include "DllSequence/Unk_SeqObj.h"\n\n'
            f'void {fn}(void* dst, u32* field, u32 count);\n\n'
            f'// forwards dst, &self->m_field2C, and 1 to {fn}\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_SeqObj* self, void* dst) {{\n'
            f'    {fn}(dst, &self->m_field2C, 1);\n'
            '}\n')


def zeroword(image, module, addr, size):
    """clears the word at *p."""
    name = symbol(module, addr)
    return ('#include "types.h"\n\n'
            '// clears the word at *p\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(u32* p) {{\n'
            '    *p = 0;\n'
            '}\n')


def constcall(image, module, addr, size):
    """tail-calls a function with a 32-bit integer constant from the literal pool."""
    if module != "code.bin" and image.reloc(addr + 8):
        return None
    val = image.word(addr + 8)
    if 0x00100000 <= val < 0x00800000:
        return None
    (callee,) = calls(image, addr, size)
    name, fn = symbol(module, addr), symbol(module, callee)
    return ('#include "types.h"\n\n'
            f'u32 {fn}(u32 value);\n\n'
            f'// forwards constant 0x{val:X} to {fn}\n'
            f'//! {where(module, addr)} {name}\n'
            f'u32 {name}() {{\n'
            f'    return {fn}(0x{val:X}u);\n'
            '}\n')


def seqpass2(image, module, addr, size):
    """forwards dst and fields +0x2C, +0x30 (count 1 each) to a callee."""
    c1, c2 = calls(image, addr, size)
    if c1 != c2:
        return None
    name, fn = symbol(module, addr), symbol(module, c1)
    return ('#include "DllSequence/Unk_SeqObj.h"\n\n'
            f'void {fn}(void* dst, u32* field, u32 count);\n\n'
            f'// forwards dst, &self->m_field2C and &self->m_field30 (count 1 each) to {fn}\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_SeqObj* self, void* dst) {{\n'
            f'    {fn}(dst, &self->m_field2C, 1);\n'
            f'    {fn}(dst, &self->m_field30, 1);\n'
            '}\n')


def seqpass3(image, module, addr, size):
    """forwards dst and fields +0x2C, +0x30, +0x34 (count 1 each) to a callee."""
    c1, c2, c3 = calls(image, addr, size)
    if not (c1 == c2 == c3):
        return None
    name, fn = symbol(module, addr), symbol(module, c1)
    return ('#include "DllSequence/Unk_SeqObj.h"\n\n'
            f'void {fn}(void* dst, u32* field, u32 count);\n\n'
            f'// forwards dst and fields +0x2C, +0x30, +0x34 (count 1 each) to {fn}\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_SeqObj* self, void* dst) {{\n'
            f'    {fn}(dst, &self->m_field2C, 1);\n'
            f'    {fn}(dst, &self->m_field30, 1);\n'
            f'    {fn}(dst, &self->m_field34, 1);\n'
            '}\n')


def fieldvf61(image, module, addr, size):
    """calls slot 61 (+0xF4) on holder->m_target with 0 and returns != 0."""
    name = symbol(module, addr)
    return ('#include "DllField/Unk_FieldVCall61.h"\n\n'
            '// calls slot 61 (+0xF4) on holder->m_target with 0 and returns whether the result is non-zero\n'
            f'//! {where(module, addr)} {name}\n'
            f'bool {name}(void*, Unk_FieldHolder61* holder) {{\n'
            '    return holder->m_target->Check(0) != 0;\n'
            '}\n')


def bufstore(image, module, addr, size):
    """stores m_default into m_data[index]."""
    name = symbol(module, addr)
    return ('#include "Unk_BufStore.h"\n\n'
            '// stores m_default into m_data[index]\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_BufStore* self, u32 index) {{\n'
            '    self->m_data[index] = self->m_default;\n'
            '}\n')


def copyifnonnull(image, module, addr, size):
    """copies *src to *dst when dst is non-null."""
    name = symbol(module, addr)
    return ('#include "types.h"\n\n'
            '// copies *src to *dst when dst is non-null\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(const u32* src, u32* dst) {{\n'
            '    if (dst) {\n'
            '        *dst = *src;\n'
            '    }\n'
            '}\n')


def vec3stepper(image, module, addr, size):
    """steps 3 integer tracks until m_frame reaches m_duration, then snaps to m_target."""
    name = symbol(module, addr)
    return ('#include "Unk_Vec3Stepper.h"\n\n'
            '// steps the X/Y/Z tracks until m_frame reaches m_duration, then snaps m_current to m_target\n'
            f'//! {where(module, addr)} {name}\n'
            f'Unk_Vec3i* {name}(Unk_Vec3Stepper* self) {{\n'
            '    if (self->m_finished != 1) {\n'
            '        self->m_frame++;\n'
            '        if (self->m_duration > self->m_frame) {\n'
            '            if (self->m_trackX) {\n'
            '                self->m_current.x = *self->m_trackX->Step();\n'
            '            }\n'
            '            if (self->m_trackY) {\n'
            '                self->m_current.y = *self->m_trackY->Step();\n'
            '            }\n'
            '            if (self->m_trackZ) {\n'
            '                self->m_current.z = *self->m_trackZ->Step();\n'
            '            }\n'
            '        } else {\n'
            '            self->m_current = self->m_target;\n'
            '            self->m_finished = 1;\n'
            '        }\n'
            '    }\n'
            '    return &self->m_current;\n'
            '}\n')


def resultretry(image, module, addr, size):
    """retries an nn::Result call up to twice with specific error handling."""
    callee, handler = calls(image, addr, size)
    fail_ret = image.word(addr + 0x7C)
    pass_ret = image.word(addr + 0x80)
    special = (fail_ret + 0x3FC) & 0xFFFFFFFF
    name, f1, f2 = symbol(module, addr), symbol(module, callee), symbol(module, handler)
    return ('#include "Unk_ResultRetry.h"\n\n'
            f'Unk_ResultVal {f1}(u32 a0, u32 a1);\n'
            f'void {f2}(u32 flag);\n\n'
            f'// retries {f1} up to twice, handling specific nn::Result codes\n'
            f'//! {where(module, addr)} {name}\n'
            f'Unk_ResultVal {name}(u32 a0, u32 a1) {{\n'
            '    s32 i;\n'
            '    for (i = 0; i < 2; i++) {\n'
            f'        Unk_ResultVal res = {f1}(a0, a1);\n'
            '        if (!res.IsFailure()) {\n'
            '            break;\n'
            '        }\n'
            f'        if (res.m_value == 0x{pass_ret:08X}u) {{\n'
            '            return res;\n'
            '        }\n'
            '        if ((res.m_value & 0x3FC00u) == 0x2C00u) {\n'
            '            continue;\n'
            '        }\n'
            f'        if (res.m_value == 0x{special:08X}u) {{\n'
            f'            return Unk_ResultVal(0x{fail_ret:08X}u);\n'
            '        }\n'
            '        u32 f = res.m_value >> 31;\n'
            '        if (f) {\n'
            f'            {f2}(f);\n'
            '        }\n'
            '    }\n'
            '    if (i < 2) {\n'
            '        return Unk_ResultVal(0);\n'
            '    }\n'
            f'    return Unk_ResultVal(0x{fail_ret:08X}u);\n'
            '}\n')


def vec3delete(image, module, addr, size):
    """deletes the three owned X/Y/Z tracks of an Unk_Vec3Stepper."""
    name = symbol(module, addr)
    return ('#include "Unk_Vec3Stepper.h"\n\n'
            '// deletes the three owned X/Y/Z tracks\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_Vec3Stepper* self) {{\n'
            '    delete self->m_trackX;\n'
            '    delete self->m_trackY;\n'
            '    delete self->m_trackZ;\n'
            '}\n')


def matchready(image, module, addr, size):
    """checks both match slots, updates ready state, and advances in DllBattleMatch."""
    c0, c1, c2, c3 = calls(image, addr, size)
    if c0 != c1:
        return None
    name = symbol(module, addr)
    f_check, f_set, f_next = symbol(module, c0), symbol(module, c2), symbol(module, c3)
    return ('#include "DllBattleMatch/Unk_MatchReady.h"\n\n'
            f'bool {f_check}(void* checker, u32 slot, u32 param);\n'
            f'void {f_set}(Unk_BattleMatchReady* self, bool ready);\n'
            f'void {f_next}(Unk_BattleMatchReady* self);\n\n'
            f'// checks both match slots via {f_check}, updates ready state, and advances\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_BattleMatchReady* self) {{\n'
            f'    bool ready = {f_check}(self->m_checker, 0, self->m_param0) &&\n'
            f'                 {f_check}(self->m_checker, 1, self->m_param1);\n'
            f'    {f_set}(self, ready);\n'
            f'    {f_next}(self);\n'
            '}\n')


def battlemsg(image, module, addr, size):
    """submits a battle message work when the active pokeId matches."""
    c_get, c_alloc, c_set, c_arg, c_sub = calls(image, addr, size)
    msg_id = image.word(addr + 0x60)
    kind_word = image.word(addr + 0x0C)
    if (kind_word & 0xFFFFFF00) != 0xE3A00000:
        return None
    kind = kind_word & 0xFF
    name = symbol(module, addr)
    f_get, f_alloc, f_set, f_arg, f_sub = (
        symbol(module, c_get), symbol(module, c_alloc), symbol(module, c_set),
        symbol(module, c_arg), symbol(module, c_sub),
    )
    return ('#include "types.h"\n\n'
            f'u32 {f_get}(u32 arg);\n'
            f'u32* {f_alloc}(void* ctx, u32 kind, u32 pokeId);\n'
            f'void {f_set}(u32* param, u32 mode, u32 msgId);\n'
            f'void {f_arg}(u32* param, u32 pokeId);\n'
            f'void {f_sub}(void* ctx, u32* work);\n\n'
            f'// when {f_get}({kind}) == pokeId, allocates a battle message work (msg 0x{msg_id:X}) and submits it\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(void*, void* ctx, u32 pokeId) {{\n'
            f'    if ({f_get}({kind}) == pokeId) {{\n'
            f'        u32* work = {f_alloc}(ctx, 3, pokeId);\n'
            f'        {f_set}(work + 1, 2, 0x{msg_id:X});\n'
            f'        {f_arg}(work + 1, pokeId);\n'
            f'        {f_sub}(ctx, work);\n'
            '    }\n'
            '}\n')


def fieldcleanup3(image, module, addr, size):
    """frees m_buf34 and deletes m_obj30 and m_obj2C in DllField."""
    (free_fn,) = calls(image, addr, size)
    name, fn = symbol(module, addr), symbol(module, free_fn)
    return ('#include "DllField/Unk_FieldCleanup3.h"\n\n'
            f'void {fn}(void* buf);\n\n'
            f'// frees m_buf34 via {fn} and deletes m_obj30 and m_obj2C\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_FieldCleanup3* self) {{\n'
            '    if (self->m_buf34) {\n'
            f'        {fn}(self->m_buf34);\n'
            '        self->m_buf34 = 0;\n'
            '    }\n'
            '    if (self->m_obj30) {\n'
            '        delete self->m_obj30;\n'
            '        self->m_obj30 = 0;\n'
            '    }\n'
            '    if (self->m_obj2C) {\n'
            '        delete self->m_obj2C;\n'
            '        self->m_obj2C = 0;\n'
            '    }\n'
            '}\n')


def battlepost(image, module, addr, size):
    """posts (key, val) when the active pokeId matches in DllBattle."""
    c_get, c_post = calls(image, addr, size)
    kind_w = image.word(addr + 0x08)
    val_w = image.word(addr + 0x1C)
    key_w = image.word(addr + 0x20)
    if (kind_w & 0xFFFFFF00) != 0xE3A00000 or (val_w & 0xFFFFFF00) != 0xE3A01000 or (key_w & 0xFFFFFF00) != 0xE3A00000:
        return None
    kind, val, key = kind_w & 0xFF, val_w & 0xFF, key_w & 0xFF
    name, f_get, f_post = symbol(module, addr), symbol(module, c_get), symbol(module, c_post)
    return ('#include "types.h"\n\n'
            f'u32 {f_get}(u32 arg);\n'
            f'void {f_post}(u32 key, u32 val);\n\n'
            f'// when {f_get}({kind}) == pokeId, posts (0x{key:X}, {val}) via {f_post}\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(void*, void*, u32 pokeId) {{\n'
            f'    if ({f_get}({kind}) == pokeId) {{\n'
            f'        {f_post}(0x{key:X}, {val});\n'
            '    }\n'
            '}\n')


def fieldquery(image, module, addr, size):
    """queries a temporary handle from root->m_subC->m_sub1C and cleans it up."""
    c_root, c_init, c_get, c_read, c_dtor = calls(image, addr, size)
    name = symbol(module, addr)
    f_root, f_init, f_get, f_read, f_dtor = (
        symbol(module, c_root), symbol(module, c_init), symbol(module, c_get),
        symbol(module, c_read), symbol(module, c_dtor),
    )
    return ('#include "DllField/Unk_FieldQuery.h"\n\n'
            f'Unk_FieldRoot* {f_root}();\n'
            f'void {f_init}(void* tmp);\n'
            f'void {f_get}(void* mgr, void* tmp);\n'
            f'u32 {f_read}(void* tmp);\n'
            f'void {f_dtor}(void* tmp);\n\n'
            f'// queries a temporary handle from {f_root}()->m_subC->m_sub1C and cleans it up\n'
            f'//! {where(module, addr)} {name}\n'
            f'u32 {name}() {{\n'
            f'    void* mgr = {f_root}()->m_subC->m_sub1C;\n'
            '    u32 tmp[2];\n'
            f'    {f_init}(tmp);\n'
            f'    {f_get}(mgr, tmp);\n'
            f'    u32 res = {f_read}(tmp);\n'
            f'    {f_dtor}(tmp);\n'
            '    return res;\n'
            '}\n')


def battlecall0(image, module, addr, size):
    """calls a 1-arg helper on self when the active pokeId matches in DllBattle."""
    c_get, c_fn = calls(image, addr, size)
    kind_w = image.word(addr + 0x0C)
    if (kind_w & 0xFFFFFF00) != 0xE3A00000:
        return None
    kind = kind_w & 0xFF
    name, f_get, f_fn = symbol(module, addr), symbol(module, c_get), symbol(module, c_fn)
    return ('#include "types.h"\n\n'
            f'u32 {f_get}(u32 arg);\n'
            f'void {f_fn}(void* self);\n\n'
            f'// when {f_get}({kind}) == pokeId, calls {f_fn}(self)\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(void* self, void*, u32 pokeId) {{\n'
            f'    if ({f_get}({kind}) == pokeId) {{\n'
            f'        {f_fn}(self);\n'
            '    }\n'
            '}\n')


def recthit(image, module, addr, size):
    """tests (x, y) against a 16-bit rect and dispatches on m_id."""
    (c_fn,) = calls(image, addr, size)
    name, fn = symbol(module, addr), symbol(module, c_fn)
    return ('#include "DllUSSecretBase/Unk_RectHit.h"\n\n'
            f'u32 {fn}(u16 id);\n\n'
            '// tests whether (x, y) lies inside [m_x, m_x+m_w) x [m_y, m_y+m_h) and dispatches on m_id\n'
            f'//! {where(module, addr)} {name}\n'
            f'u32 {name}(const Unk_RectHit* self, u32 x, u32 y) {{\n'
            '    if (x >= self->m_x && x < (u32)(self->m_x + self->m_w) &&\n'
            '        y >= self->m_y && y < (u32)(self->m_y + self->m_h)) {\n'
            f'        return {fn}(self->m_id);\n'
            '    }\n'
            '    return 0;\n'
            '}\n')


def u64update(image, module, addr, size):
    """updates *self in place using an 8-byte out-param call."""
    (c_fn,) = calls(image, addr, size)
    name, fn = symbol(module, addr), symbol(module, c_fn)
    return ('#include "types.h"\n\n'
            f'void {fn}(unsigned long long* out, unsigned long long* self, u32 arg);\n\n'
            f'// updates *self in place using the 8-byte result of {fn}\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(unsigned long long* self, u32 arg) {{\n'
            '    unsigned long long tmp;\n'
            f'    {fn}(&tmp, self, arg);\n'
            '    *self = tmp;\n'
            '}\n')


def fieldcleanup24(image, module, addr, size):
    """releases m_obj24 (slot 4), calls helper on m_obj20, and returns 1."""
    (c_fn,) = calls(image, addr, size)
    name, fn = symbol(module, addr), symbol(module, c_fn)
    return ('#include "DllField/Unk_FieldCleanup24.h"\n\n'
            f'void {fn}(void* obj);\n\n'
            f'// releases m_obj24 (slot 4), clears it, calls {fn}(m_obj20), and returns 1\n'
            f'//! {where(module, addr)} {name}\n'
            f'int {name}(Unk_FieldCleanup24* self) {{\n'
            '    if (self->m_obj24) {\n'
            '        self->m_obj24->Release();\n'
            '        self->m_obj24 = 0;\n'
            '    }\n'
            f'    {fn}(self->m_obj20);\n'
            '    return 1;\n'
            '}\n')


def ptrinit(image, module, addr, size):
    """sets a global pointer to the address of another global via static initializer."""
    if module != "code.bin":
        return None
    dst = image.word(addr + 16)
    src = image.word(addr + 20)
    if dst == src:
        return None
    name = symbol(module, addr)
    dname = retarget.data_name(module, dst)
    sname = retarget.data_name(module, src)
    return ('#include "Unk_PtrInit.h"\n\n'
            f'extern u8 {sname}[];\n\n'
            f'// {dname} initialized to {sname} by this file\'s static initializer\n'
            f'//! {where(module, addr)} {name}\n'
            f'Unk_PtrInit {dname}({sname});\n')


def zeroinit(image, module, addr, size):
    """zero-initializes a global word via static initializer."""
    if module != "code.bin":
        return None
    dst = image.word(addr + 16)
    name = symbol(module, addr)
    dname = retarget.data_name(module, dst)
    return ('#include "Unk_ZeroInit.h"\n\n'
            f'// {dname} zero-initialized by this file\'s static initializer\n'
            f'//! {where(module, addr)} {name}\n'
            f'Unk_ZeroInit {dname};\n')


def pipe1(image, module, addr, size):
    """calls fn1(a0) and tail-calls fn2 with its result (e.g. deleting destructor)."""
    cs = calls(image, addr, size)
    if len(cs) != 2:
        return None
    first, second = cs
    if first == second:
        return None
    name, f1, f2 = symbol(module, addr), symbol(module, first), symbol(module, second)
    return ('#include "types.h"\n\n'
            f'void* {f1}(void* a0);\n'
            f'void {f2}(void* a0);\n\n'
            f'// calls {f1} and forwards its return value to {f2}\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(void* a0) {{\n'
            f'    {f2}({f1}(a0));\n'
            '}\n')


def addrret(image, module, addr, size):
    """returns a global data address (or 32-bit constant from the literal pool)."""
    target = retarget.pool_target(image, module, addr, size)
    name = symbol(module, addr)
    if target is not None:
        dname = retarget.data_name(module, target)
        return ('#include "types.h"\n\n'
                f'extern const u8 {dname}[];\n\n'
                f'// returns the address of {dname}\n'
                f'//! {where(module, addr)} {name}\n'
                f'const u8* {name}() {{\n'
                f'    return {dname};\n'
                '}\n')
    val = image.word(addr + 8)
    return ('#include "types.h"\n\n'
            f'// returns constant 0x{val:08X}\n'
            f'//! {where(module, addr)} {name}\n'
            f'u32 {name}() {{\n'
            f'    return 0x{val:08X}u;\n'
            '}\n')


def _arm_imm(word):
    imm = word & 0xFF
    rot = ((word >> 8) & 0xF) * 2
    return ((imm >> rot) | (imm << (32 - rot))) & 0xFFFFFFFF if rot else imm


def globalget(image, module, addr, size):
    """loads and returns a 32-bit global word."""
    target = retarget.pool_target(image, module, addr, size)
    if target is None:
        return None
    name = symbol(module, addr)
    dname = retarget.data_name(module, target)
    return ('#include "types.h"\n\n'
            f'extern u32 {dname};\n\n'
            f'// returns the global word {dname}\n'
            f'//! {where(module, addr)} {name}\n'
            f'u32 {name}() {{\n'
            f'    return {dname};\n'
            '}\n')


def allocinit0(image, module, addr, size):
    """allocates N bytes and, if non-null, tail-calls an initializer with (ptr, 0)."""
    cs = calls(image, addr, size)
    if len(cs) != 2:
        return None
    alloc_fn, init_fn = cs
    alloc_sz = _arm_imm(image.word(addr))
    name = symbol(module, addr)
    f1, f2 = symbol(module, alloc_fn), symbol(module, init_fn)
    return ('#include "types.h"\n\n'
            f'void* {f1}(u32 size);\n'
            f'void* {f2}(void* obj, u32 arg);\n\n'
            f'// allocates 0x{alloc_sz:X} bytes via {f1} and initializes with {f2}(p, 0)\n'
            f'//! {where(module, addr)} {name}\n'
            f'void* {name}() {{\n'
            f'    void* p = {f1}(0x{alloc_sz:X}u);\n'
            '    if (p != 0) {\n'
            f'        return {f2}(p, 0);\n'
            '    }\n'
            '    return 0;\n'
            '}\n')


def heapfactory(image, module, addr, size):
    """allocates N bytes from self->m_heap, constructs with arg, and stores owner at +0x1C."""
    cs = calls(image, addr, size)
    if len(cs) != 2:
        return None
    alloc_fn, ctor_fn = cs
    alloc_sz = _arm_imm(image.word(addr + 0x10))
    name = symbol(module, addr)
    f1, f2 = symbol(module, alloc_fn), symbol(module, ctor_fn)
    return ('#include "Unk_HeapFactory.h"\n\n'
            f'void* {f1}(u32 size, void* heap);\n'
            f'Unk_FactoryObj* {f2}(void* obj, void* arg);\n\n'
            f'// allocates 0x{alloc_sz:X} bytes from self->m_heap, constructs via {f2}, sets owner\n'
            f'//! {where(module, addr)} {name}\n'
            f'Unk_FactoryObj* {name}(Unk_FactoryArg* self, void* arg) {{\n'
            f'    Unk_FactoryObj* obj = (Unk_FactoryObj*){f1}(0x{alloc_sz:X}u, self->m_heap);\n'
            '    if (obj != 0) {\n'
            f'        obj = {f2}(obj, arg);\n'
            '    }\n'
            '    obj->m_owner = self;\n'
            '    return obj;\n'
            '}\n')


def deletearg2(image, module, addr, size):
    """deletes its second argument via its virtual destructor."""
    name = symbol(module, addr)
    return ('#include "Unk_Deletable.h"\n\n'
            '// deletes the second argument via its virtual destructor\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(void*, Unk_Deletable* p) {{\n'
            '    delete p;\n'
            '}\n')


def callretthis(image, module, addr, size):
    """calls a helper on p and returns p."""
    cs = calls(image, addr, size)
    if len(cs) != 1:
        return None
    name, fn = symbol(module, addr), symbol(module, cs[0])
    return ('#include "types.h"\n\n'
            f'void {fn}(void* p);\n\n'
            f'// calls {fn}(p) and returns p\n'
            f'//! {where(module, addr)} {name}\n'
            f'void* {name}(void* p) {{\n'
            f'    {fn}(p);\n'
            '    return p;\n'
            '}\n')


def rettriplet(image, module, addr, size):
    """returns a 12-byte Unk_Triplet(word0, data_ptr, imm) by value."""
    if module != "code.bin":
        return None
    w0 = image.word(addr + 0x14)
    w1 = image.word(addr + 0x18)
    w2 = _arm_imm(image.word(addr + 0x08))
    name = symbol(module, addr)
    dname = retarget.data_name(module, w1)
    return ('#include "Unk_Triplet.h"\n\n'
            f'extern const u8 {dname}[];\n\n'
            f'// returns Unk_Triplet(0x{w0:08X}, {dname}, 0x{w2:X})\n'
            f'//! {where(module, addr)} {name}\n'
            f'Unk_Triplet {name}() {{\n'
            f'    return Unk_Triplet(0x{w0:08X}u, {dname}, 0x{w2:X}u);\n'
            '}\n')


def poolentrycopy(image, module, addr, size):
    stem = symbol(module, addr)
    text = ('#include "Unk_PoolEntry20.h"\n\n'
            '// copies the holder\'s template entry into m_array[index]\n'
            f'//! {where(module, addr)} copyTemplate\n'
            'void Unk_PoolArray20::copyTemplate(u32 index) {\n'
            '    m_array[index] = m_template;\n'
            '}\n')
    return (text, "copyTemplate", stem)


def poolarraydtor(image, module, addr, size):
    target = retarget.pool_target(image, module, addr, size)
    cs = calls(image, addr, size)
    if target is None or len(cs) != 1:
        return None
    name = symbol(module, addr)
    dname = retarget.data_name(module, target)
    callee = symbol(module, cs[0])
    return ('#include "Unk_PoolEntry20.h"\n\n'
            f'extern u32 {dname};\n'
            f'extern void {callee}(void*);\n\n'
            '// destroys every element of m_array and frees the buffer\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_PoolArray20* self) {{\n'
            '    if (self->m_array) {\n'
            f'        for (u32 i = 0; i < {dname}; i++) {{\n'
            '            Unk_PoolEntry20* p = self->m_array;\n'
            '            p[i].~Unk_PoolEntry20();\n'
            '        }\n'
            f'        {callee}(self->m_array);\n'
            '        self->m_array = 0;\n'
            '    }\n'
            '}\n')


def sbevent3634(image, module, addr, size):
    cs = calls(image, addr, size)
    if len(cs) != 2 or cs[0] != cs[1]:
        return None
    name = symbol(module, addr)
    callee = symbol(module, cs[0])
    return ('#include "DllUSSecretBase/Unk_SBHandler.h"\n\n'
            f'extern void {callee}(Unk_SBHandler*, u32, u32, u32, bool);\n\n'
            'static inline void refreshMesh(Unk_SBMesh* m, u32 i) {\n'
            '    m->v58(i);\n'
            '    m->v51(i);\n'
            '}\n\n'
            '// handles SecretBase event kinds 0 and 1, refreshing 3 mesh slots on kind 1\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_SBHandler* self, Unk_SBEvent* ev) {{\n'
            '    switch (ev->m_sub->m_kind) {\n'
            '    case 0:\n'
            f'        {callee}(self, 1, 0, 0, true);\n'
            '        break;\n'
            '    case 1:\n'
            f'        {callee}(self, 1, 0, 0, true);\n'
            '        for (u32 i = 0; i < 3; i++) {\n'
            '            refreshMesh(self->m_mesh, i);\n'
            '        }\n'
            '        break;\n'
            '    }\n'
            '}\n')


def sbevent36dc(image, module, addr, size):
    cs = calls(image, addr, size)
    if len(cs) != 1:
        return None
    name = symbol(module, addr)
    callee = symbol(module, cs[0])
    return ('#include "DllUSSecretBase/Unk_SBHandler.h"\n\n'
            f'extern void {callee}(Unk_SBHandler*, u32, u32, u32, bool);\n\n'
            'static inline void refreshMesh(Unk_SBMesh* m, u32 i) {\n'
            '    m->v58(i);\n'
            '    m->v51(i);\n'
            '}\n\n'
            '// writes m_field54 to ev->m_sub->m_kind and refreshes 3 mesh slots when non-zero\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_SBHandler* self, Unk_SBEvent* ev) {{\n'
            '    if (ev->m_flag0F == 0) {\n'
            '        ev->m_sub->m_kind = self->m_field54;\n'
            '        if (self->m_field54 != 0) {\n'
            f'            {callee}(self, 1, 0, 0, true);\n'
            '            for (u32 i = 0; i < 3; i++) {\n'
            '                refreshMesh(self->m_mesh, i);\n'
            '            }\n'
            '        }\n'
            '    }\n'
            '}\n')


def battlewrappedmsg(image, module, addr, size):
    cs = calls(image, addr, size)
    if len(cs) != 7 or cs[1] != cs[6]:
        return None
    msg = image.word(addr + 0x84)
    kind_w = image.word(addr + 0x10)
    arg1_a_w = image.word(addr + 0x24)
    arg1_b_w = image.word(addr + 0x34)
    arg1_c_w = image.word(addr + 0x48)
    arg1_d_w = image.word(addr + 0x78)
    if ((kind_w & 0xFFFFFF00) != 0xE3A00000 or
            (arg1_a_w & 0xFFFFFF00) != 0xE3A01000 or
            (arg1_b_w & 0xFFFFFF00) != 0xE3A01000 or
            (arg1_c_w & 0xFFFFFF00) != 0xE3A01000 or
            (arg1_d_w & 0xFFFFFF00) != 0xE3A01000):
        return None
    kind = kind_w & 0xFF
    a1, a2, a3, a4 = arg1_a_w & 0xFF, arg1_b_w & 0xFF, arg1_c_w & 0xFF, arg1_d_w & 0xFF
    name = symbol(module, addr)
    f0, f1, f2, f3, f4, f5 = [symbol(module, c) for c in cs[:6]]
    return ('#include "types.h"\n\n'
            f'extern u32 {f0}(u32);\n'
            f'extern void {f1}(void*, u32, u32);\n'
            f'extern u8* {f2}(void*, u32, u32);\n'
            f'extern void {f3}(void*, u32, u32);\n'
            f'extern void {f4}(void*, u32);\n'
            f'extern void {f5}(void*, void*);\n\n'
            'static inline void submitWrappedMsg(void* ctx, u32 pokeId, u32 msg) {\n'
            f'    if ({f0}({kind}) == pokeId) {{\n'
            f'        {f1}(ctx, {a1}, pokeId);\n'
            f'        u8* work = {f2}(ctx, {a2}, pokeId);\n'
            f'        {f3}(work + 4, {a3}, msg);\n'
            f'        {f4}(work + 4, pokeId);\n'
            f'        {f5}(ctx, work);\n'
            f'        {f1}(ctx, {a4}, pokeId);\n'
            '    }\n'
            '}\n\n'
            f'// submits a battle message work (msg 0x{msg:X}) wrapped in {f1}({a1}/{a4}) when pokeId matches\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(void* a0, void* ctx, u32 pokeId) {{\n'
            f'    submitWrappedMsg(ctx, pokeId, 0x{msg:X}u);\n'
            '}\n')


def shaderuniforms(image, module, addr, size):
    cs = calls(image, addr, 0xB0)
    if len(cs) != 10 or len(set(cs)) != 1:
        return None
    name = symbol(module, addr)
    callee = symbol(module, cs[0])
    return ('#include "Unk_ShaderUniforms.h"\n\n'
            f'extern void* {callee}(void*, const char*);\n\n'
            '// caches 10 PICA200 shader uniform handles on self\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_ShaderUniforms* self, void* shader) {{\n'
            '    self->m_shader = shader;\n'
            f'    self->m_enableAlphaTest = {callee}(self->m_shader, "dmp_FragOperation.enableAlphaTest");\n'
            f'    self->m_alphaRefValue = {callee}(self->m_shader, "dmp_FragOperation.alphaRefValue");\n'
            f'    self->m_alphaTestFunc = {callee}(self->m_shader, "dmp_FragOperation.alphaTestFunc");\n'
            f'    self->m_samplerType = {callee}(self->m_shader, "dmp_Texture[0].samplerType");\n'
            f'    self->m_srcRgb = {callee}(self->m_shader, "dmp_TexEnv[0].srcRgb");\n'
            f'    self->m_srcAlpha = {callee}(self->m_shader, "dmp_TexEnv[0].srcAlpha");\n'
            f'    self->m_combineRgb = {callee}(self->m_shader, "dmp_TexEnv[0].combineRgb");\n'
            f'    self->m_combineAlpha = {callee}(self->m_shader, "dmp_TexEnv[0].combineAlpha");\n'
            f'    self->m_operandRgb = {callee}(self->m_shader, "dmp_TexEnv[0].operandRgb");\n'
            f'    self->m_operandAlpha = {callee}(self->m_shader, "dmp_TexEnv[0].operandAlpha");\n'
            '}\n')


VTABLE_CLASS, SLOT0 = {}, {}               # code.bin: vtable -> class, class -> slot 0
with open(config.CONFIG / "vtables.csv", newline="", encoding="utf-8") as _fh:
    for _r in csv.DictReader(_fh):
        if _r["module"] == "code.bin" and _r["top"] == "0":
            VTABLE_CLASS.setdefault(int(_r["vtable"], 16), _r["class"])
            if _r["slot"] == "0" and re.fullmatch(r"[0-9A-Fa-f]+", _r["target"].rpartition(":")[2]):
                SLOT0[_r["class"]] = int(_r["target"].rpartition(":")[2], 16)
_NAMED = None


def named_in_sources(cls):
    """whether a class is named in src/ or include/ already (its own file would clash)."""
    global _NAMED
    if _NAMED is None:
        _NAMED = "\n".join(p.read_text(encoding="utf-8", errors="replace")
                           for d in ("src", "include") for p in (ROOT / d).rglob("*.[ch]*"))
    return re.search(rf"\b{cls}\b", _NAMED) is not None


# family -> (its reference, the hand-matched source's function, and the writer of a copy)
FAMILIES = {
    "cycle12": (("DllSangoIntro", 0x4E0C), cycle12),
    "floatquad": (("DllBattleMatch", 0x1BEB8), floatquad),
    "pooledtree": (("code.bin", 0x18A000), pooledtree),
    "slot0dtor": (("code.bin", 0x1FF348), slot0dtor),
    "resultcheck": (("code.bin", 0x118658), resultcheck),
    "zerovec3": (("code.bin", 0x4DF464), zerovec3),
    "freebuffer": (("code.bin", 0x534EF0), freebuffer),
    "chaincall": (("code.bin", 0x1C4EE8), chaincall),
    "fieldanim": (("DllField", 0xEC104), fieldanim),
    "headerfree": (("code.bin", 0x20387C), headerfree),
    "fieldret3": (("DllField", 0xEC23C), fieldret3),
    "seqpass2c": (("DllSequence", 0x14F8), seqpass2c),
    "zeroword": (("code.bin", 0x11EC58), zeroword),
    "constcall": (("code.bin", 0x10CA94), constcall),
    "seqpass2": (("DllSequence", 0x122C), seqpass2),
    "seqpass3": (("DllSequence", 0x6378), seqpass3),
    "fieldvf61": (("DllField", 0xE2DEC), fieldvf61),
    "bufstore": (("code.bin", 0x534EE0), bufstore),
    "copyifnonnull": (("code.bin", 0x117760), copyifnonnull),
    "vec3stepper": (("DllBattle", 0xD72BC), vec3stepper),
    "resultretry": (("code.bin", 0x2DDC90), resultretry),
    "vec3delete": (("DllBattle", 0xD7264), vec3delete),
    "matchready": (("DllBattleMatch", 0x2C78), matchready),
    "battlemsg": (("DllBattle", 0xC1A18), battlemsg),
    "fieldcleanup3": (("DllField", 0x30BD4), fieldcleanup3),
    "battlepost": (("DllBattle", 0xB8848), battlepost),
    "fieldquery": (("DllField", 0x4FAD4), fieldquery),
    "battlecall0": (("DllBattle", 0xC2314), battlecall0),
    "recthit": (("DllUSSecretBase", 0x6FE4), recthit),
    "u64update": (("code.bin", 0x3A5CF0), u64update),
    "fieldcleanup24": (("DllField", 0xD99C), fieldcleanup24),
    "ptrinit": (("code.bin", 0x4F8F30), ptrinit),
    "zeroinit": (("code.bin", 0x4F8E20), zeroinit),
    "pipe1": (("DllBag", 0x1434C), pipe1),
    "addrret": (("code.bin", 0x109CD8), addrret),
    "globalget": (("code.bin", 0x10AC68), globalget),
    "allocinit0": (("code.bin", 0x4AF36C), allocinit0),
    "heapfactory": (("code.bin", 0x368C58), heapfactory),
    "deletearg2": (("code.bin", 0x2058D8), deletearg2),
    "callretthis": (("code.bin", 0x149BCC), callretthis),
    "rettriplet": (("code.bin", 0x20A240), rettriplet),
    "poolentrycopy": (("code.bin", 0x5308CC), poolentrycopy),
    "poolarraydtor": (("code.bin", 0x5308FC), poolarraydtor),
    "sbevent3634": (("DllUSSecretBase", 0x3634), sbevent3634),
    "sbevent36dc": (("DllUSSecretBase", 0x36DC), sbevent36dc),
    "battlewrappedmsg": (("DllBattle", 0xCD034), battlewrappedmsg),
    "shaderuniforms": (("code.bin", 0x3A22D8), shaderuniforms),
}
# what every source of a family includes or declares, for --recheck
INCLUDE = {"cycle12": '#include "Unk_Cycle12.h"', "floatquad": '#include "Unk_FloatQuad.h"',
           "pooledtree": '#include "Unk_PooledTree.h"', "resultcheck": '#include "Unk_Result.h"',
           "zerovec3": "Vec3* a, Vec3* b, Vec3* c", "freebuffer": '#include "Unk_OwnedBuffer.h"',
           "slot0dtor": "// gives back what the object holds", "chaincall": "and the four arguments, on to",
           "fieldanim": '#include "DllField/Unk_FieldAnimCheck.h"',
           "headerfree": '#include "Unk_AllocHeader.h"',
           "fieldret3": "on the holder's owner and returns 3",
           "seqpass2c": '#include "DllSequence/Unk_SeqObj.h"',
           "zeroword": "// clears the word at *p",
           "constcall": "// forwards constant 0x",
           "seqpass2": "and &self->m_field30 (count 1 each)",
           "seqpass3": "fields +0x2C, +0x30, +0x34 (count 1 each)",
           "fieldvf61": '#include "DllField/Unk_FieldVCall61.h"',
           "bufstore": '#include "Unk_BufStore.h"',
           "copyifnonnull": "// copies *src to *dst when dst is non-null",
           "vec3stepper": '#include "Unk_Vec3Stepper.h"',
           "resultretry": '#include "Unk_ResultRetry.h"',
           "vec3delete": "// deletes the three owned X/Y/Z tracks",
           "matchready": '#include "DllBattleMatch/Unk_MatchReady.h"',
           "battlemsg": "allocates a battle message work (msg 0x",
           "fieldcleanup3": '#include "DllField/Unk_FieldCleanup3.h"',
           "battlepost": "== pokeId, posts (0x",
           "fieldquery": '#include "DllField/Unk_FieldQuery.h"',
           "battlecall0": "== pokeId, calls ",
           "recthit": '#include "DllUSSecretBase/Unk_RectHit.h"',
           "u64update": "using the 8-byte result of ",
           "fieldcleanup24": '#include "DllField/Unk_FieldCleanup24.h"',
           "ptrinit": '#include "Unk_PtrInit.h"',
           "zeroinit": '#include "Unk_ZeroInit.h"',
           "pipe1": "and forwards its return value to ",
           "addrret": "// returns the address of data_",
           "globalget": "// returns the global word data_",
           "allocinit0": "and initializes with ",
           "heapfactory": '#include "Unk_HeapFactory.h"',
           "deletearg2": '#include "Unk_Deletable.h"',
           "callretthis": "(p) and returns p",
           "rettriplet": '#include "Unk_Triplet.h"',
           "poolentrycopy": "void Unk_PoolArray20::copyTemplate(u32 index)",
           "poolarraydtor": "// destroys every element of m_array and frees the buffer",
           "sbevent3634": "// handles SecretBase event kinds 0 and 1",
           "sbevent36dc": "// writes m_field54 to ev->m_sub->m_kind",
           "battlewrappedmsg": "wrapped in f_DllBattle_",
           "shaderuniforms": '#include "Unk_ShaderUniforms.h"'}


def normalized(image, addr, size):
    return dupes.norm_arm(image, addr, size)[0]


def copies(family):
    """[(module, addr, size)] of the family's unmatched copies, the reference's first."""
    (ref_module, ref_addr), _ = FAMILIES[family]
    with open(config.CONFIG / "functions.csv", newline="", encoding="utf-8") as fh:
        rows = [r for r in csv.DictReader(fh) if r["mode"] == "arm"]
    sizes = {(r["module"], int(r["start"], 16)): int(r["end"], 16) - int(r["start"], 16)
             for r in rows}
    starts = {}
    for r in rows:
        starts.setdefault(r["module"], set()).add(int(r["start"], 16))
    images = {}

    def image_of(module):
        return images.get(module) or images.setdefault(module, config.Image(module))

    size = sizes[(ref_module, ref_addr)]
    want = normalized(image_of(ref_module), ref_addr, size)
    ref_kind = scan.analyse(image_of(ref_module), ref_addr, size, starts[ref_module])[0]
    done, skip = scan.matched(), scan.skipped()
    found = []
    for (module, addr), n in sizes.items():
        if n != size or (module, addr) in done or (module, addr) in skip:
            continue
        image = image_of(module)
        if normalized(image, addr, n) != want:
            continue
        if scan.analyse(image, addr, n, starts[module])[0] != ref_kind:
            continue
        found.append((module, addr, n))
    found.sort(key=lambda c: (c[:2] != (ref_module, ref_addr), c[0] != "code.bin", c[0], c[1]))
    return found, image_of


def recheck(family):
    """the family's sources in src/, checked against MATCH_VERSION's game."""
    include = INCLUDE[family]
    jobs = []
    for path in sorted((ROOT / "src").rglob("*.cpp")):
        text = path.read_text(encoding="utf-8")
        if include not in text:
            continue
        for w, sym in re.findall(r"^//!\s+(\S+)\s+(\S+)", text, re.M):
            jobs.append((path.relative_to(ROOT).as_posix(), [(w, sym)]))
    status = Counter()
    for (path, items), (res, hacks) in zip(jobs, match.check_parallel(jobs)):
        ok = res[0][0] == "match" and not hacks
        status["match" if ok else "hack" if hacks else res[0][0]] += 1
        if not ok:
            print(f"{items[0][0]}: {res[0][0]} {hacks or ''}")
    print(f"{family} on {config.VERSION}: {len(jobs)} sources, {dict(status)}")


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("family", nargs="?", choices=sorted(FAMILIES))
    ap.add_argument("--all", action="store_true", help="every family, one after another")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--build", action="store_true", help="build-only: check and keep matches in build/")
    ap.add_argument("--recheck", action="store_true")
    args = ap.parse_args()
    if args.apply and args.build:
        ap.error("--apply writes src/, --build only build/: pick one")
    if args.all == bool(args.family):
        ap.error("name one family, or --all")
    for family in sorted(FAMILIES) if args.all else [args.family]:
        if args.all:
            print(f"== {family}", flush=True)
        if args.recheck:
            recheck(family)
        else:
            run_family(family, args)


def run_family(family, args):
    found, image_of = copies(family)
    _, write = FAMILIES[family]
    jobs, left = [], Counter()
    for module, addr, n in found:
        text = write(image_of(module), module, addr, n)
        if text is None:
            left["not this family's data"] += 1
            continue
        name = stem = symbol(module, addr)
        if isinstance(text, tuple):                 # a writer that names its symbol and file
            text, name, stem = text
        path = config.program_dir(module) / "unsorted" / f"{stem}.cpp"
        if path.exists():
            left["file exists"] += 1
            continue
        if args.build:
            path = config.BUILD / "families" / family / f"{stem}.cpp"
        jobs.append((path, [(where(module, addr), name)], text))
    print(f"{len(found)} copies; left out {dict(left)}")
    if args.limit:
        jobs = jobs[:args.limit]
    for path, _, text in jobs:         # written here: check_parallel writes only uncached texts
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text, encoding="utf-8", newline="\n")
    status = Counter()
    for (path, items, _), (res, hacks) in zip(jobs, match.check_parallel([j[:2] for j in jobs])):
        ok = res[0][0] == "match" and not hacks
        status["match" if ok else "hack" if hacks else res[0][0]] += 1
        if not ok:
            print(f"{items[0][0]}: {res[0][0]} {hacks or ''}")
        if not (ok and (args.apply or args.build)):
            path.unlink(missing_ok=True)
    kept = " (matches kept in build/)" if args.build else "" if args.apply else " (not kept: --apply)"
    print(f"checked {len(jobs)}: {dict(status)}{kept}")


if __name__ == "__main__":
    main()
