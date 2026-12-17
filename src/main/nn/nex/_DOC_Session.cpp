// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"


namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);  // bound in symbols.txt
};
}
}

namespace nn {
namespace nex {
class DOClass : public ::nn::nex::RootObject {
public:
    virtual ~DOClass();
};
}
}

namespace nn {
namespace nex {
template <class T0, class T1>
class DOClassTemplate : public T1 {
};
}
}

namespace nn {
namespace nex {
class _DO_RootDO;  // a template argument
}
}

namespace nn {
namespace nex {
class _DOC_RootDO : public ::nn::nex::DOClassTemplate< ::nn::nex::_DO_RootDO, ::nn::nex::DOClass > {
public:
};
}
}

namespace nn {
namespace nex {
class _DO_Session;  // a template argument
}
}

namespace nn {
namespace nex {
class _DOC_Session : public ::nn::nex::DOClassTemplate< ::nn::nex::_DO_Session, ::nn::nex::_DOC_RootDO > {
public:

    virtual ~_DOC_Session();
};
//! 0x00218F28 _ZN2nn3nex12_DOC_SessionD0Ev
_DOC_Session::~_DOC_Session() {
}
}
}
