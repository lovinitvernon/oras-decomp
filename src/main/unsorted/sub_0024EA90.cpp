// file: src/main/unsorted/sub_0024EA90__0x0024EA90.cpp
#include "types.h"
typedef unsigned long long u64;
//! 0x0024EA90 sub_0024EA90 set=fpreg
// Class names are the game's where known; Unk_ names, methods and all fields are guesses.
extern "C" {
u32 sub_00171F48();
bool sub_0056CDC4(const void* ref);
bool sub_0056CBA8(const void* ref);
bool sub_004ACCE8(const void* object);
u32 sub_002A8FB4();
}
struct DOHandle {
    DOHandle(const DOHandle& other) : value(other.value) {}
    u32 GetClass() const { return value >> 22; }
    bool operator==(const DOHandle& other) const { return value == other.value; }
    u32 value;
};
template <class T>
struct Unk_ThreadWords {
    T& Get() {
        u32 thread = sub_00171F48();
        if (thread == 0) {
            return first;
        }
        return values[thread];
    }
    u8 pad_0[8];
    T* values;
    T first;
};
struct Unk_Listed {
    void* unk_0;
};
struct Unk_Named {
    DOHandle handle;
};
struct Unk_Entry : Unk_Listed, Unk_Named {
    u8 pad_8[0x20];
    Unk_ThreadWords<Unk_Entry*> next;
};
struct Unk_Config {
    u8 pad_0[0x2C];
    void (*getFaultOdds)(DOHandle id, u8* chance, u32* time);
};
struct Unk_Referee {
    u32 unk_0;
    DOHandle handle;
};
extern "C" {
extern Unk_ThreadWords<Unk_Entry*> data_0066997C;
extern Unk_ThreadWords<DOHandle> data_006699FC;
extern Unk_Config data_0060EF28;
extern Unk_Referee data_00669AF4;
}
namespace nn {
namespace nex {
class Station {
public:
    u8 pad_0[0xEC];
    u32 connection;
};
class PromotionReferee;
class DORef {
public:
    virtual ~DORef();
    void* target;
    u64 id;
};
class t_002A1348 : public DORef {  // makes the reference; the class is known by its constructor
public:
    t_002A1348(DOHandle id);
};
template <class T>
class RefTemplate : public t_002A1348 {
public:
    RefTemplate(DOHandle id) : t_002A1348(id) {}
    T* Get() const {
        if (!IsValid()) {
            return 0;
        }
        return static_cast<T*>(target);
    }
    bool IsValid() const;
};
template <>
inline bool RefTemplate<Station>::IsValid() const { return sub_0056CDC4(this); }
template <>
inline bool RefTemplate<PromotionReferee>::IsValid() const { return sub_0056CBA8(this); }
}
}
static bool IsListed(const DOHandle& id) {
    bool found = false;
    for (Unk_Entry* at = data_0066997C.Get(); at != 0 && !found; at = at->next.Get()) {
        const Unk_Named* named = at;
        if (named->handle == id) {
            found = true;
        }
    }
    return found;
}
static DOHandle GetOwn() { return data_006699FC.Get(); }
extern "C" void sub_0024EA90(const DOHandle* self, u8* chance, u32* time) {
    DOHandle id = *self;
    if (id.GetClass() >= 100 && !IsListed(id) && data_0060EF28.getFaultOdds != 0) {
        nn::nex::RefTemplate<nn::nex::Station> station(GetOwn());
        u32 connection = station.Get()->connection;
        if (connection == 0 || connection == 1) {
            *chance = 50;
        } else if (connection == 2) {
            *chance = 100;
        } else if (connection == 4) {
            *chance = 0;
        }
        if (sub_002A8FB4() == 1) {
            *chance += 10;
        }
        if (*chance == 0) {
            *time = 1000;
        } else if (*chance <= 100) {
            *time = 500;
        } else {
            *time = 0;
        }
        data_0060EF28.getFaultOdds(*self, chance, time);
    } else {
        nn::nex::RefTemplate<nn::nex::PromotionReferee> referee(data_00669AF4.handle);
        if (sub_004ACCE8(referee.Get())) {
            *chance = 100;
            *time = 0;
        } else {
            *chance = 0;
            *time = 15000;
        }
    }
}
