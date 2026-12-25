// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100D4CA70(u64, f32, f32) __asm__("Fn_7100D4CA70");

struct ObjDF45A4 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 InitDF45A4(ObjDF45A4* self, u8* a1);

// 0x7100DF45A4
u32 InitDF45A4(ObjDF45A4* self, u8* a1) {
    alignas(4) u8 loc4[0x3C];
    u64 v0 = self->mUnk18;
    At<u32>(loc4, 0x4) = 0x3F800000;
    At<u32>(loc4, 0x8) = 0x3F800000;
    At<u32>(loc4, 0x0) = 0x1;
    At<u64>(loc4, 0x14) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x78);
    u64 r0 = ((u64 (*)(u64, void*))v2)(v0, (loc4 + 0x18));
    u32 m28;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m28 = 0x0;
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x78);
        u64 r1 = ((u64 (*)(u64, void*))v5)(v3, (loc4 + 0x14));
        u32 m24;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m24 = 0x0;
        } else {
            u64 v6 = self->mUnk28;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x78);
            u64 r2 = ((u64 (*)(u64, void*))v8)(v6, (loc4 + 0x8));
            u32 m20;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m20 = 0x0;
            } else {
                u64 v9 = self->mUnk30;
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x78);
                u64 r3 = ((u64 (*)(u64, void*))v11)(v9, (loc4 + 0x4));
                u32 m16;
                if ((((u32)r3 >> 0) & 1) == 0) {
                    m16 = 0x0;
                } else {
                    u64 v12 = self->mUnk38;
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x70);
                    u64 r4 = ((u64 (*)(u64, void*))v14)(v12, (loc4 + 0x0));
                    u32 m12;
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        m12 = 0x0;
                    } else {
                        u32 v15 = At<u32>(loc4, 0x0);
                        At<u32>(a1, 0x0) = 0x0;
                        if (!((s32)v15 < (s32)0x1u)) {
                            f32 v16 = At<f32>(loc4, 0x8);
                            f32 l0 = v16;
                            f32 l1 = 1.0f;
                            u64 l2 = 0x0;
                            bool again;
#pragma nounroll
                            do {  // warm
                                f32 v17 = At<f32>(loc4, 0x14);  // warm
                                f32 v18 = At<f32>(loc4, 0x18);  // warm
                                f32 t0 = l0 * v18;  // warm
                                f32 t1 = l0 * v17;  // warm
                                f32 r5 = Fn_7100D4CA70(0x100, t0, t1);  // warm
                                f32 v19 = At<f32>(a1, 0x0);  // warm
                                u32 t2 = (u32)((u32)l2 + 0x1u);  // warm
                                f32 v20 = At<f32>(loc4, 0x4);  // warm
                                f32 v21 = At<f32>(loc4, 0x8);  // warm
                                [[gnu::nodebug]] f32 t3 = __builtin_elementwise_fma(r5, l1, v19);  // warm
                                f32 t4 = v21 + v21;  // warm
                                f32 t5 = l1 * v20;  // warm
                                u32 v22 = At<u32>(loc4, 0x0);  // warm
                                At<f32>(loc4, 0x8) = t4;  // warm
                                At<f32>(a1, 0x0) = t3;  // warm
                                again = (s32)t2 < (s32)v22;  // warm
                                f32 nl0 = t4;  // warm
                                f32 nl1 = t5;  // warm
                                u64 nl2 = (u64)t2;  // warm
                                l0 = nl0;  // warm
                                l1 = nl1;  // warm
                                l2 = nl2;  // warm
                            } while (again);  // warm
                        }
                        m12 = 0x1;
                    }
                    m16 = m12;
                }
                m20 = m16;
            }
            m24 = m20;
        }
        m28 = m24;
    }
    return m28;
}
