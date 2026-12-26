// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_71004A63B0(void*, void*) __asm__("Fn_71004A63B0");
u64 Init4A6280(void*, void*) __asm__("_Z10Init4A6280P9Obj4A6280Ph");

struct Obj4A60B0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Init4A60B0(Obj4A60B0* self, u8* a1, u8* a2);

// 0x71004A60B0
u64 Init4A60B0(Obj4A60B0* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0);
    u32 v1 = self->mUnk00;
    u32 m6;
    u64 m4;
    if (v0 < v1) {
        u64 r0 = Init4A6280(self, a1);
        m6 = At<u32>(a1, 0);
        m4 = r0;
    } else {
        m6 = v0;
        m4 = (u64)self;
    }
    u32 v3 = At<u32>(a2, 0);
    if (v3 < m6) {
        u64 v4 = At<u64>(a2, 0x10);
        u64 v5 = At<u64>(a2, 0x4);
        u64 v6 = At<u64>(gNullOwner, 0);
        u64 v7 = At<u64>(a2, 0x18);
        At<u64>(a2, 0x10) = 0;
        At<u64>(a2, 0x18) = v6;
        ADD_REF_COUNT(v6);
        u64 v8 = At<u64>(a1, 0);
        At<u32>(a2, 0x8) = At<u32>(a1, 0x8);
        At<u64>(a2, 0) = v8;
        u64 r1 = Fn_71004A63B0((u8*)a2 + 0x10, (u8*)a1 + 0x10);
        u32 v10 = self->mUnk00;
        u64 m36;
        u64 m33;
        if (v3 >= v10) {
            u64 v11 = At<u64>(a1, 0x10);
            At<u32>(a1, 0) = v3;
            At<u64>(a1, 0x4) = v5;
            u64 m18;
            u64 m15;
            if (v11 == v4) {
                m18 = v7;
                m15 = r1;
            } else {
                u32 m10 = DROP_REF_COUNT(At<u64>(a1, 0x18));
                u64 m11;
                if ((s32)m10 > 0) {
                    m11 = r1;
                } else {
                    u64 v13 = At<u64>(a1, 0x18);
                    u64 r2 = ((u64 (*)(u64))VtableEntry(v13, 0x8))(v13);
                    m11 = r2;
                }
                At<u64>(a1, 0x10) = v4;
                At<u64>(a1, 0x18) = v7;
                ADD_REF_COUNT(v6);
                m18 = v6;
                m15 = m11;
            }
            m36 = m18;
            m33 = m15;
        } else {
            u64 v16 = At<u64>(self, 0);
            At<u32>(a1, 0x8) = self->mUnk08;
            At<u64>(a1, 0) = v16;
            u64 r3 = Fn_71004A63B0((u8*)a1 + 0x10, (u8*)self + 0x10);
            u64 v18 = self->mUnk10;
            self->mUnk00 = v3;
            At<u64>(self, 0x4) = v5;
            u64 m30;
            u64 m27;
            if (v18 == v4) {
                m30 = v7;
                m27 = r3;
            } else {
                u32 m22 = DROP_REF_COUNT(self->mUnk18);
                u64 m23;
                if ((s32)m22 < (s32)1) {
                    u64 v20 = self->mUnk18;
                    u64 r4 = ((u64 (*)(u64))VtableEntry(v20, 0x8))(v20);
                    m23 = r4;
                } else {
                    m23 = r3;
                }
                self->mUnk10 = v4;
                self->mUnk18 = v7;
                ADD_REF_COUNT(v6);
                m30 = v6;
                m27 = m23;
            }
            m36 = m30;
            m33 = m27;
        }
        if ((s32)DROP_REF_COUNT(m36) > 0) {
            return m33;
        } else {
            u64 v24 = (u64)VtableEntry(m36, 0x8);
            return ((u64 (*)(u64, u64))v24)(m36, v24);
        }
    } else {
        return m4;
    }
}
