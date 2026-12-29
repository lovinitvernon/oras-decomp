// file: src/DllField/nn/nex/DataStoreRatingInitParamWithSlot/f_DllField_000065A4.cpp
// Class names are from the game's type information; other names are guesses.
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class _DDL_DataStoreRatingInitParam : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_DataStoreRatingInitParam() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class DataStoreRatingInitParam : public ::nn::nex::_DDL_DataStoreRatingInitParam {
public:
    virtual ~DataStoreRatingInitParam() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class _DDL_DataStoreRatingInitParamWithSlot : public ::nn::nex::RootObject {
public:
    ::nn::nex::DataStoreRatingInitParam m_initParam;  // the class of the member is from the constructors
    virtual ~_DDL_DataStoreRatingInitParamWithSlot() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class DataStoreRatingInitParamWithSlot : public ::nn::nex::_DDL_DataStoreRatingInitParamWithSlot {
public:
    virtual ~DataStoreRatingInitParamWithSlot();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! DllField:0x000065A4 _ZN2nn3nex32DataStoreRatingInitParamWithSlotD0Ev
DataStoreRatingInitParamWithSlot::~DataStoreRatingInitParamWithSlot() {
}
}  // namespace nex
}  // namespace nn
