// file: src/main/unsorted/sub_004246C0__0x004246C0.cpp
#include "types.h"
#include <vector>
#include "nn/nex/MemAllocator.h"

// Type and field names are guesses; only the offsets are the game's.
struct Unk_Time { u32 low; u32 high; };
class Unk_Call { public: virtual void vf0(); virtual void Delete(); u8 pad_4[0x54]; Unk_Time timeout; };

struct Unk_Methods { u8 pad_0[0x88]; u32 method[2]; };
struct Unk_Client;

struct Unk_Entry {
    Unk_Entry(const Unk_Entry& from);
    Unk_Entry& operator=(const Unk_Entry& from);
    virtual ~Unk_Entry();
    u8 pad_4[0x14];
};
typedef std::vector<Unk_Entry, nn::nex::MemAllocator<Unk_Entry> > Unk_Entries;
typedef std::vector<u16, nn::nex::MemAllocator<u16> > Unk_Text;
extern "C" const Unk_Methods data_005A587C;
extern "C" void* sub_0018490C(u32);
extern "C" Unk_Call* sub_00162530(void* memory, u32);
extern "C" void sub_00147120(Unk_Time*, u32);
extern "C" void sub_00572D9C(void* reply);
extern "C" void sub_0056BE68(void* memory, Unk_Client* self, u32 low, u32 high, Unk_Call* call);
extern "C" void sub_00424C10(Unk_Client* self);

class Unk_Link {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual u32 Send(Unk_Call* call, u32 a, Unk_Text text, Unk_Entries* entries, void* reply);
};
struct Unk_Client {
    u32 unk_0;
    bool ready;
    bool busy;
    u8 pad_6[6];
    Unk_Link* link;
    Unk_Call* call;
    u8 pad_14[0x1C];
    void* reply;
    u8 pad_34[0x10];
    Unk_Entries* entries;
};

//! 0x004246C0 sub_004246C0 set=fpreg
static bool Start(Unk_Client* self) {
    if (self->ready) {
        self->busy = true;
        return true;
    }
    return false;
}
static Unk_Call* MakeCall(u32 time) {
    void* memory = sub_0018490C(0x78);
    Unk_Call* call = memory != 0 ? sub_00162530(memory, 0) : 0;
    if (call != 0) {
        Unk_Time timeout;
        sub_00147120(&timeout, time);
        call->timeout = timeout;
    }
    return call;
}
static u32 Send(Unk_Client* self, Unk_Call* call, const u32& a, const Unk_Text& text) {
    return self->link->Send(call, a, text, self->entries, self->reply);
}
static void Empty(Unk_Client* self) {
    Unk_Entries& entries = *self->entries;
    entries.erase(entries.begin(), entries.end());
}
extern "C" bool sub_004246C0(Unk_Client* self, const u32& a, const Unk_Text& text) {
    if (!self->busy && Start(self)) {
        self->call = 0;
        Empty(self);
        sub_00572D9C(self->reply);
        Unk_Call* call = MakeCall(60000);
        if (Send(self, call, a, text) != 0) {
            self->call = call;
            void* memory = sub_0018490C(0x14);
            if (memory != 0) {
                sub_0056BE68(memory, self, data_005A587C.method[0], data_005A587C.method[1], call);
            }
            return true;
        }
        sub_00424C10(self);
        self->busy = false;
        self->call = 0;
        if (call != 0) {
            call->Delete();
        }
    }
    return false;
}
