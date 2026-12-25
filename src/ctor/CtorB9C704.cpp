// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006A5B30(u64, u64) __asm__("Fn_71006A5B30");

struct ObjB9C704 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x108];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x3A0];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x4];
    u64 mUnk4C0;  // 0x4C0
    u32 mUnk4C8;  // 0x4C8
    u8 mPad4CC[0x4];
    u64 mUnk4D0;  // 0x4D0
    u32 mUnk4D8;  // 0x4D8
    u8 mPad4DC[0x4];
    u64 mUnk4E0;  // 0x4E0
    u32 mUnk4E8;  // 0x4E8
    u8 mPad4EC[0x4];
    u64 mUnk4F0;  // 0x4F0
    u8 mPad4F8[0x60];
    u16 mUnk558;  // 0x558
};

void InitB9C704(ObjB9C704* self, u64 a1);

// 0x7100B9C704
void InitB9C704(ObjB9C704* self, u64 a1) {
    u32 v0 = (u32)self->mUnk558;
    u32 t0 = (u32)(((u32)(v0 & 0x40u) == 0) ? 1 : 0);
    u32 t1 = (u32)(t0 ^ (u32)a1);
    u64 m27;
    if (((t1 >> 0) & 1) != 0) {
        m27 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk110;
        u32 t2 = (u32)(((u32)((u32)a1 & 0x1u) != 0) ? 0x40u : 0x0u);
        u32 t3 = (u32)(v0 & 0xFFFFFFBFu);
        u32 t4 = (u32)(t3 | t2);
        self->mUnk558 = (u16)t4;
        u64 m0;
        if (v1 == 0) {
            m0 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk00;
            u64 v3 = At<u64>((void*)v2, 0x80);
            u32 r0 = ((u32 (*)(void*))v3)(self);
            u32 t5 = (u32)(r0 & 0x1u);
            u64 r1 = Fn_71006A5B30(v1, (u64)t5);
            m0 = r1;
        }
        u64 v4 = (u64)(s32)self->mUnk4B8;
        u64 m5;
        if ((u32)v4 != 0) {
            u64 v5 = self->mUnk4C0;
            u64 t6 = (u64)(v4 << 4);
            u64 m2;
            u64 l0 = m0;
            u64 l1 = t6;
            u64 l2 = (u64)(u64)(u8*)v5 + 0x8;
            for (;;) {
                u64 v6 = At<u64>((void*)l2, 0x0);
                u32 t7 = (u32)((u32)a1 & 0x1u);
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x1C0);
                u64 r2 = ((u64 (*)(u64, u64))v8)(v6, (u64)t7);
                u64 t8 = (u64)(l1 - 0x10ull);
                if (l1 == 0x10ull) {
                    m2 = r2;
                    break;
                } else {
                    u64 nl0 = r2;
                    u64 nl1 = t8;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            m5 = m2;
        } else {
            m5 = m0;
        }
        u64 v9 = (u64)(s32)self->mUnk4C8;
        u64 m11;
        if ((u32)v9 != 0) {
            u64 v10 = self->mUnk4D0;
            u64 t9 = (u64)(v9 << 4);
            u64 m8;
            u64 l3 = m5;
            u64 l4 = t9;
            u64 l5 = (u64)(u64)(u8*)v10 + 0x8;
            for (;;) {
                u64 v11 = At<u64>((void*)l5, 0x0);
                u32 t10 = (u32)((u32)a1 & 0x1u);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x1C0);
                u64 r3 = ((u64 (*)(u64, u64))v13)(v11, (u64)t10);
                u64 t11 = (u64)(l4 - 0x10ull);
                if (l4 == 0x10ull) {
                    m8 = r3;
                    break;
                } else {
                    u64 nl3 = r3;
                    u64 nl4 = t11;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
            m11 = m8;
        } else {
            m11 = m5;
        }
        u64 v14 = (u64)(s32)self->mUnk4D8;
        u64 m17;
        if ((u32)v14 != 0) {
            u64 v15 = self->mUnk4E0;
            u64 t12 = (u64)(v14 << 4);
            u64 m14;
            u64 l6 = m11;
            u64 l7 = t12;
            u64 l8 = (u64)(u64)(u8*)v15 + 0x8;
            for (;;) {
                u64 v16 = At<u64>((void*)l8, 0x0);
                u32 t13 = (u32)((u32)a1 & 0x1u);
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x1C0);
                u64 r4 = ((u64 (*)(u64, u64))v18)(v16, (u64)t13);
                u64 t14 = (u64)(l7 - 0x10ull);
                if (l7 == 0x10ull) {
                    m14 = r4;
                    break;
                } else {
                    u64 nl6 = r4;
                    u64 nl7 = t14;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            }
            m17 = m14;
        } else {
            m17 = m11;
        }
        u64 v19 = (u64)(s32)self->mUnk4E8;
        u64 m23;
        if ((u32)v19 != 0) {
            u64 v20 = self->mUnk4F0;
            u64 t15 = (u64)(v19 << 4);
            u64 m20;
            u64 l9 = m17;
            u64 l10 = t15;
            u64 l11 = (u64)(u64)(u8*)v20 + 0x8;
            for (;;) {
                u64 v21 = At<u64>((void*)l11, 0x0);
                u32 t16 = (u32)((u32)a1 & 0x1u);
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x1C0);
                u64 r5 = ((u64 (*)(u64, u64))v23)(v21, (u64)t16);
                u64 t17 = (u64)(l10 - 0x10ull);
                if (l10 == 0x10ull) {
                    m20 = r5;
                    break;
                } else {
                    u64 nl9 = r5;
                    u64 nl10 = t17;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                }
            }
            m23 = m20;
        } else {
            m23 = m17;
        }
        m27 = m23;
    }

}
