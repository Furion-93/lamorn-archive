// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100188308(void*, void*) __asm__("Fn_7100188308");

struct ObjB9C84C {
    u8 mPad00[0x100];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x3B0];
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

void GetB9C84C(ObjB9C84C* self, u8* a1);

// 0x7100B9C84C
void GetB9C84C(ObjB9C84C* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk100;
    u64 m3;
    void* m5;
    if (v0 == 0) {
        m3 = (u64)self;
        m5 = a1;
    } else {
        u64 v1 = At<u64>(v0, 0x38);
        u64 m0;
        void* m2;
        if (v1 == 0) {
            m0 = (u64)self;
            m2 = a1;
        } else {
            u64 r0 = Fn_7100188308(At<u8*>(a1, 0) + 0xA0, v0 + 0x38);
            m0 = r0;
            m2 = a1;
        }
        m3 = m0;
        m5 = m2;
    }
    u32 v3 = self->mUnk558;
    u32 m14;
    u64 m12;
    if (((v3 >> 1) & 1) != 0) {
        u64 v4 = (u64)(s32)self->mUnk4B8;
        u32 m11;
        u64 m9;
        if ((u32)v4 == 0) {
            m11 = v3;
            m9 = m3;
        } else {
            u8* v5 = (u8*)self->mUnk4C0;
            u64 m6;
            u64 l0 = m3;
            u64 l1 = v4 << 4;
            u64 l2 = (u64)v5 + 0x8;
            for (;;) {  // warm
                u64 v6 = At<u64>(l2, 0);  // warm 10
                u64 r1 = ((u64 (*)(u64, void*))VtableEntry(v6, 0x1A8))(v6, m5);  // warm 10
                u64 t1 = l1 - 0x10ull;  // warm 10
                if (l1 == 0x10ull) {  // warm 10
                    m6 = r1;  // warm 10
                    break;  // warm 10
                }
                l0 = r1;  // warm 10
                l1 = t1;  // warm 10
                l2 = (u64)l2 + 0x10;  // warm 10
            }
            m11 = self->mUnk558;
            m9 = m6;
        }
        m14 = m11;
        m12 = m9;
    } else {
        m14 = v3;
        m12 = m3;
    }
    u32 m23;
    u64 m21;
    if (((m14 >> 2) & 1) != 0) {
        u64 v10 = (u64)(s32)self->mUnk4C8;
        u32 m20;
        u64 m18;
        if ((u32)v10 == 0) {
            m20 = m14;
            m18 = m12;
        } else {
            u8* v11 = (u8*)self->mUnk4D0;
            u64 m15;
            u64 l3 = m12;
            u64 l4 = v10 << 4;
            u64 l5 = (u64)v11 + 0x8;
            for (;;) {
                u64 v12 = At<u64>(l5, 0);
                u64 r2 = ((u64 (*)(u64, void*))VtableEntry(v12, 0x1A8))(v12, m5);
                u64 t3 = l4 - 0x10ull;
                if (l4 == 0x10ull) {
                    m15 = r2;
                    break;
                }
                l3 = r2;
                l4 = t3;
                l5 = (u64)l5 + 0x10;
            }
            m20 = self->mUnk558;
            m18 = m15;
        }
        m23 = m20;
        m21 = m18;
    } else {
        m23 = m14;
        m21 = m12;
    }
    u32 m32;
    u64 m30;
    if (((m23 >> 3) & 1) != 0) {
        u64 v16 = (u64)(s32)self->mUnk4D8;
        u32 m29;
        u64 m27;
        if ((u32)v16 == 0) {
            m29 = m23;
            m27 = m21;
        } else {
            u8* v17 = (u8*)self->mUnk4E0;
            u64 m24;
            u64 l6 = m21;
            u64 l7 = v16 << 4;
            u64 l8 = (u64)v17 + 0x8;
            for (;;) {
                u64 v18 = At<u64>(l8, 0);
                u64 r3 = ((u64 (*)(u64, void*))VtableEntry(v18, 0x1A8))(v18, m5);
                u64 t5 = l7 - 0x10ull;
                if (l7 == 0x10ull) {
                    m24 = r3;
                    break;
                }
                l6 = r3;
                l7 = t5;
                l8 = (u64)l8 + 0x10;
            }
            m29 = self->mUnk558;
            m27 = m24;
        }
        m32 = m29;
        m30 = m27;
    } else {
        m32 = m23;
        m30 = m21;
    }
    u64 m39;
    if (((m32 >> 4) & 1) == 0) {
        m39 = m30;
    } else {
        u64 v22 = (u64)(s32)self->mUnk4E8;
        u64 m36;
        if ((u32)v22 == 0) {
            m36 = m30;
        } else {
            u8* v23 = (u8*)self->mUnk4F0;
            u64 m33;
            u64 l9 = m30;
            u64 l10 = v22 << 4;
            u64 l11 = (u64)v23 + 0x8;
            for (;;) {
                u64 v24 = At<u64>(l11, 0);
                u64 r4 = ((u64 (*)(u64, void*))VtableEntry(v24, 0x1A8))(v24, m5);
                u64 t7 = l10 - 0x10ull;
                if (l10 == 0x10ull) {
                    m33 = r4;
                    break;
                }
                l9 = r4;
                l10 = t7;
                l11 = (u64)l11 + 0x10;
            }
            m36 = m33;
        }
        m39 = m36;
    }

}
