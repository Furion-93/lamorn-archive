// Releases the reference (+0x8) of every 0x90-byte element of an array (count +0x0, data +0x8), then
// frees the data. Names are guesses.
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38

struct Elem10003A0 {
    u8 unk00[8];
    TRef<RefCounted> mRef;  // 0x08
    u8 unk10[0x80];
};

struct Array10003A0 {
    s32 mCount;          // 0x00
    Elem10003A0* mData;  // 0x08

    void Destroy();  // 0x71010003A0
};

// M: loop rotation: clang puts the increment and end test at the loop top and jumps into the
// release; the original tests at the bottom and keeps Destroy after the loop exit (as in
// KeyRefVecDtor49D414.cpp)
// 0x71010003A0
void Array10003A0::Destroy() {  // hot 2
    Elem10003A0* begin = mData;
    Elem10003A0* end = begin + mCount;
    if (begin != end) {
        Elem10003A0* it = begin;
        do {
            it->mRef.~TRef();  // inline warm 100 ~TRef
            ++it;  // count 10000
        } while (it != end);  // count 10000
    }
    Free(mData);
}
