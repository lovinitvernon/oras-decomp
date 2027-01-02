// file: src/main/unsorted/f_DllField_0006BABC__DllField_0x0006BABC.cpp
#include "types.h"
// All names are guesses; only the offsets, values and calls come from the game.
//! DllField:0x0006BABC f_DllField_0006BABC
class Unk_Part { public: virtual ~Unk_Part(); };
struct Unk_View { u8 unk_0[0x14]; void* layout; };
struct Unk_Loads { u32 unk_0; void* first; void* second; };
class Unk_Move : public Unk_Part {
public:
    u32 unk_4;
    Unk_View* view;
    u8 unk_C[0xbc];
    u8 anime[0x58];
    void* unk_120;
    u8 unk_124[0x70];
    void** unk_194;
    void* unk_198;
    u8 unk_19C[0x20];
    Unk_Loads* loads;
    u8 unk_1C0[8];
    void* unk_1C8;
};
class Unk_Wait : public Unk_Part {
public:
    u32 unk_4;
    Unk_View* view;
    u8 unk_C[0xbc];
    u8 anime[0x28];
    void* unk_F0;
};
class Unk_Talk : public Unk_Part {
public:
    u8 unk_4[0x5d8];
    u8 isDone;
};
class t_DllField_00003B70 {
public:
    ~t_DllField_00003B70();
    u32 unk_0;
};
class Unk_Last : public Unk_Part {
public:
    u8 unk_4[0x1d0];
    Unk_Part* file;
    void* first;
    void* second;
    u8 unk_1E0[0x28];
    t_DllField_00003B70* net;
};
struct Unk_Parts {
    u8 unk_0[0x48];
    Unk_Talk* talk;
    Unk_Move* move;
    Unk_Wait* wait;
    Unk_Last* last;
};
extern "C" {
void f_DllField_00000330(u32, u32, u32);
bool f_DllField_0006D3B0(Unk_Talk*);
bool f_DllField_00072EC8(void*);
void f_DllField_0006D34C(Unk_Talk*);
bool f_DllField_00003B28(void*);
bool f_DllField_00003B30(void*);
void* f_DllField_000004F0(void*);
bool f_DllField_00001990(void*, void*);
bool f_DllField_00003B38(void*, void*);
bool f_DllField_00001350(void*, u32);
bool f_DllField_00003B40(void*);
bool f_DllField_00003B48(void*);
bool f_DllField_00003A30(void*);
bool f_DllField_00003B50(void*);
bool f_DllField_0006D280(Unk_Last*);
bool f_DllField_0007159C(Unk_Last*);
bool f_DllField_00003B58(void*);
void f_DllField_000002D8(void*);
bool f_DllField_00003B60(void*);
void f_DllField_00003B68(void*);
void f_DllField_00000240(void*);
}
inline void operator delete(void* memory) { f_DllField_00000240(memory); }
template <typename T>
static void SafeDelete(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
static bool IsMoving(const Unk_Parts* me) {
    Unk_Move* part = me->move;
    void* layout = f_DllField_000004F0(part->view->layout);
    return f_DllField_00001990(layout, part->anime) || f_DllField_00003B38(layout, part->anime);
}
static bool IsWaiting(const Unk_Parts* me) {
    Unk_Wait* part = me->wait;
    void* layout = f_DllField_000004F0(part->view->layout);
    return f_DllField_00001990(layout, part->anime) || f_DllField_00003B38(layout, part->anime);
}
static bool IsLoaded(Unk_Loads* loads) {
    if (loads != 0) {
        if (loads->first != 0 && !f_DllField_00003B28(loads->first)) {
            return false;
        }
        if (loads->second != 0 && !f_DllField_00003B30(loads->second)) {
            return false;
        }
    }
    return true;
}
static bool IsShown(Unk_Move* part) {
    return f_DllField_00001350(f_DllField_000004F0(part->view->layout), 0x92) && f_DllField_00003B40(part->unk_198);
}
static bool IsPlayed(Unk_Move* part) {
    return f_DllField_00001350(part->unk_120, 0x91) && f_DllField_00003B48(part->unk_1C8);
}
static bool IsSent(void** sender) {
    return f_DllField_00003A30(*sender) && f_DllField_00003B50(*sender);
}
static bool Close(Unk_Last* part) {
    if (!f_DllField_0006D280(part)) {
        return false;
    }
    if (!f_DllField_0007159C(part)) {
        return false;
    }
    if (part->file != 0) {
        if (!f_DllField_00003B58(part->file)) {
            return false;
        }
        f_DllField_000002D8(part->second);
        f_DllField_000002D8(part->first);
        SafeDelete(part->file);
    }
    if (part->net != 0) {
        if (!f_DllField_00003B60(part->net)) {
            return false;
        }
        f_DllField_00003B68(part->net);
        SafeDelete(part->net);
    }
    return true;
}
extern "C" bool f_DllField_0006BABC(Unk_Parts* me, u32 kind, bool isFast) {
    switch (kind) {
    case 2:
        if (me->move != 0 || me->wait != 0 || me->last != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        if (me->talk != 0) {
            if (isFast && !me->talk->isDone) {
                f_DllField_0006D34C(me->talk);
                return false;
            }
            if (!f_DllField_0006D3B0(me->talk)) {
                return false;
            }
            if (f_DllField_00072EC8(me->talk)) {
                return false;
            }
            SafeDelete(me->talk);
        }
        break;
    case 3:
        if (me->talk != 0 || me->wait != 0 || me->last != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        if (me->move != 0) {
            if (!IsLoaded(me->move->loads)) {
                return false;
            }
            if (f_DllField_00072EC8(me->move)) {
                return false;
            }
            if (!IsMoving(me)) {
                return false;
            }
            if (!IsShown(me->move)) {
                return false;
            }
            if (!IsPlayed(me->move)) {
                return false;
            }
            if (!IsSent(me->move->unk_194)) {
                return false;
            }
            SafeDelete(me->move);
        }
        break;
    case 1:
        if (me->talk != 0 || me->move != 0 || me->last != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        if (me->wait != 0) {
            if (f_DllField_00072EC8(me->wait)) {
                return false;
            }
            if (!IsWaiting(me)) {
                return false;
            }
            if (!f_DllField_00003B50(me->wait->unk_F0)) {
                return false;
            }
            SafeDelete(me->wait);
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        if (me->talk != 0 || me->move != 0 || me->wait != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        if (me->last != 0) {
            if (!Close(me->last)) {
                return false;
            }
            SafeDelete(me->last);
        }
        break;
    case 0:
    default:
        if (me->talk != 0 || me->move != 0 || me->wait != 0 || me->last != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        break;
    }
    return true;
}
