// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100D61994(u64, void*) __asm__("Fn_7100D61994");
u64 Fn_OptKeyRefRecord28AB80_aSERKS_(u64, void*) __asm__("_ZN21OptKeyRefRecord28AB80aSERKS_");

struct Obj8EB750 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Init8EB750(Obj8EB750* self, u8* a1, u64 a2, f32 f0);

// 0x71008EB750
Pair2 Init8EB750(Obj8EB750* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = self->mUnk00;
    u64 v3 = self->mUnk08;
    u64 m42;
    u64 m44;
    if ((v2 != v0) ? v3 != v1 : 0) {
        u64 m28;
        u64 m29;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        u64 l3 = v1;
        u64 l4 = v3;
        u64 l5 = v2;
        for (;;) {
            At<u64>(frame, 0x0) = l5;
            At<u64>(frame, 0x8) = l4;
            u64 r0 = Fn_7100D61994(a2, (frame + 0x0));
            u64 m21;
            u64 m18;
            u64 m20;
            u64 m19;
            u64 m16;
            if ((((u32)r0 >> 0) & 1) == 0) {
                m21 = (u64)(u64)(u8*)l5 + 0x4;
                m18 = l2;
                m20 = (u64)(u64)(u8*)l4 + 0x30;
                m19 = l3;
                m16 = r0;
            } else {
                u64 m10;
                if (l5 == (u64)(u64)((u8*)l2 - 0x4)) {
                    m10 = r0;
                } else {
                    u64 m4;
                    if (l4 == (u64)(u64)((u8*)l3 - 0x30)) {
                        m4 = r0;
                    } else {
                        u32 v4 = At<u32>((void*)l2, -0x4);
                        At<u32>((void*)l5, 0x0) = v4;
                        u64 r1 = Fn_OptKeyRefRecord28AB80_aSERKS_(l4, (u8*)l3 - 0x30);
                        m4 = r1;
                    }
                    m10 = m4;
                }
                m21 = l5;
                m18 = (u64)(u64)(u8*)l2 - 0x4;
                m20 = l4;
                m19 = (u64)(u64)(u8*)l3 - 0x30;
                m16 = m10;
            }
            if (((u8*)m18 == (u8*)m21) || (!((u8*)m19 != (u8*)m20))) {
                m28 = m18;
                m29 = m19;
                break;
            } else {
                u64 nl1 = m16;
                u64 nl2 = m18;
                u64 nl3 = m19;
                u64 nl4 = m20;
                u64 nl5 = m21;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m42 = m28;
        m44 = m29;
    } else {
        m42 = v0;
        m44 = v1;
    }
    return Pair2{m42, m44};
}
