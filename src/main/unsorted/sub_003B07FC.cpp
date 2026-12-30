// file: src/main/unsorted/sub_003B07FC.cpp
//! 0x003B07FC _ZN3gfl7imagedb15ImageDBSearcherD2Ev
#include "types.h"

// The flag and the cleanup routine's role are guesses.
extern "C" void sub_00416864();

namespace gfl { namespace imagedb {
class ImageDBSearcher {
public:
    virtual ~ImageDBSearcher();
    u8 active;
    void Close();
};

ImageDBSearcher::~ImageDBSearcher() {
    Close();
}

inline void ImageDBSearcher::Close() {
    if (active) {
        sub_00416864();
        active = 0;
    }
}
}}
