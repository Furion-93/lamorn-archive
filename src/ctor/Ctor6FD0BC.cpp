// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 PushBack(void*, u64) __asm__("Fn_710040F878");
u64 Free(u64) __asm__("_Z4FreePv");
void Reserve6FD2C0(void*, u64) __asm__("_Z13Reserve6FD2C0P12Vec3B_6FD2C0m");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6FD0BC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0xC];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u64 Init6FD0BC(Obj6FD0BC* self, u8* a1, u8* a2, u8* a3);

// 0x71006FD0BC
u64 Init6FD0BC(Obj6FD0BC* self, u8* a1, u8* a2, u8* a3) {
    u32 v0 = (u32)self->mUnk04;
    u64 m68;
    if (v0 != 0) {
        u32 v1 = self->mUnk18;
        u32 v2 = self->mUnk1C;
        u32 m6;
        if ((s32)v1 >= (s32)v2) {
            u32 t0 = (u32)(v2 << 1);
            u32 t1 = (u32)((v2 == 0) ? 4 : t0);
            u64 t2 = (u64)(s32)t1;
            Reserve6FD2C0((u8*)self + 0x18, t2);
            m6 = self->mUnk18;
        } else {
            m6 = v1;
        }
        u64 v4 = self->mUnk20;
        u32 t3 = (u32)(m6 + 1);
        self->mUnk18 = t3;
        u64 t4 = (u64)((u64)((s64)(u64)((u64)m6 << 32) >> 32) << 1);
        u64 t5 = (u64)(t4 + (u64)(s32)m6);
        u32 v5 = (u32)At<u8>(a2, 0);
        u32 v6 = (u32)At<u8>(a3, 0);
        u8* t6 = (u8*)(v4 + t5);
        u32 v7 = (u32)At<u8>(a1, 0);
        At<u8>(t6, 0x1) = (u8)v5;
        At<u8>(t6, 0x2) = (u8)v6;
        At<u8>(t6, 0) = (u8)v7;
        u64 v8 = self->mUnk20;
        self->mUnk28 = v8;
        m68 = v8;
    } else {
        u64 v9 = (u64)(s32)self->mUnk00;
        u64 m58;
        if ((u32)(u64)((u64)v9 + 0x1) >= 5) {
            self->mUnk04 = 1;
            u32 v10 = self->mUnk1C;
            u64 m16;
            if (v10 >= (u32)(u64)((u64)v9 + 0x1)) {
                m16 = (u64)self;
            } else {
                u64 t7 = (u64)((u64)((u64)v9 + 0x1) + ((u64)((u64)v9 + 0x1) << 1));
                u64 r1 = AllocArrayTagged(t7, kAllocTag, 0);
                u64 v11 = self->mUnk20;
                u64 v12 = (u64)(s32)self->mUnk18;
                u64 m10;
                if ((u32)v12 != 0) {
                    u64 t8 = (u64)(v12 + (v12 << 1));
                    u64 l0 = v11;
                    u64 l1 = t8;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v13 = (u32)At<u16>((void*)l0, 0);
                        u64 t9 = l1 - 3;
                        At<u8>((void*)l2, 0x2) = (u8)((u32)At<u8>((void*)l0, 0x2));
                        At<u16>((void*)l2, 0) = (u16)v13;
                        if (l1 == 3) {
                            break;
                        }
                        l0 = (u64)((u64)l0 + 0x3);
                        l1 = t9;
                        l2 = (u64)((u64)l2 + 0x3);
                    }
                    m10 = self->mUnk20;
                } else {
                    m10 = v11;
                }
                u64 r2 = Free(m10);
                self->mUnk20 = r1;
                self->mUnk1C = (u32)(u64)((u64)v9 + 0x1);
                m16 = r2;
            }
            u64 v16 = (u64)(s32)self->mUnk08;
            if ((u32)v16 != 0) {
                u64 t10 = (u64)(v16 + (v16 << 1));
                u64 l3 = m16;
                u64 l4 = (u64)((u64)self + 0xC);
                u64 l5 = t10;
                for (;;) {
                    u64 r3 = PushBack((u8*)self + 0x18, l4);
                    u64 t11 = l5 - 3;
                    if (l5 == 3) {
                        break;
                    }
                    l3 = r3;
                    l4 = (u64)((u64)l4 + 0x3);
                    l5 = t11;
                }
            }
            self->mUnk28 = self->mUnk20;
            u32 v18 = (u32)self->mUnk04;
            u64 m47;
            if (v18 == 0) {
                u32 v19 = (u32)At<u8>(a1, 0);
                u32 v20 = (u32)At<u8>(a2, 0);
                u64 v21 = (u64)(s32)self->mUnk08;
                u64 t12 = (u64)(v21 + (v21 << 1));
                u32 v22 = (u32)At<u8>(a3, 0);
                u8* t13 = (u8*)((u64)((u64)((u64)self + 0x8) + t12));
                At<u8>(t13, 0x4) = (u8)v19;
                At<u8>(t13, 0x5) = (u8)v20;
                At<u8>(t13, 0x6) = (u8)v22;
                u32 v23 = self->mUnk08;
                u32 t14 = (u32)(v23 + 1);
                self->mUnk08 = t14;
                m47 = self->mUnk28;
            } else {
                u32 v25 = self->mUnk18;
                u32 v26 = self->mUnk1C;
                u32 m38;
                if ((s32)v25 >= (s32)v26) {
                    u32 t15 = (u32)(v26 << 1);
                    u32 t16 = (u32)((v26 == 0) ? 4 : t15);
                    u64 t17 = (u64)(s32)t16;
                    Reserve6FD2C0((u8*)self + 0x18, t17);
                    m38 = self->mUnk18;
                } else {
                    m38 = v25;
                }
                u64 v28 = self->mUnk20;
                u32 t18 = (u32)(m38 + 1);
                self->mUnk18 = t18;
                u64 t19 = (u64)((u64)((s64)(u64)((u64)m38 << 32) >> 32) << 1);
                u64 t20 = (u64)(t19 + (u64)(s32)m38);
                u32 v29 = (u32)At<u8>(a2, 0);
                u32 v30 = (u32)At<u8>(a3, 0);
                u8* t21 = (u8*)(v28 + t20);
                u32 v31 = (u32)At<u8>(a1, 0);
                At<u8>(t21, 0x1) = (u8)v29;
                At<u8>(t21, 0x2) = (u8)v30;
                At<u8>(t21, 0) = (u8)v31;
                u64 v32 = self->mUnk20;
                self->mUnk28 = v32;
                m47 = v32;
            }
            m58 = m47;
        } else {
            u32 v33 = (u32)At<u8>(a1, 0);
            u32 v34 = (u32)At<u8>(a2, 0);
            u64 v35 = (u64)(s32)self->mUnk08;
            u64 t22 = (u64)(v35 + (v35 << 1));
            u32 v36 = (u32)At<u8>(a3, 0);
            u8* t23 = (u8*)((u64)((u64)((u64)self + 0x8) + t22));
            At<u8>(t23, 0x4) = (u8)v33;
            At<u8>(t23, 0x5) = (u8)v34;
            At<u8>(t23, 0x6) = (u8)v36;
            u32 v37 = self->mUnk08;
            u32 t24 = (u32)(v37 + 1);
            self->mUnk08 = t24;
            m58 = self->mUnk28;
        }
        m68 = m58;
    }
    u64 v39 = (u64)(s32)self->mUnk00;
    u32 t25 = (u32)((u32)v39 + 1);
    u64 t26 = (u64)(v39 + (v39 << 1));
    self->mUnk00 = t25;
    return m68 + t26;
}
