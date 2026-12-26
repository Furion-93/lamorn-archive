// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 SetDrawn(u64, u64) __asm__("Fn_71006A5B30");

struct ObjB9C704 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x108];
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
    u32 v0 = self->mUnk558;
    u32 t0 = (u32)(((u32)(v0 & 0x40u) == 0) ? 1 : 0);
    u64 m27;
    if ((((t0 ^ (u32)a1) >> 0) & 1) != 0) {
        m27 = (u64)self;
    } else {
        u64 v1 = self->mUnk110;
        u32 t2 = (u32)(((u32)((u32)a1 & 1) != 0) ? 0x40u : 0);
        self->mUnk558 = (u16)((v0 & 0xFFFFFFBFu) | t2);
        u64 m0;
        if (v1 == 0) {
            m0 = (u64)self;
        } else {
            u32 r0 = ((u32 (*)(void*))At<u64>((u8*)self->mUnk00, 0x80))(self);
            u64 r1 = SetDrawn(v1, (u64)(r0 & 1));
            m0 = r1;
        }
        u64 v4 = (u64)(s32)self->mUnk4B8;
        u64 m5;
        if ((u32)v4 != 0) {
            u8* v5 = (u8*)self->mUnk4C0;
            u64 m2;
            u64 l0 = m0;
            u64 l1 = v4 << 4;
            u64 l2 = (u64)v5 + 0x8;
            for (;;) {
                u64 v6 = At<u64>(l2, 0);
                u64 r2 = ((u64 (*)(u64, u64))VtableEntry(v6, 0x1C0))(v6, (u64)((u32)a1 & 1));
                u64 t8 = l1 - 0x10ull;
                if (l1 == 0x10ull) {
                    m2 = r2;
                    break;
                }
                l0 = r2;
                l1 = t8;
                l2 = (u64)l2 + 0x10;
            }
            m5 = m2;
        } else {
            m5 = m0;
        }
        u64 v9 = (u64)(s32)self->mUnk4C8;
        u64 m11;
        if ((u32)v9 != 0) {
            u8* v10 = (u8*)self->mUnk4D0;
            u64 m8;
            u64 l3 = m5;
            u64 l4 = v9 << 4;
            u64 l5 = (u64)v10 + 0x8;
            for (;;) {
                u64 v11 = At<u64>(l5, 0);
                u64 r3 = ((u64 (*)(u64, u64))VtableEntry(v11, 0x1C0))(v11, (u64)((u32)a1 & 1));
                u64 t11 = l4 - 0x10ull;
                if (l4 == 0x10ull) {
                    m8 = r3;
                    break;
                }
                l3 = r3;
                l4 = t11;
                l5 = (u64)l5 + 0x10;
            }
            m11 = m8;
        } else {
            m11 = m5;
        }
        u64 v14 = (u64)(s32)self->mUnk4D8;
        u64 m17;
        if ((u32)v14 != 0) {
            u8* v15 = (u8*)self->mUnk4E0;
            u64 m14;
            u64 l6 = m11;
            u64 l7 = v14 << 4;
            u64 l8 = (u64)v15 + 0x8;
            for (;;) {
                u64 v16 = At<u64>(l8, 0);
                u64 r4 = ((u64 (*)(u64, u64))VtableEntry(v16, 0x1C0))(v16, (u64)((u32)a1 & 1));
                u64 t14 = l7 - 0x10ull;
                if (l7 == 0x10ull) {
                    m14 = r4;
                    break;
                }
                l6 = r4;
                l7 = t14;
                l8 = (u64)l8 + 0x10;
            }
            m17 = m14;
        } else {
            m17 = m11;
        }
        u64 v19 = (u64)(s32)self->mUnk4E8;
        u64 m23;
        if ((u32)v19 != 0) {
            u8* v20 = (u8*)self->mUnk4F0;
            u64 m20;
            u64 l9 = m17;
            u64 l10 = v19 << 4;
            u64 l11 = (u64)v20 + 0x8;
            for (;;) {
                u64 v21 = At<u64>(l11, 0);
                u64 r5 = ((u64 (*)(u64, u64))VtableEntry(v21, 0x1C0))(v21, (u64)((u32)a1 & 1));
                u64 t17 = l10 - 0x10ull;
                if (l10 == 0x10ull) {
                    m20 = r5;
                    break;
                }
                l9 = r5;
                l10 = t17;
                l11 = (u64)l11 + 0x10;
            }
            m23 = m20;
        } else {
            m23 = m17;
        }
        m27 = m23;
    }

}
