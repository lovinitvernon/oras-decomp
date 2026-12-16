// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "app/util/Heap.h"
#include "nn/nex/Operation.h"
#include "nn/nex/_DDL_DataStoreRatingInfoWithSlot.h"
#include "nn/nex/_DDL_DataStoreRatingInitParamWithSlot.h"
#include "nw/ut/HeapBase.h"

//! 0x002931F8 2nn3nex9OperationC1Ev
nn::nex::Operation::Operation() {}

//! 0x00293DB0 2nn3nex32_DDL_DataStoreRatingInfoWithSlotC1Ev
nn::nex::_DDL_DataStoreRatingInfoWithSlot::_DDL_DataStoreRatingInfoWithSlot() {}

//! 0x0029C470 2nn3nex37_DDL_DataStoreRatingInitParamWithSlotC1Ev
nn::nex::_DDL_DataStoreRatingInitParamWithSlot::_DDL_DataStoreRatingInitParamWithSlot() {}

//! 0x002E7068 2nw2ut8HeapBaseC1Ev
nw::ut::HeapBase::HeapBase() {}

//! 0x0036129C 3app4util4HeapC1Ev
app::util::Heap::Heap() {
    this->field_4 = 0;
    this->field_8 = 0;
    this->field_C = 0;
    this->field_10 = 0;
    this->field_14 = 0;
}
