// Destructor: resets the vtable and frees the buffer at +0x50 through its heap. Names are guesses.
#include "util/FreeToHeap.h"

extern "C" const void* const kVtable[] __asm__("vt_710181E060");

struct Dtor86B980 {
    const void* mVt;  // 0x00
    u8 _08[0x48];
    void* mBuffer;  // 0x50

    ~Dtor86B980();  // 0x710086B980
};

// 0x710086B980
Dtor86B980::~Dtor86B980() {  // hot
    mVt = kVtable;
    if (void* p = mBuffer)
        FreeToHeapSel(p);  // warm 450
}
