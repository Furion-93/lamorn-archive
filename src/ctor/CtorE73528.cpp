// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE73528 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

struct Arg1_E73528 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0xC];
    u32 mUnk10;  // 0x10
};

u64 Fn_7100E73528(ObjE73528* self, Arg1_E73528* a1) __asm__("Fn_7100E73528");

// 0x7100E73528
u64 Fn_7100E73528(ObjE73528* self, Arg1_E73528* a1) {
    u32 v0 = a1->mUnk10;
    if ((v0 - 1) <= 1) {
        u64 v1 = (u64)(s32)a1->mUnk00;
        if (v0 == 2) {
            u32 t1 = (u32)v1 + 1;
            u64 v2 = self->mUnk20;
            u32 m3;
            u64 m2;
            if (v2 != 0) {
                u32 v3 = At<u32>(v2, 0x208);
                u32 v4 = self->mUnk10;
                u32 t2 = (v3 == 0) ? v4 : v3;
                u32 t3 = (u32)(t2 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)t2 == -1) ? (s32)t1 : (s32)t1 / (s32)t2);
                u32 t4 = t1 - t3 * t2;
                u64 m0 = v3 == 0 ? self->mUnk18 : At<u64>(v2, 0x408);
                m3 = t4;
                m2 = m0;
            } else {
                u32 v7 = self->mUnk10;
                u32 t5 = (u32)(v7 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t1 : (s32)t1 / (s32)v7);
                u32 t6 = t1 - t5 * v7;
                u64 v8 = self->mUnk18;
                m3 = t6;
                m2 = v8;
            }
            u64 t7 = m2 + (u64)(s64)(s32)m3 * (u64)(s64)(s32)0x28u;
            return t7;
        }
        u64 v9 = self->mUnk20;
        u64 m5;
        if (v9 != 0) {
            u32 v10 = At<u32>(v9, 0x208);
            u64 m4 = v10 == 0 ? self->mUnk18 : At<u64>(v9, 0x408);
            m5 = m4;
        } else {
            m5 = self->mUnk18;
        }
        u64 t8 = m5 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u;
        return t8;
    }
    u32 v14 = a1->mUnk00;
    u32 t9 = v14 + 1;
    u64 v15 = self->mUnk20;
    u32 m10;
    u64 m11;
    if (v15 != 0) {
        u32 v16 = At<u32>(v15, 0);
        u32 m7;
        u64 m8;
        if (v16 == 0) {
            u32 v17 = self->mUnk00;
            u32 t10 = (u32)(v17 == 0 ? 0 : ((s32)t9 == (u32)1 << 31 && (s32)v17 == -1) ? (s32)t9 : (s32)t9 / (s32)v17);
            u32 t11 = t9 - t10 * v17;
            u64 v18 = self->mUnk08;
            m7 = t11;
            m8 = v18;
        } else {
            u32 t12 = (u32)(v16 == 0 ? 0 : ((s32)t9 == (u32)1 << 31 && (s32)v16 == -1) ? (s32)t9 : (s32)t9 / (s32)v16);
            u64 v19 = At<u64>(v15, 0x200);
            m7 = t9 - t12 * v16;
            m8 = v19;
        }
        m10 = m7;
        m11 = m8;
    } else {
        u32 v20 = self->mUnk00;
        u32 t14 = (u32)(v20 == 0 ? 0 : ((s32)t9 == (u32)1 << 31 && (s32)v20 == -1) ? (s32)t9 : (s32)t9 / (s32)v20);
        u32 t15 = t9 - t14 * v20;
        u64 v21 = self->mUnk08;
        m10 = t15;
        m11 = v21;
    }
    u64 t16 = m11 + (u64)(s64)(s32)m10 * (u64)(s64)(s32)0x28u;
    return t16;
}
