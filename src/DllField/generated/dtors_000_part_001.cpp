// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "field/subscreen/pss/interfare_guide/InterfareGuideRunner.h"

void f_DllField_00071260(void *);

//! DllField:0x000B12A4 5field9subscreen3pss15interfare_guide20InterfareGuideRunnerD1Ev
field::subscreen::pss::interfare_guide::InterfareGuideRunner::~InterfareGuideRunner() {
    this->field_14 = 0;
    f_DllField_00071260(this);
}
