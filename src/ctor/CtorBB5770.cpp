// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BB550[] __asm__("g_71017BB550");
u64 Fn_7100144F8C(void*, void*, u64) __asm__("Fn_7100144F8C");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBB5770 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 InitBB5770(ObjBB5770* self, u8* a1);

// 0x7100BB5770
u64 InitBB5770(ObjBB5770* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x8);
    u64 m8;
    u64 m6;
    if (v0 != 0) {
        u64 r0 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);  // cold
        m8 = r0;  // cold
        m6 = r0;  // cold
    } else {
        u64 v1 = At<u64>(a1, 0x0);
        u64 m5;
        u64 m3;
        if (v1 == 0) {
            u64 r1 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);  // cold
            m5 = r1;  // cold
            m3 = r1;  // cold
        } else {
            u64 v2 = At<u64>((void*)v1, 0x10);
            u64 v3 = At<u64>((void*)v1, 0x18);
            u64 t0 = (u64)(v2 - v3);
            u64 m2;
            u64 m0;
            if (t0 < 0x20ull) {
                u64 r2 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);  // cold
                m2 = r2;  // cold
                m0 = r2;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0x8);
                u64 t1 = (u64)(v4 + v3);
                u64 t2 = (u64)(t1 + 0x7ull);
                u64 t3 = (u64)(v3 - t1);
                u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t5 = (u64)(t4 + t3);
                u64 t6 = (u64)(t5 + 0x20ull);
                At<u64>((void*)v1, 0x18) = t6;
                At<u64>(a1, 0x8) = t4;
                m2 = t4;
                m0 = (u64)(u64)self;
            }
            m5 = m2;
            m3 = m0;
        }
        m8 = m5;
        m6 = m3;
    }
    At<u64>((void*)m8, 0x14) = 0x0;
    At<u32>((void*)m8, 0x8) = 0x1B05CDA6;
    At<void*>((void*)m8, 0x0) = G_71017BB550;
    At<u16>(frame, 0x0) = 0x0;
    At<u64>((void*)m8, 0xC) = 0x0;
    u32 v5 = (u32)self->mUnk29;
    u32 m11;
    u64 m9;
    if (v5 == 0) {
        u64 r3 = Fn_CInputStream_Read(self, (frame + 0x0), 0x2, 0x0);  // cold
        u32 v6 = (u32)At<u16>(frame, 0x0);  // cold
        m11 = v6;  // cold
        m9 = r3;  // cold
    } else {
        u64 v7 = self->mUnk20;
        u64 v8 = At<u64>(self, 0x8);
        u64 t7 = (u64)((u8*)v7) + v8;
        u32 v9 = (u32)At<u16>((void*)t7, 0x0);
        At<void*>(self, 0x8) = (u8*)v8 + 0x2;
        u64 v10 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v10 + 0x2;
        m11 = v9;
        m9 = m6;
    }
    u32 v11 = self->mUnk38;
    u32 t8 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
    u32 t9 = (u32)((v11 != 0x0u) ? m11 : t8);
    if (!(t9 == 0)) {
        u64 l0 = m9;
        u64 l1 = (u64)t9;
        for (;;) {
            u32 v12 = (u32)self->mUnk29;
            At<u32>(frame, 0x0) = 0x0;
            u32 m13;
            if (v12 == 0) {
                Fn_CInputStream_Read(self, (frame + 0x0), 0x4, 0x0);  // cold
                u32 v13 = At<u32>(frame, 0x0);  // cold
                m13 = v13;  // cold
            } else {
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>(self, 0x8);
                u64 t10 = (u64)((u8*)v14) + v15;
                u32 v16 = At<u32>((void*)t10, 0x0);
                At<void*>(self, 0x8) = (u8*)v15 + 0x4;
                u64 v17 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v17 + 0x4;
                m13 = v16;
            }
            u32 v18 = self->mUnk38;
            u32 m14;
            if (v18 == 0) {
                u32 t11 = (u32)__builtin_bswap32(m13);  // cold
                m14 = t11;  // cold
            } else {
                m14 = m13;
            }
            u32 v19 = (u32)self->mUnk29;
            At<u16>(frame, 0x0) = 0x0;
            u32 m16;
            u32 m18;
            u32 m17;
            if (v19 == 0) {
                At<u32>(frame, 0x2C) = m14;  // cold
                Fn_CInputStream_Read(self, (frame + 0x0), 0x2, 0x0);  // cold
                u32 v20 = At<u32>(frame, 0x2C);  // cold
                u32 v21 = (u32)At<u16>(frame, 0x0);  // cold
                u32 v22 = self->mUnk38;  // cold
                m16 = v21;  // cold
                m18 = v22;  // cold
                m17 = v20;  // cold
            } else {
                u64 v23 = self->mUnk20;
                u64 v24 = At<u64>(self, 0x8);
                u64 t12 = (u64)((u8*)v23) + v24;
                u32 v25 = (u32)At<u16>((void*)t12, 0x0);
                At<void*>(self, 0x8) = (u8*)v24 + 0x2;
                u64 v26 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v26 + 0x2;
                m16 = v25;
                m18 = v18;
                m17 = m14;
            }
            u32 t13 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
            u32 t14 = (u32)((m18 != 0x0u) ? m16 : t13);
            u64 m19;
            if (m17 != 0xBA7D9094u) {
                u64 r6 = Fn_CInputStream_ReadBuffered(self, 0x0, (u64)t14);  // warm 1
                m19 = r6;  // warm 1
            } else {
                u64 r7 = Fn_7100144F8C((frame + 0x0), self, (u64)t14);
                u64 v27 = At<u64>(frame, 0x0);
                u64 v28 = At<u64>(frame, 0x8);
                At<u64>((void*)m8, 0xC) = v27;
                At<u64>((void*)m8, 0x14) = v28;
                m19 = r7;
            }
            u32 t15 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m19;
                u64 nl1 = (u64)t15;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    return m8;
}
