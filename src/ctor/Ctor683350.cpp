// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558");
u64 Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
void Fn_7100683434(u64, void*, u64) __asm__("Fn_7100683434");
u64 Fn_7100704660(void*, u64) __asm__("Fn_7100704660");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj683350 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init683350(Obj683350* self, u8* a1);

// 0x7100683350
u64 Init683350(Obj683350* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 r1 = Fn_7100683414(self, (u8*)a1 + 0x38, 0xDF564458);
    u64 m28;
    if ((((u32)r1 >> 0) & 1) != 0) {
        At<void*>(frame, 0x8) = G_7101809EB8;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_7100083558(self, (u8*)a1 + 0x38, 0xDF564458, (frame + 0x8), (frame + 0x10));
        u64 v0 = At<u64>(frame, 0x18);
        u64 v1 = (u64)(s32)At<u32>(frame, 0x10);
        u64 m22;
        if ((u32)v1 == 0) {
            m22 = v0;
        } else {
            u64 t0 = (u64)(v1 << 2);
            u64 l0 = v0;
            u64 l1 = t0;
            for (;;) {
                u32 v2 = At<u32>((void*)l0, 0x0);
                u64 r3 = Fn_7100704660(a1, (u64)v2);
                if (!(r3 == 0)) {
                    u64 v3 = self->mUnk20;
                    Fn_7100683434(r3, a1, v3);
                }
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = At<u64>(frame, 0x18);
            m22 = v4;
        }
        u64 r5 = Fn_Free(m22);
        m28 = r5;
    } else {
        m28 = r1;
    }
    return m28;
}
