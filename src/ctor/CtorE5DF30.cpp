// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
extern u8 kEffectEnds[] __asm__("g_71017B46E8");

struct ObjE5DF30 {
    u16 mUnk00;  // 0x00
};

u32 InitE5DF30(ObjE5DF30* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E5DF30
u32 InitE5DF30(ObjE5DF30* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)At<u16>(a1, 0x18);
    u64 t0 = (u64)((u64)a1 + (u64)v0);
    u8* t1 = (u8*)((u64)((v0 == 0) ? 0 : t0));
    u64 v1 = At<u64>(t1, 0x50);
    if (v1 != 0) {
        if (!((s32)At<u32>((void*)v1, 0) < (s32)1)) {
            u32 v3 = (u32)self->mUnk00;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)self;
            u64 l9 = 0;
            u64 l10 = a3;
            u64 l11 = a4;
            u64 l12 = a5;
            u64 l13 = a6;
            u64 l14 = a7;
            for (;;) {
                u8* t2 = (u8*)((u64)&((u64*)(At<u64>((void*)v1, 0x8)))[(u64)(s32)(u32)l9]);
                u64 v5 = At<u64>(t2, 0);
                u32 v6 = (u32)At<u16>((void*)v5, 0xC);
                u64 m11;
                u64 m10;
                if (v6 == v3) {
                    u8* t3 = (u8*)((u64)&((u64*)(G_71017B45E0))[(u64)((u32)At<u8>((void*)v5, 0x12))]);
                    u64 r0 = ((u64 (*)(u64, u64, u64))At<u64>(t3, 0))(0, 0, v5);
                    u64 m9;
                    u64 m7;
                    if ((u32)r0 != 0) {
                        u32 t4 = (u32)((u32)l9 + 1);
                        m9 = (u64)t4;
                        m7 = r0;
                    } else {
                        u64 v9 = At<u64>((void*)v1, 0x8);
                        u64 t5 = (u64)(s32)(u32)l9;
                        u64 t6 = (u64)&((u64*)(v9))[t5];
                        u64 v10 = (u64)(s32)At<u32>((void*)v1, 0);
                        u64 t7 = (u64)&((u64*)(v9))[v10];
                        u64 m5;
                        if (t7 == (t6 + 8)) {
                            m5 = t5;
                        } else {
                            u64 l15 = t5;
                            for (;;) {
                                u64 t9 = (u64)((u64)((u8*)v9 + 0x8) + (l15 << 3));
                                At<u64>((void*)t9, -8) = At<u64>((void*)t9, 0);
                                u64 v12 = At<u64>((void*)v1, 0x8);
                                u64 v13 = (u64)(s32)At<u32>((void*)v1, 0);
                                u64 t11 = (u64)&((u64*)(v12))[v13];
                                if ((t9 + 8) == t11) {
                                    break;
                                }
                                l15 = (u64)(u8*)l15 + 0x1;
                            }
                            m5 = (u64)(u8*)l15 + 0x1;
                        }
                        At<u32>((void*)v1, 0) = (u32)m5;
                        u8* t12 = (u8*)((u64)(v5 + (u64)((u32)At<u8>((void*)v5, 0x11))));
                        u8* t13 = (u8*)((u64)&((u64*)(kEffectEnds))[(u64)((u32)At<u8>(t12, 0))]);
                        u64 r1 = ((u64 (*)(u64, void*, u64))At<u64>(t13, 0))(v1, t12 + 0x1, v5);
                        m9 = l9;
                        m7 = r1;
                    }
                    m11 = m9;
                    m10 = m7;
                } else {
                    u32 t14 = (u32)((u32)l9 + 1);
                    m11 = (u64)t14;
                    m10 = l8;
                }
                if ((s32)(u32)m11 < (s32)At<u32>((void*)v1, 0)) {
                    l8 = m10;
                    l9 = m11;
                    continue;
                }
                break;
            }
        }
    }
    return 0xFFFFFFFF;
}
