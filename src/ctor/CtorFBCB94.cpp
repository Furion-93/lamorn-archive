// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void* Fn_710006A15C(u64, f32) __asm__("Fn_710006A15C");
void Fn_71001E1394(u64, f32) __asm__("Fn_71001E1394");
void* Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
void* Fn_7100664BB0(void*) __asm__("Fn_7100664BB0");
void* Fn_7100FB9890(u64) __asm__("Fn_7100FB9890");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
void* Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct ObjFBCB94 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x3];
    u32 mUnk3C;  // 0x3C
};

u64 Fn_7100FBCB94(ObjFBCB94* self, u8* a1, f32 f0) __asm__("Fn_7100FBCB94");

// 0x7100FBCB94
u64 Fn_7100FBCB94(ObjFBCB94* self, u8* a1, f32 f0) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk38;
    if ((t0 == 0xD8u) ? v1 != 0x0u : 0) {
        u32 v2 = self->mUnk3C;
        void* m2;
        u64 m0;
        if ((u32)(v2 + 0x1u) != 0) {
            m2 = a1;
            m0 = (u64)v2;
        } else {
            u64 r0 = (u64)Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x21AC24BA);
            self->mUnk3C = (u32)r0;
            m2 = a1;
            m0 = r0;
        }
        u64 r1 = (u64)Fn_710033F0D8((u8*)m2 + 0x38, (u64)(u32)m0);
        u64 r2 = (u64)Fn_7100FB9890(r1);
        if (r2 == 0) {
            return r2;
        } else {
            u64 v3 = self->mUnk30;
            u64 r3 = (u64)Fn_7100664BB0((u8*)v3 + 0x8);
            if (!((u32)r3 == 0)) {
                u64 v4 = self->mUnk30;
                f32 r4 = Fn_EvaluateCurveAt((u8*)v4 + 0x8, 0x0, f0);
                u64 v5 = self->mUnk30;
                f32 v6 = At<f32>((void*)v5, 0x68);
                f32 t1 = r4 * v6;
                Fn_71001E1394(r2, t1);
            }
            u64 v7 = self->mUnk30;
            u64 r6 = (u64)Fn_7100664BB0((u8*)v7 + 0x38);
            if ((u32)r6 == 0) {
                return r6;
            } else {
                u64 v8 = self->mUnk30;
                f32 r7 = Fn_EvaluateCurveAt((u8*)v8 + 0x38, 0x0, f0);
                return (u64)Fn_710006A15C(r2, r7);
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
