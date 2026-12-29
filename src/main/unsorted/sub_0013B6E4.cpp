// file: src/main/unsorted/sub_0013B6E4__0x0013B6E4.cpp
#include "nn/nex/MemAllocator.h"
#include <list>
// Starts the client that sends and gets messages. The calls and offsets are the game's; every name
// that is not in the game's type information is a guess.
//! 0x0013B6E4 sub_0013B6E4 set=fpreg
extern "C" void* sub_0018490C(u32 size);
struct Unk_NexObject {
    void* operator new(u32 size) { return sub_0018490C(size); }
};
class t_00146F90 : public Unk_NexObject {
public:
    t_00146F90();
    u8 unk_0[0x54];
};
class t_00151198 : public Unk_NexObject {
public:
    t_00151198();
    u8 unk_0[0x1C];
};
class t_001504F0 : public Unk_NexObject {
public:
    t_001504F0();
    u8 unk_0[0x2C];
};
class t_00163E00 {
public:
    t_00163E00(u32 a, u32 b);
    u8 unk_0[0x20];
};
class t_00163B9C {
public:
    t_00163B9C();
    virtual ~t_00163B9C();
};
namespace nn {
namespace nex {
class _DDL_SubscriptionData : public ::t_00163B9C {
public:
    _DDL_SubscriptionData() : m_8(0, 0) {}
    virtual ~_DDL_SubscriptionData();
    void SetOn(bool on) { m_4 = on ? 1 : 0; }
    u32 m_4;
    t_00163E00 m_8;
};
class SubscriptionData : public _DDL_SubscriptionData {
public:
    SubscriptionData() { SetOn(false); }
    virtual ~SubscriptionData();
    void* operator new(u32 size) { return sub_0018490C(size); }
};
}
}
template <u32 size>
struct Unk_Item {
    Unk_Item();
    ~Unk_Item();
    u32 unk_0[size / 4];
};
template <typename T>
class Unk_List : public std::list<T, nn::nex::MemAllocator<T> > {
public:
    void* operator new(u32 size) { return sub_0018490C(size); }
};
struct Unk_Array : public Unk_NexObject {
    Unk_Array() : m_begin(0), m_end(0), m_last(0) {}
    void* m_begin;
    void* m_end;
    void* m_last;
};
struct Unk_Services;
struct Unk_Settings { u8 pad_0[0x34]; u8 language; u8 GetLanguage() const { return language; } };
struct Unk_Save { u8 pad_0[0x129A0]; Unk_Settings settings; Unk_Settings* GetSettings() { return &settings; } };
struct Unk_SaveRoot { Unk_Save* save; };
struct Unk_Work { u8 pad_0[0x1C]; Unk_SaveRoot* root; };
struct Unk_MessageClient {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    bool busy;
    bool ready;
    u32 unk_C;
    Unk_Array* array_10;
    Unk_Array* array_14;
    Unk_Array* array_18;
    Unk_Array* array_1C;
    Unk_Array* array_20;
    t_00146F90* client;
    Unk_List<Unk_Item<0x1C> >* list;
    nn::nex::SubscriptionData* data;
    Unk_Services* services;
    t_001504F0* messages;
    u8 pad_38[0x300];
    t_00151198* unk_338;
    u8 pad_33C[0x48];
    u32 language;
    void* unk_388;
};
extern "C" {
void* sub_0015006C(Unk_Services*);
void sub_00150A10(Unk_MessageClient*);
void* sub_0014E390();
bool sub_00146F5C(t_00146F90*, void*);
bool sub_001501A0(Unk_Services*, t_00151198*);
bool sub_001501B4(Unk_Services*, u32*);
bool sub_00150238(t_001504F0*, void*);
void sub_0015047C(t_001504F0*, Unk_MessageClient*);
Unk_Work* sub_0014E380();
u32 sub_0010F1EC();
void sub_0014EA9C(u32, u32, u32);
void sub_00150AAC(Unk_MessageClient*);
}
static const Unk_Settings* GetSettings(Unk_Work* work) {
    const Unk_Settings* settings = work->root->save->GetSettings();
    return settings;
}
extern "C" u32 sub_0013B6E4(Unk_MessageClient* self, Unk_Services* services) {
    if (!self->ready) {
        void* credentials = sub_0015006C(services);
        sub_00150A10(self);
        self->client = new t_00146F90;
        self->data = new nn::nex::SubscriptionData;
        self->unk_338 = new t_00151198;
        self->messages = new t_001504F0;
        self->array_18 = new Unk_Array;
        self->array_14 = new Unk_Array;
        self->array_10 = new Unk_Array;
        self->array_20 = new Unk_Array;
        self->array_1C = new Unk_Array;
        self->list = new Unk_List<Unk_Item<0x1C> >;
        self->unk_388 = sub_0014E390();
        self->services = services;
        self->busy = true;
        if (!sub_00146F5C(self->client, credentials) || !sub_001501A0(self->services, self->unk_338) ||
            !sub_001501B4(self->services, &self->unk_4) || !sub_00150238(self->messages, credentials)) {
            sub_00150AAC(self);
            return 0;
        }
        sub_0015047C(self->messages, self);
        self->language = GetSettings(sub_0014E380())->GetLanguage();
        if (self->language >= 7) {
            self->language = sub_0010F1EC();
            sub_0014EA9C(0, 0, 0);
        }
        self->ready = true;
    }
    return 1;
}
