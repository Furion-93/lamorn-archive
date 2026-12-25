// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71009980E8(void*) __asm__("Fn_71009980E8");
void Fn_7100A520B8(void*, u64, u64) __asm__("Fn_7100A520B8");

struct ObjA51FB0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1C0];
    u32 mUnk1F8;  // 0x1F8
    u32 mUnk1FC;  // 0x1FC
    u8 mPad200[0x4];
    f32 mUnk204;  // 0x204
};

u64 Fn_7100A51FB0(ObjA51FB0* self, u64 a1, u64 a2) __asm__("Fn_7100A51FB0");

// 0x7100A51FB0
u64 Fn_7100A51FB0(ObjA51FB0* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk1FC;
    u32 t0 = (u32)(v0 + (u32)a2);
    u64 v1 = self->mUnk30;
    self->mUnk1FC = t0;
    u32 v2 = At<u32>((void*)v1, 0x18);
    if (!(v2 == 0)) {
        u32 t1 = (u32)(v2 - 0x1u);
        u32 v3 = self->mUnk1F8;
        if (v3 == t1) {
            u64 m1;
            if (((t1 >> 31) & 1) != 0) {
                m1 = (u64)(u64)(u8*)v1 + 0x30;
            } else {
                u64 v4 = At<u64>((void*)v1, 0x20);
                u64 t2 = (u64)(v4 + (u64)(u64)(u32)t1 * (u64)(u64)(u32)0xCu);
                u64 t3 = (u64)(t2 + 0x8ull);
                m1 = t3;
            }
            f32 v5 = At<f32>((void*)m1, 0x0);
            self->mUnk204 = v5;
        } else {
            if ((s32)v3 >= (s32)t1) {
                u64 m4;
                if (((v3 >> 31) & 1) != 0) {
                    m4 = (u64)(u64)(u8*)v1 + 0x30;
                } else {
                    u64 v6 = At<u64>((void*)v1, 0x20);
                    u64 t4 = (u64)(v6 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0xCu);
                    u64 t5 = (u64)(t4 + 0x8ull);
                    m4 = t5;
                }
                f32 v7 = At<f32>((void*)m4, 0x0);
                self->mUnk204 = v7;
            } else {
                u32 t6 = (u32)(v3 + 0x1u);
                u64 v8 = At<u64>((void*)v1, 0x20);
                u64 t7 = (u64)((u64)(s64)(s32)t6 * (u64)(s64)(s32)0xCu);
                u64 t8 = (u64)((u8*)v8) + t7;
                u32 v9 = At<u32>((void*)t8, 0x0);
                if ((s32)t0 < (s32)v9) {
                    u64 m7;
                    if (((v3 >> 31) & 1) != 0) {
                        m7 = (u64)(u64)(u8*)v1 + 0x30;
                    } else {
                        u64 v10 = At<u64>((void*)v1, 0x20);
                        u64 t9 = (u64)(v10 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0xCu);
                        u64 t10 = (u64)(t9 + 0x8ull);
                        m7 = t10;
                    }
                    f32 v11 = At<f32>((void*)m7, 0x0);
                    self->mUnk204 = v11;
                } else {
                    Fn_7100A520B8(self, a1, 0x1);
                    u32 v12 = At<u32>((void*)v1, 0x18);
                    u32 t11 = (u32)(v12 - 0x1u);
                    if (!((s32)t6 >= (s32)t11)) {
                        u64 l0 = (u64)t6;
                        for (;;) {  // warm
                            u64 v13 = (u64)(s32)self->mUnk1F8;  // warm
                            u64 v14 = At<u64>((void*)v1, 0x20);  // warm
                            u64 t12 = (u64)(v14 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0xCu);  // warm
                            u32 v15 = self->mUnk1FC;  // warm
                            u32 v16 = At<u32>((void*)t12, 0xC);  // warm
                            if ((s32)v15 < (s32)v16) {  // warm
                                break;  // warm
                            } else {
                                Fn_7100A520B8(self, a1, 0x1);  // warm
                                u32 v17 = At<u32>((void*)v1, 0x18);  // warm
                                u32 t13 = (u32)((u32)l0 + 0x1u);  // warm
                                u32 t14 = (u32)(v17 - 0x1u);  // warm
                                if ((s32)t13 >= (s32)t14) {  // warm
                                    break;  // warm
                                } else {
                                    l0 = (u64)t13;  // cold
                                    continue;  // cold
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return Fn_71009980E8(self);
}
