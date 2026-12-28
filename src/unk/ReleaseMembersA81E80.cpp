// Releases four members of an object in reverse order. Names are guesses.
#include "types.h"

void ReleaseTwoRefs(void* p) __asm__("Fn_71004E8B94");  // 0x71004E8B94
void ReleaseA81EB8(void* p) __asm__("Fn_7100A81EB8");   // 0x7100A81EB8
void Release905D8C(void* p) __asm__("Fn_7100905D8C");   // 0x7100905D8C

struct Owner {
    u8 mUnk000[0x248];
    u8 mUnk248[0x20];  // 0x248
    u8 mUnk268[0x20];  // 0x268
    u8 mUnk288[0x08];  // 0x288
    u8 mUnk290[0x78];  // 0x290

    void Release() __asm__("_ZN11OwnerA81E807ReleaseEv");  // 0x7100A81E80
};

// 0x7100A81E80
void Owner::Release() {
    ReleaseTwoRefs(mUnk290);
    ReleaseA81EB8(mUnk288);
    Release905D8C(mUnk268);
    Release905D8C(mUnk248);
}
