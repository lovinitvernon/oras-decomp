// file: src/main/unsorted/GtsB21Cv2.cpp
//! DllGts:0x0000B21C f_DllGts_0000B21C
#include "types.h"
struct Result { u8 pad[0x654]; u8 active; void Start() { active=1; } }; struct System { u8 pad[0x24]; Result* result; }; extern "C" s32 f_DllGts_0000B21C(System* s) { s->result->Start(); return 5; }
