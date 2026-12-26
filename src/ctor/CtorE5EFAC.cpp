// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
extern u8 kEffectEnds[] __asm__("g_71017B46E8");

struct ObjE5EFAC {
    u16 mUnk00;  // 0x00
};

u64 InitE5EFAC(ObjE5EFAC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E5EFAC
u64 InitE5EFAC(ObjE5EFAC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a2, 0);
    void* m20;
    if (v0 != 0) {
        void* m17;
        if ((s32)v0 < (s32)1) {
            m17 = self;
        } else {
            u32 v1 = (u32)self->mUnk00;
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
                u8* t0 = (u8*)((u64)(At<u8*>(a2, 0x8)) + ((u64)(s32)(u32)l9 << 3));
                u64 v3 = At<u64>(t0, 0);
                u32 v4 = (u32)At<u16>((void*)v3, 0xC);
                u64 m11;
                u64 m10;
                if (v4 == v1) {
                    u8* t1 = (u8*)((u64)(G_71017B45E0) + ((u64)((u32)At<u8>((void*)v3, 0x12)) << 3));
                    u64 r0 = ((u64 (*)(u64, u64, u64))At<u64>(t1, 0))(0, 0, v3);
                    u64 m9;
                    u64 m7;
                    if ((u32)r0 != 0) {
                        u32 t2 = (u32)((u32)l9 + 1);
                        m9 = (u64)t2;
                        m7 = r0;
                    } else {
                        u64 v7 = At<u64>(a2, 0x8);
                        u64 t3 = (u64)(s32)(u32)l9;
                        u64 t4 = (u64)(v7 + (t3 << 3));
                        u64 v8 = (u64)(s32)At<u32>(a2, 0);
                        u64 t5 = (u64)(v7 + (v8 << 3));
                        u64 m5;
                        if (t5 == (t4 + 8)) {
                            m5 = t3;
                        } else {
                            u64 l15 = t3;
                            for (;;) {
                                u64 t7 = (u64)((u64)((u8*)v7 + 0x8) + (l15 << 3));
                                At<u64>((void*)t7, -8) = At<u64>((void*)t7, 0);
                                u64 v10 = At<u64>(a2, 0x8);
                                u64 v11 = (u64)(s32)At<u32>(a2, 0);
                                u64 t9 = (u64)(v10 + (v11 << 3));
                                if ((t7 + 8) == t9) {
                                    break;
                                }
                                l15 = (u64)(u8*)l15 + 0x1;
                            }
                            m5 = (u64)(u8*)l15 + 0x1;
                        }
                        At<u32>(a2, 0) = (u32)m5;
                        u8* t10 = (u8*)((u64)(v3 + (u64)((u32)At<u8>((void*)v3, 0x11))));
                        u8* t11 = (u8*)((u64)(kEffectEnds) + ((u64)((u32)At<u8>(t10, 0)) << 3));
                        u64 r1 = ((u64 (*)(void*, void*, u64))At<u64>(t11, 0))(a2, t10 + 0x1, v3);
                        m9 = l9;
                        m7 = r1;
                    }
                    m11 = m9;
                    m10 = m7;
                } else {
                    u32 t12 = (u32)((u32)l9 + 1);
                    m11 = (u64)t12;
                    m10 = l8;
                }
                if ((s32)(u32)m11 < (s32)At<u32>(a2, 0)) {
                    l8 = m10;
                    l9 = m11;
                    continue;
                }
                break;
            }
            m17 = self;
        }
        m20 = m17;
    } else {
        m20 = self;
    }
    if (((u32)At<u8>((void*)m20, 0x2)) == 0) {
        return 0xFFFFFFFF;
    }
    u8* t13 = (u8*)((u64)(G_71017B45E0) + ((u64)((u32)At<u8>((void*)m20, 0x4)) << 3));
    u64 v18 = At<u64>(t13, 0);
    return ((u64 (*)(void*, u64, void*, u64))v18)((u8*)m20 + 0x5, a1, a2, v18);
}
