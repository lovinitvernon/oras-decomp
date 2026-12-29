// file: src/main/unsorted/sub_00425A84__0x00425A84.cpp
#include "nn/nex/MemAllocator.h"
#include <list>
// Sets up the client that looks for matches. The calls and offsets are the game's; every name is a guess.
extern "C" {
void* sub_0018490C(u32 size);
void sub_001613F4(void* services, void* key);
void sub_001D8D4C();
void sub_002A9FDC(void (*make)());
extern u8 data_006179B4;
}
class t_00299404 {
public:
    t_00299404();
    void* operator new(u32 size) { return sub_0018490C(size); }
    u8 unk_0[0x38];
};
class t_0028CFD0 {
public:
    t_0028CFD0();
    void* operator new(u32 size) { return sub_0018490C(size); }
    u8 unk_0[0xE0];
};
extern "C" bool sub_0028CE8C(t_0028CFD0* self, void* credentials);
namespace nn {
namespace nex {
class Gathering;
class String;
class Unk_HolderBase {
public:
    Unk_HolderBase() { Set(0); }
    void Set(u16 state) { m_state = state; }
    virtual ~Unk_HolderBase();
    u32 m_state;
};
template <typename T, typename K>
class AnyObjectHolder : public Unk_HolderBase {
public:
    AnyObjectHolder() {}
    virtual ~AnyObjectHolder();
    void* operator new(u32 size) { return sub_0018490C(size); }
};
}
}
typedef nn::nex::AnyObjectHolder<nn::nex::Gathering, nn::nex::String> Unk_Holder;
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
struct Unk_Array {
    Unk_Array() : m_begin(0), m_end(0), m_last(0) {}
    void* operator new(u32 size) { return sub_0018490C(size); }
    void* m_begin;
    void* m_end;
    void* m_last;
};
struct Unk_Connection {
    u8 pad_0[0x78];
    void* credentials;
};
struct Unk_MatchClient {
    u32 unk_0;
    bool ready;
    bool busy;
    u8 kind;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u8 pad_14[0xC];
    u32 unk_20;
    Unk_Connection* connection;
    u32 unk_28;
    t_0028CFD0* client;
    Unk_List<Unk_Item<8> >* list_30;
    Unk_List<Unk_Item<0x38> >* list_34;
    Unk_Array* array;
    t_00299404* criteria;
    u32 unk_40;
    Unk_Holder* holder;
    Unk_List<Unk_Item<0x68> >* list_48;
};
//! 0x00425A84 sub_00425A84 set=fpreg
static void Reset(Unk_MatchClient* self) {
    self->unk_40 = 0;
    self->unk_10 = 0;
    self->unk_8 = 0;
    self->unk_C = 0;
    self->ready = true;
    self->busy = false;
}
static bool IsKnown(const Unk_Connection* connection) {
    return connection != 0 && connection->credentials != 0;
}
extern "C" u32 sub_00425A84(Unk_MatchClient* self, Unk_Connection* connection, u8 kind) {
    if (!self->ready) {
        bool known = IsKnown(connection);
        u32 error = 0;
        if (!known) {
            return error;
        }
        self->unk_20 = error;
        self->kind = kind;
        Reset(self);
        self->connection = connection;
        self->unk_28 = 0;
        self->criteria = new t_00299404;
        self->client = new t_0028CFD0;
        self->holder = new Unk_Holder;
        self->list_34 = new Unk_List<Unk_Item<0x38> >;
        self->list_30 = new Unk_List<Unk_Item<8> >;
        self->list_48 = new Unk_List<Unk_Item<0x68> >;
        self->array = new Unk_Array;
        sub_002A9FDC(sub_001D8D4C);
        sub_001613F4(self->connection, &data_006179B4);
        if (!sub_0028CE8C(self->client, self->connection->credentials)) {
            return 0;
        }
    }
    return 1;
}
