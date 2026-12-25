// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182FB20[] __asm__("g_710182FB20") __attribute__((aligned(8)));
void Fn_7100045230(void*) __asm__("Fn_7100045230");
u64 Fn_7100102DE0(void*, u64, void*) __asm__("Fn_7100102DE0");
u64 Fn_710015B010(void*, u64, u64, u64, void*, void*, void*) __asm__("Fn_710015B010");

struct Obj15AE90 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x3];
    u32 mUnk0C;  // 0x0C
    u16 mUnk10;  // 0x10
    u8 mPad12[0x6];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x68];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u32 mUnkA8;  // 0xA8
};

u32 Init15AE90(Obj15AE90* self, u64 a1, u8* a2);

// 0x710015AE90
u32 Init15AE90(Obj15AE90* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    Fn_7100045230((u8*)self + 0x18);
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    u32 m2;
    u32 t0 = __atomic_fetch_add((u32*)(G_710182FB20), 0x1u, __ATOMIC_ACQ_REL);
    m2 = t0;
    self->mUnkA0 = m2;
    u32 v0 = (u32)self->mUnk88;
    u32 v1 = (u32)At<u8>(a2, 0x1);
    u32 t4 = (u32)((v0 & ~(u32)0x1) | ((v1 >> 0) & 0x1));
    self->mUnk88 = (u8)t4;
    u32 v2 = (u32)At<u8>(a2, 0x1);
    u32 t5 = (u32)(v2 >> 1);
    u32 t6 = (u32)((t4 & ~((u32)0x1 << 1)) | ((t5 & 0x1) << 1));
    self->mUnk88 = (u8)t6;
    u32 t7 = (u32)(t6 & 0xFFFFFFFBu);
    u32 v3 = (u32)At<u8>(a2, 0x0);
    u32 t8 = (u32)((v3 == 0x1u) ? 1 : 0);
    u32 t9 = (u32)(t7 | (t8 << 2));
    self->mUnk88 = (u8)t9;
    u32 v4 = (u32)At<u8>(a2, 0x0);
    u32 v5 = At<u32>(a2, 0x20);
    u32 v6 = (u32)At<u16>(a2, 0x1);
    self->mUnk08 = (u8)v4;
    self->mUnk0C = v5;
    self->mUnk10 = (u16)v6;
    u32 v7 = (u32)At<u8>(a2, 0x24);
    self->mUnkA4 = (u8)v7;
    u32 v8 = At<u32>(a2, 0x28);
    self->mUnkA8 = v8;
    u32 v9 = At<u32>(a2, 0x20);
    u32 m12;
    if (v9 == 0) {
        u64 v10 = self->mUnk18;
        u64 m3;
        if (v10 == 0) {
            self->mUnk90 = 0x0;  // cold
            m3 = v10;  // cold
        } else {
            u64 v11 = At<u64>((void*)v10, 0x40);
            self->mUnk90 = v11;
            u64 v12 = At<u64>((void*)v10, 0x50);
            m3 = v12;
        }
        self->mUnk98 = m3;
        m12 = 0x1;
    } else {
        u64 v13 = At<u64>(a2, 0x10);
        u64 v14 = At<u64>(a2, 0x18);
        At<u32>(frame, 0x10) = v9;
        At<u64>(frame, 0x0) = v13;
        At<u64>(frame, 0x8) = v14;
        u64 v15 = self->mUnk18;
        u32 m10;
        if (v15 != 0) {
            u64 r1 = Fn_7100102DE0((u8*)self + 0x18, a1, (frame + 0x0));
            u32 m6;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m6 = 0x0;
            } else {
                u64 v16 = self->mUnk18;
                u64 m5;
                if (v16 == 0) {
                    self->mUnk90 = 0x0;  // cold
                    m5 = v16;  // cold
                } else {
                    u64 v17 = At<u64>((void*)v16, 0x40);
                    self->mUnk90 = v17;
                    u64 v18 = At<u64>((void*)v16, 0x50);
                    m5 = v18;
                }
                self->mUnk98 = m5;
                m6 = 0x1;
            }
            m10 = m6;
        } else {
            u32 v19 = (u32)At<u8>(a2, 0x2);
            u32 t10 = (u32)(v19 >> 1);
            u32 t11 = (u32)(v19 & 0x1u);
            u32 t12 = (u32)((t11 & ~((u32)0x1 << 3)) | ((t10 & 0x1) << 3));
            u32 m7;
            if (((v19 >> 2) & 1) != 0) {
                u32 t13 = (u32)(t12 | 0x4u);  // cold
                m7 = t13;  // cold
            } else {
                m7 = t12;
            }
            u32 t14 = (u32)(m7 | 0x400u);
            At<u32>(frame, 0x3C) = 0x0;
            u32 t15 = (u32)(((u32)(v19 & 0x18u) == 0) ? m7 : t14);
            At<u64>(frame, 0x18) = 0x2200000000;
            u64 r2 = Fn_710015B010((u8*)self + 0x18, a1, (u64)v9, (u64)t15, (frame + 0x3C), (frame + 0x18), (frame + 0x0));
            u32 m9;
            if ((((u32)r2 >> 0) & 1) != 0) {
                u64 v20 = self->mUnk18;
                u64 m8;
                if (v20 == 0) {
                    self->mUnk90 = 0x0;  // cold
                    m8 = v20;  // cold
                } else {
                    u64 v21 = At<u64>((void*)v20, 0x40);
                    self->mUnk90 = v21;
                    u64 v22 = At<u64>((void*)v20, 0x50);
                    m8 = v22;
                }
                self->mUnk98 = m8;
                m9 = 0x1;
            } else {
                m9 = 0x0;
            }
            m10 = m9;
        }
        m12 = m10;
    }
    return m12;
}
