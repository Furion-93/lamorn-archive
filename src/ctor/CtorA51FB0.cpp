// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71009980E8(void*) __asm__("Fn_71009980E8");
void Fn_7100A520B8(void*, u64, u64) __asm__("Fn_7100A520B8");

struct ObjA51FB0 {
    u8 mPad00[0x30];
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
    if (v2 != 0) {
        u32 t1 = (u32)(v2 - 1);
        u32 v3 = self->mUnk1F8;
        if (v3 == t1) {
            u64 m1;
            if (((t1 >> 31) & 1) != 0) {
                m1 = (u64)(u8*)v1 + 0x30;
            } else {
                u64 t2 = (u64)(At<u64>((void*)v1, 0x20) + (u64)(u32)t1 * (u64)(u32)0xCu);
                m1 = t2 + 8;
            }
            self->mUnk204 = At<f32>((void*)m1, 0);
        } else {
            if ((s32)v3 >= (s32)t1) {
                u64 m4;
                if (((v3 >> 31) & 1) != 0) {
                    m4 = (u64)(u8*)v1 + 0x30;
                } else {
                    u64 t4 = (u64)(At<u64>((void*)v1, 0x20) + (u64)(u32)v3 * (u64)(u32)0xCu);
                    m4 = t4 + 8;
                }
                self->mUnk204 = At<f32>((void*)m4, 0);
            } else {
                u32 t6 = (u32)(v3 + 1);
                u64 v8 = At<u64>((void*)v1, 0x20);
                u64 t7 = (u64)((u64)(s64)(s32)t6 * (u64)(s64)(s32)0xCu);
                u64 t8 = (u64)((u8*)v8) + t7;
                if ((s32)t0 < (s32)At<u32>((void*)t8, 0)) {
                    u64 m7;
                    if (((v3 >> 31) & 1) != 0) {
                        m7 = (u64)(u8*)v1 + 0x30;
                    } else {
                        u64 t9 = (u64)(At<u64>((void*)v1, 0x20) + (u64)(u32)v3 * (u64)(u32)0xCu);
                        m7 = t9 + 8;
                    }
                    self->mUnk204 = At<f32>((void*)m7, 0);
                } else {
                    Fn_7100A520B8(self, a1, 1);
                    u32 t11 = (u32)(At<u32>((void*)v1, 0x18) - 1);
                    if (!((s32)t6 >= (s32)t11)) {
                        u64 l0 = (u64)t6;
                        for (;;) {  // warm
                            u64 v13 = (u64)(s32)self->mUnk1F8;  // warm
                            u64 v14 = At<u64>((void*)v1, 0x20);  // warm
                            u64 t12 = (u64)(v14 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0xCu);  // warm
                            if ((s32)self->mUnk1FC < (s32)At<u32>((void*)t12, 0xC)) {  // warm
                                break;  // warm
                            }
                            Fn_7100A520B8(self, a1, 1);  // warm
                            u32 v17 = At<u32>((void*)v1, 0x18);  // warm
                            u32 t13 = (u32)((u32)l0 + 1);  // warm
                            u32 t14 = (u32)(v17 - 1);  // warm
                            if ((s32)t13 >= (s32)t14) {  // warm
                                break;  // warm
                            }
                            l0 = (u64)t13;  // cold
                        }
                    }
                }
            }
        }
    }
    return Fn_71009980E8(self);
}
