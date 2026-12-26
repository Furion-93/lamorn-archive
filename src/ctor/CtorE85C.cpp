// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100022D00(void*, u64) __asm__("Fn_7100022D00");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjE85C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitE85C(ObjE85C* self, u64 a1, u64 a2, u8* a3);

// 0x710000E85C
void InitE85C(ObjE85C* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 t0 = v0 + (u64)a2;
    u64 m35;
    if (t0 > v1) {
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        At<u64>(frame, 0x8) = (u64)a3;
        At<u64>(frame, 0x10) = a1;
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < t0) {
                l0 = t4;
                continue;
            }
            break;
        }
        u64 t5 = l0 << 2;
        At<u64>(frame, 0x18) = l0;
        Fn_7100022D00(frame + 0x38, t5);
        u64 v2 = self->mUnk08;
        u64 t6 = At<u64>(frame, 0x10) - v2;
        u64 v4 = At<u64>(frame, 0x38);
        u64 t7 = (s64)t6 >> 2;
        u64 m5;
        if ((s64)t6 < (s64)1) {
            m5 = 0;
        } else {
            u64 t8 = (u64)(((s64)t7 > (s64)1) ? t7 : 0 + 1);
            u64 t9 = t8 << 2;
            u64 l1 = 0;
            for (;;) {
                u8* t10 = (u8*)((u64)((u8*)self->mUnk08) + l1);
                u32 v6 = At<u32>(t10, 0);
                u8* t11 = (u8*)((u64)((u8*)v4) + l1);
                At<u32>(t11, 0) = v6;
                if (t9 != (u64)((u8*)l1 + 0x4)) {
                    l1 = (u64)l1 + 0x4;
                    continue;
                }
                break;
            }
            m5 = t8;
        }
        u64 m12;
        if ((u64)a2 == 0) {
            m12 = m5;
        } else {
            u8* v7 = At<u8*>(frame, 0x8);
            u64 t12 = m5 + (u64)a2;
            u64 t13 = (u64)&((f32*)(v4))[m5];
            u64 l2 = a2;
            u64 l3 = t13;
            for (;;) {
                u64 t14 = l2 - 1;
                At<u32>(l3, 0) = At<u32>(v7, 0);
                if (l2 == 1) {
                    break;
                }
                l2 = t14;
                l3 = (u64)l3 + 0x4;
            }
            m12 = t12;
        }
        u64 v9 = (u64)(s32)self->mUnk00;
        if (!(t7 >= v9)) {
            u64 t15 = (u64)&((f32*)(v4))[m12];
            u64 l4 = t7;
            u64 l5 = t15;
            for (;;) {
                u8* t16 = (u8*)((u64)&((f32*)(self->mUnk08))[l4]);
                At<u32>(l5, 0) = At<u32>(t16, 0);
                u64 v12 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l4 + 0x1) < v12) {
                    l4 = (u64)l4 + 0x1;
                    l5 = (u64)l5 + 0x4;
                    continue;
                }
                break;
            }
        }
        u64 r1 = Free(self->mUnk08);
        u32 v14 = self->mUnk00;
        self->mUnk08 = v4;
        u32 t17 = v14 + (u32)a2;
        u64 v15 = At<u64>(frame, 0x18);
        self->mUnk00 = t17;
        self->mUnk04 = (u32)v15;
        m35 = r1;
    } else {
        u64 v16 = self->mUnk08;
        u64 t18 = (u64)a1 - v16;
        u64 t19 = (s64)t18 >> 2;
        u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t18 >> 2));
        if (!((s64)(u64)(t20 + v0) < 0)) {
            u64 t21 = (u64)&((f32*)(v16))[(u64)a2];
            u64 t22 = t21 - 4;
            u64 l6 = v0;
            for (;;) {
                u8* t23 = (u8*)((u64)&((f32*)(self->mUnk08))[l6]);
                u32 v18 = At<u32>(t23, -4);
                u8* t24 = (u8*)((u64)&((f32*)(t22))[l6]);
                At<u32>(t24, 0) = v18;
                if (t19 != (u64)((u8*)l6 - 1)) {
                    l6 = (u64)l6 - 1;
                    continue;
                }
                break;
            }
        }
        if ((u64)a2 != 0) {
            u64 t25 = (u64)&((f32*)(v16))[t19];
            u64 l7 = t25;
            u64 l8 = a2;
            for (;;) {
                u64 t26 = l8 - 1;
                At<u32>(l7, 0) = At<u32>(a3, 0);
                if (l8 == 1) {
                    break;
                }
                l7 = (u64)l7 + 0x4;
                l8 = t26;
            }
        }
        u32 v20 = self->mUnk00;
        self->mUnk00 = v20 + (u32)a2;
        m35 = (u64)self;
    }
}
