// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC2B064 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 InitC2B064(ObjC2B064* self, u8* a1, f32 f0);

// 0x7100C2B064
u64 InitC2B064(ObjC2B064* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // warm 1
        f32 l0 = f0;  // warm 1
        u64 l1 = (u64)(u64)self;  // warm 1
        u64 l2 = v2;  // warm 1
        u64 l3 = (u64)v1;  // warm 1
        u64 l4 = 0x30;  // warm 1
        u64 l5 = v2;  // warm 1
        u64 l6 = v0;  // warm 1
        u64 l7 = (u64)((u64)v0 + 0x40);  // warm 1
        for (;;) {  // warm 1
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // warm 1
            u64 m2;  // warm 1
            u64 m3;  // warm 1
            u64 m4;  // warm 1
            u64 m1;  // warm 1
            u64 m0;  // warm 1
            u64 m5;  // warm 1
            u64 m6;  // warm 1
            if (((v3 >> 1) & 1) == 0) {  // warm 1
                At<u64>(frame, 0x0) = l6;  // warm 1
                At<u64>(frame, 0x8) = l7;  // warm 1
                u64 r0 = Fn_SharedEntry30Vector_Erase(l7, l2, (u8*)l2 + 0x30);  // warm 1
                u64 v4 = At<u64>(frame, 0x0);  // warm 1
                u64 v5 = At<u64>(frame, 0x8);  // warm 1
                u64 v6 = At<u64>((void*)v4, 0x58);  // warm 1
                u32 v7 = At<u32>((void*)v4, 0x50);  // warm 1
                m2 = (u64)v7;  // warm 1
                m3 = 0x30;  // warm 1
                m4 = v6;  // warm 1
                m1 = r0;  // warm 1
                m0 = r0;  // warm 1
                m5 = v4;  // warm 1
                m6 = v5;  // warm 1
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m4 = l5;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
                m5 = l6;  // cold
                m6 = l7;  // cold
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m3);  // cold
            if (m1 == t0) {  // cold
                break;
            } else {
                u64 nl1 = m0;  // cold
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                u64 nl5 = m4;  // cold
                u64 nl6 = m5;  // cold
                u64 nl7 = m6;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                l5 = nl5;  // cold
                l6 = nl6;  // cold
                l7 = nl7;  // cold
                continue;
            }
        }
    }
    u64 v8 = self->mUnk30;
    u64 v9 = self->mUnk20;
    u64 v10 = At<u64>((void*)v9, 0x38);
    Fn_710033B5A0((u8*)v8 + 0x30, v9, (u8*)v10 + 0x30, (u8*)self + 0x80);
    return Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x1B1EA15C, 0xF0240D23, (u8*)self + 0xC0);
}
