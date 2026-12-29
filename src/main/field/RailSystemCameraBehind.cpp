#include "field/RailSystemCameraBehind.h"

void sub_00139DA4(void *);

// field::RailSystem's destructor, defined here so this file inlines it as the game's does
// (the game has a copy in each file that destroys a RailSystem; its own entries are
// 0x003CAA3C/0x003CAA00, in src/main/generated/dtors_000_part_000_1.cpp).
field::RailSystem::~RailSystem() {
    if (this->field_8) { sub_00139DA4((void *)this->field_8); this->field_8 = 0; this->field_4 = 0; }
}

//! 0x003EDB08 5field22RailSystemCameraBehindD1Ev
//! 0x003EDACC 5field22RailSystemCameraBehindD0Ev
field::RailSystemCameraBehind::~RailSystemCameraBehind() {}
