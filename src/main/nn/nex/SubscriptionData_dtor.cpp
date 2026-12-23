#include "types.h"

// The class names are from the game's type information; the member is a guess.

struct t_00163E4C { ~t_00163E4C(); };  // a member type known by its destructor

namespace nn {
namespace nex {

class Data {
public:
    virtual ~Data();

private:
    u32 unk_4;
};

class _DDL_SubscriptionData : public Data {
public:
    virtual ~_DDL_SubscriptionData() {}

private:
    t_00163E4C m_8;
};

class SubscriptionData : public _DDL_SubscriptionData {
public:
    virtual ~SubscriptionData();
};

//! 0x00250038 _ZN2nn3nex16SubscriptionDataD1Ev
SubscriptionData::~SubscriptionData() {
}

}  // namespace nex
}  // namespace nn
