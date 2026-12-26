// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182FB20[] __asm__("g_710182FB20") __attribute__((aligned(8)));
void Fn_7100045230(void*) __asm__("Fn_7100045230");
u64 Fn_7100102DE0(void*, u64, void*) __asm__("Fn_7100102DE0");
u64 Fn_710015B010(void*, u64, u64, u64, void*, void*, void*) __asm__("Fn_710015B010");

struct Obj15AE90 {
    u8 mPad00[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad09[0x3];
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
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    u32 m2 = __atomic_fetch_add((u32*)(G_710182FB20), 1, __ATOMIC_ACQ_REL);
    self->mUnkA0 = m2;
    u32 v0 = self->mUnk88;
    u32 v1 = At<u8>(a2, 0x1);
    u32 t4 = (u32)((v0 & ~(u32)1) | ((v1 >> 0) & 1));
    self->mUnk88 = (u8)t4;
    u32 v2 = At<u8>(a2, 0x1);
    u32 t6 = (u32)((t4 & ~((u32)1 << 1)) | (((v2 >> 1) & 1) << 1));
    self->mUnk88 = (u8)t6;
    u32 t8 = At<u8>(a2, 0) == 1;
    self->mUnk88 = (u8)((t6 & 0xFFFFFFFBu) | (t8 << 2));
    u32 v4 = At<u8>(a2, 0);
    u32 v5 = At<u32>(a2, 0x20);
    u32 v6 = At<u16>(a2, 0x1);
    self->mUnk08 = (u8)v4;
    self->mUnk0C = v5;
    self->mUnk10 = (u16)v6;
    self->mUnkA4 = (u8)At<u8>(a2, 0x24);
    self->mUnkA8 = At<u32>(a2, 0x28);
    u32 v9 = At<u32>(a2, 0x20);
    u32 m12;
    if (v9 == 0) {
        u64 v10 = self->mUnk18;
        u64 m3;
        if (v10 == 0) {
            self->mUnk90 = 0;  // cold
            m3 = v10;  // cold
        } else {
            self->mUnk90 = At<u64>(v10, 0x40);
            m3 = At<u64>(v10, 0x50);
        }
        self->mUnk98 = m3;
        m12 = 1;
    } else {
        u64 v13 = At<u64>(a2, 0x10);
        u64 v14 = At<u64>(a2, 0x18);
        At<u32>(frame, 0x10) = v9;
        At<u64>(frame, 0) = v13;
        At<u64>(frame, 0x8) = v14;
        u64 v15 = self->mUnk18;
        u32 m10;
        if (v15 != 0) {
            u64 r1 = Fn_7100102DE0((u8*)self + 0x18, a1, frame);
            u32 m6;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m6 = 0;
            } else {
                u64 v16 = self->mUnk18;
                u64 m5;
                if (v16 == 0) {
                    self->mUnk90 = 0;  // cold
                    m5 = v16;  // cold
                } else {
                    self->mUnk90 = At<u64>(v16, 0x40);
                    m5 = At<u64>(v16, 0x50);
                }
                self->mUnk98 = m5;
                m6 = 1;
            }
            m10 = m6;
        } else {
            u32 v19 = At<u8>(a2, 0x2);
            u32 t12 = (u32)(((v19 & 1) & ~((u32)1 << 3)) | (((v19 >> 1) & 1) << 3));
            u32 m7;
            if (((v19 >> 2) & 1) != 0) {
                m7 = t12 | 4;  // cold
            } else {
                m7 = t12;
            }
            u32 t14 = m7 | 0x400u;
            At<u32>(frame, 0x3C) = 0;
            u32 t15 = (u32)(((u32)(v19 & 0x18u) == 0) ? m7 : t14);
            At<u64>(frame, 0x18) = 0x2200000000;
            u64 r2 = Fn_710015B010((u8*)self + 0x18, a1, (u64)v9, (u64)t15, frame + 0x3C, frame + 0x18, frame);
            u32 m9;
            if ((((u32)r2 >> 0) & 1) != 0) {
                u64 v20 = self->mUnk18;
                u64 m8;
                if (v20 == 0) {
                    self->mUnk90 = 0;  // cold
                    m8 = v20;  // cold
                } else {
                    self->mUnk90 = At<u64>(v20, 0x40);
                    m8 = At<u64>(v20, 0x50);
                }
                self->mUnk98 = m8;
                m9 = 1;
            } else {
                m9 = 0;
            }
            m10 = m9;
        }
        m12 = m10;
    }
    return m12;
}
