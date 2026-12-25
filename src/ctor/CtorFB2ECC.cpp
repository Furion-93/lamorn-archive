// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
u64 Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");
u64 Fn_WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct ObjFB2ECC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3F8];
    u32 mUnk430;  // 0x430
    u8 mPad434[0x4];
    u64 mUnk438;  // 0x438
    u32 mUnk440;  // 0x440
    u8 mPad444[0x4];
    u64 mUnk448;  // 0x448
};

u32 InitFB2ECC(ObjFB2ECC* self, u8* a1, u8* a2);

// 0x7100FB2ECC
u32 InitFB2ECC(ObjFB2ECC* self, u8* a1, u8* a2) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = (u64)(s32)self->mUnk430;
    if ((u32)v0 == 0) {
        return 0xFFFFFFFF;
    } else {
        self->mUnk440 = 0x0;
        u64 t0 = (u64)(v0 << 2);
        f32 v1 = At<f32>(a2, 0x8);
        f32 v2 = At<f32>(a2, 0xC);
        f32 v3 = At<f32>(G_71013BEF24, 0);
        f32 v4 = At<f32>(a2, 0x28);
        f32 v5 = At<f32>(a2, 0x2C);
        u64 v6 = self->mUnk438;
        At<f32>(loc14, 0x4) = v1;
        At<f32>(loc14, 0x8) = v4;
        f32 l0 = v1;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v6;
        u64 l3 = t0;
        for (;;) {  // warm
            u32 v7 = At<u32>((void*)l2, 0x0);  // warm
            At<u32>(loc14, 0x0) = v7;  // warm
            u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);  // warm
            u64 m6;  // warm
            if (r0 == 0) {  // warm
                m6 = r0;  // warm
            } else {
                u64 v8 = At<u64>((void*)r0, 0x20);  // warm
                u64 m4;  // warm
                if (v8 == 0) {  // warm
                    m4 = r0;  // warm
                } else {
                    u32 v9 = (u32)At<u8>((void*)v8, 0x1C);  // warm
                    u32 t1 = (u32)(v9 & 0xF8u);  // warm
                    u64 m2;  // warm
                    if (t1 != 0xD8u) {  // warm
                        m2 = r0;  // warm
                    } else {
                        u64 v10 = At<u64>((void*)v8, 0x38);  // warm
                        u64 v11 = self->mUnk30;  // warm
                        f32 v12 = At<f32>((void*)v10, 0x3C);  // warm
                        f32 v13 = At<f32>((void*)v10, 0x44);  // warm
                        f32 t2 = v12 - v2;  // warm
                        f32 t3 = v13 - v5;  // warm
                        At<f32>(loc8, 0x4) = t2;  // warm
                        At<f32>(loc8, 0x8) = t3;  // warm
                        f32 v14 = At<f32>((void*)v11, 0xD4);  // warm
                        f32 t4 = v14 * v3;  // warm
                        At<f32>(loc8, 0x0) = t4;  // warm
                        u64 r1 = Fn_WithinAngle2D((loc14 + 0x4), (loc8 + 0x4), (loc8 + 0x0));  // warm
                        u64 m0;  // warm
                        if ((((u32)r1 >> 0) & 1) == 0) {  // warm
                            m0 = r1;  // warm
                        } else {
                            u64 r2 = Fn_71003821FC((u8*)self + 0x440, (loc14 + 0x0));  // warm
                            m0 = r2;  // warm
                        }
                        m2 = m0;  // warm
                    }
                    m4 = m2;  // warm
                }
                m6 = m4;  // warm
            }
            u64 t5 = (u64)(l3 - 0x4ull);  // warm
            if (l3 != 0x4ull) {  // warm
                u64 nl1 = m6;  // cold
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;  // cold
                u64 nl3 = t5;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;  // cold
            } else {
                break;  // warm
            }
        }
        u32 v15 = self->mUnk440;
        u32 m11;
        if (v15 == 0) {
            m11 = 0xFFFFFFFF;
        } else {
            u64 v16 = self->mUnk20;
            u32 t6 = (u32)(v15 - 0x1u);
            u64 v17 = At<u64>((void*)v16, 0x90);
            u32 r3 = Fn_RandomRangeI(v17, 0x0, (u64)t6);
            u64 v18 = self->mUnk448;
            u64 t7 = (u64)((u8*)v18) + ((u64)(s32)(u32)r3 << 2);
            u32 v19 = At<u32>((void*)t7, 0x0);
            m11 = v19;
        }
        return m11;
    }
}
