// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_List40A624_Erase(void*, void*) __asm__("_ZN10List40A6245EraseEPK10Iter40A624");

struct Obj408BDC {
    u64 mUnk00;  // 0x00
};

void Fn_7100408BDC(Obj408BDC* self, f32 f0) __asm__("Fn_7100408BDC");

// 0x7100408BDC
void Fn_7100408BDC(Obj408BDC* self, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        u64 l1 = v0;  // warm
        u64 l2 = (u64)(u64)self;  // warm
        bool again;
#pragma nounroll
        do {  // warm
            At<u64>(frame, 0x0) = l1;  // warm
            At<u64>(frame, 0x8) = l2;  // warm
            Pair2 p0 = Fn_List40A624_Erase(self, (frame + 0x0));  // warm
            u64 r0 = p0.x;  // warm
            u64 y0 = p0.y;  // warm
            again = !(r0 == 0);  // warm
            u64 nl1 = r0;  // warm
            u64 nl2 = y0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
        } while (again);  // warm
    }
}
