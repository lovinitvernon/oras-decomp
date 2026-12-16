// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "gfl/base/SimpleStackArea.h"
#include "gfl/proc/BaseProcess.h"

void sub_00139DA4(void *);

//! 0x003A7ED4 3gfl4base15SimpleStackAreaD1Ev
gfl::base::SimpleStackArea::~SimpleStackArea() {
    sub_00139DA4((void *)this->field_4);
}

//! 0x003AB50C 3gfl4proc11BaseProcessD0Ev
gfl::proc::BaseProcess::~BaseProcess() {
    if (this->field_14) { sub_00139DA4((void *)this->field_14); this->field_14 = 0; }
}
