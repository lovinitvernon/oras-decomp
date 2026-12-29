// file: src/main/unsorted/f_DllSparring_00006644__DllSparring_0x00006644.cpp
#include "types.h"
// Steps of game, field and other screens. All names are guesses.

//! DllSparring:0x00006644 f_DllSparring_00006644 set=fpreg
class Unk_Part { public: virtual void vf0(); virtual void Delete(); };
struct Unk_Row { u8 pad_0[0x10]; Unk_Part* part; };
struct Unk_Cell { u32 id; Unk_Part* part; };
struct Unk_RowSet { Unk_Part*& Get(s32 at) { return rows[at].part; } Unk_Row* rows; s32 count; u32 unk_8; void* ids; void* names; };
struct Unk_CellSet { u8 pad_0[0xC]; Unk_Part* owner; Unk_Cell* cells; s32 count; };
extern "C" void f_DllSparring_00000458(void* memory);
struct Unk_Block { void* data; };
struct Unk_Block2 {
    ~Unk_Block2() { f_DllSparring_00000458(data); }
    void* data;
};
struct Unk_Files { void* file[3]; };
struct Unk_Holder { u8 pad_0[8]; void* random; };
struct Unk_Two { Unk_Block* first; Unk_Block* second; };
struct Unk_View {
    Unk_Part* first;
    Unk_Part* second;
    void* unk_8;
    Unk_Block** items;
    s32 count;
};
struct Unk_SparringWork {
    u8 pad_0[0x140];
    Unk_RowSet* rows;
    Unk_CellSet* cells;
    u32 unk_148;
    Unk_Block2* block14C;
    u8 pad_150[0xC];
    Unk_Block* block15C;
    Unk_Files* files;
    u32 unk_164;
    Unk_Holder* holder;
    void* memory16C;
    Unk_Two* two;
    Unk_Part* part;
    void* random;
    Unk_View* view;
    void* list;
    void* memory184;
    Unk_Block2* block188;
};
extern "C" {
void f_DllSparring_00000458(void* memory);
void f_DllSparring_00000438(void* memory);
void f_DllSparring_00000410(void* file);
void* f_DllSparring_00000460(void* random);
void* f_DllSparring_000154A8(void* list);
}
template <class T> static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
static inline void DropPart(Unk_Part*& part) {
    if (part != 0) {
        part->Delete();
        part = 0;
    }
}
static inline void DropBlock(Unk_Block*& block) {
    if (block != 0) {
        Unk_Block* old = block;
        f_DllSparring_00000458(old->data);
        f_DllSparring_00000438(old);
        block = 0;
    }
}
inline void operator delete(void* memory) {
    f_DllSparring_00000438(memory);
}
static inline void DropFile(void* file) {
    if (file != 0) {
        f_DllSparring_00000410(file);
    }
}
static void EndRows(Unk_RowSet* set) {
    for (s32 i = 0; i < set->count; i++) {
        if (set->Get(i) != 0) {
            set->Get(i)->Delete();
            set->Get(i) = 0;
        }
    }
    f_DllSparring_00000458(set->rows);
    f_DllSparring_00000458(set->ids);
    f_DllSparring_00000458(set->names);
}
static void EndCells(Unk_CellSet* set) {
    for (s32 i = 0; i < set->count; i++) {
        if (set->cells[i].part != 0) {
            set->cells[i].part->Delete();
        }
    }
    if (set->owner != 0) {
        set->owner->Delete();
    }
    f_DllSparring_00000458(set->cells);
}
static inline void EndOne(Unk_Block* block) {
    if (block != 0) {
        f_DllSparring_00000410(block->data);
        f_DllSparring_00000438(block);
    }
}
static inline void EndView(Unk_View* view) {
    for (s32 i = 0; i < view->count; i++) {
        Unk_Block* item = view->items[i];
        if (item != 0) {
            DropFile(item->data);
            f_DllSparring_00000438(item);
            view->items[i] = 0;
        }
    }
    if (view->first != 0) {
        view->first->Delete();
    }
    if (view->second != 0) {
        view->second->Delete();
    }
    f_DllSparring_00000458(view->items);
    f_DllSparring_00000458(view->unk_8);
}
extern "C" void f_DllSparring_00006644(Unk_SparringWork* me) {
    Unk_RowSet* rows = me->rows;
    if (rows != 0) {
        EndRows(rows);
        f_DllSparring_00000438(rows);
        me->rows = 0;
    }
    Unk_CellSet* cells = me->cells;
    if (cells != 0) {
        EndCells(cells);
        f_DllSparring_00000438(cells);
        me->cells = 0;
    }
    SafeDelete(me->block14C);
    DropBlock(me->block15C);
    Unk_Files* files = me->files;
    if (files != 0) {
        DropFile(files->file[0]);
        DropFile(files->file[1]);
        DropFile(files->file[2]);
        f_DllSparring_00000438(files);
        me->files = 0;
    }
    Unk_Holder* holder = me->holder;
    if (holder != 0) {
        if (holder->random != 0) {
            f_DllSparring_00000438(f_DllSparring_00000460(holder->random));
        }
        f_DllSparring_00000438(holder);
        me->holder = 0;
    }
    if (me->memory16C != 0) {
        f_DllSparring_00000438(me->memory16C);
        me->memory16C = 0;
    }
    Unk_Two* two = me->two;
    if (two != 0) {
        EndOne(two->first);
        EndOne(two->second);
        f_DllSparring_00000438(two);
        me->two = 0;
    }
    DropPart(me->part);
    if (me->random != 0) {
        f_DllSparring_00000438(f_DllSparring_00000460(me->random));
        me->random = 0;
    }
    Unk_View* view = me->view;
    if (view != 0) {
        EndView(view);
        f_DllSparring_00000438(view);
        me->view = 0;
    }
    if (me->list != 0) {
        f_DllSparring_00000438(f_DllSparring_000154A8(me->list));
        me->list = 0;
    }
    if (me->memory184 != 0) {
        f_DllSparring_00000438(me->memory184);
        me->memory184 = 0;
    }
    SafeDelete(me->block188);
}
