// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool ChannelCountsUser_HasPending(u64, u64, u64) __asm__("_ZNK17ChannelCountsUser10HasPendingEPKhPKi");

struct ObjBAD818 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u32 GetBAD818(ObjBAD818* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x7100BAD818
u32 GetBAD818(ObjBAD818* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 v1 = (u64)(s32)At<u32>(a1, 0);
    u8* v2 = (u8*)self->mUnk20;
    u32 t0 = v0 - 1;
    u64 m4;
    if (t0 <= 1) {
        u64 m1;
        if (v2 != 0) {
            u32 v3 = At<u32>(v2, 0x208);
            u64 m0;
            if (v3 == 0) {
                m0 = self->mUnk18;
            } else {
                m0 = At<u64>(v2, 0x408);
            }
            m1 = m0;
        } else {
            m1 = self->mUnk18;
        }
        m4 = m1;
    } else {
        u64 m3;
        if (v2 != 0) {
            u32 v7 = At<u32>(v2, 0);
            u64 m2;
            if (v7 == 0) {
                m2 = self->mUnk08;
            } else {
                m2 = At<u64>(v2, 0x200);
            }
            m3 = m2;
        } else {
            m3 = self->mUnk08;
        }
        m4 = m3;
    }
    u64 t1 = m4 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u;
    bool r0 = ChannelCountsUser_HasPending(t1, a2, a3);
    u32 m24;
    if (r0) {
        u64 m20;
        if (t0 <= 1) {
            u64 m11;
            if (v0 == 2) {
                u32 t2 = (u32)v1 + 1;
                u32 m7;
                u64 m8;
                if (v2 != 0) {
                    u32 v11 = At<u32>(v2, 0x208);
                    u32 v12 = self->mUnk10;
                    u32 t3 = (v11 == 0) ? v12 : v11;
                    u32 t4 = (u32)(t3 == 0 ? 0 : ((s32)t2 == (u32)1 << 31 && (s32)t3 == -1) ? (s32)t2 : (s32)t2 / (s32)t3);
                    u32 t5 = t2 - t4 * t3;
                    u64 m5;
                    if (v11 == 0) {
                        m5 = self->mUnk18;
                    } else {
                        m5 = At<u64>(v2, 0x408);
                    }
                    m7 = t5;
                    m8 = m5;
                } else {
                    u32 v15 = self->mUnk10;
                    u32 t6 = (u32)(v15 == 0 ? 0 : ((s32)t2 == (u32)1 << 31 && (s32)v15 == -1) ? (s32)t2 : (s32)t2 / (s32)v15);
                    u32 t7 = t2 - t6 * v15;
                    u64 v16 = self->mUnk18;
                    m7 = t7;
                    m8 = v16;
                }
                u64 t8 = m8 + (u64)(s64)(s32)m7 * (u64)(s64)(s32)0x28u;
                m11 = t8;
            } else {
                u64 m10;
                if (v2 != 0) {
                    u32 v17 = At<u32>(v2, 0x208);
                    u64 m9;
                    if (v17 == 0) {
                        m9 = self->mUnk18;
                    } else {
                        m9 = At<u64>(v2, 0x408);
                    }
                    m10 = m9;
                } else {
                    m10 = self->mUnk18;
                }
                u64 t9 = m10 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u;
                m11 = t9;
            }
            m20 = m11;
        } else {
            u32 t10 = (u32)v1 + 1;
            u32 m18;
            u64 m19;
            if (v2 != 0) {
                u32 v21 = At<u32>(v2, 0);
                u32 m15;
                u64 m16;
                if (v21 == 0) {
                    u32 v22 = self->mUnk00;
                    u32 t11 = (u32)(v22 == 0 ? 0 : ((s32)t10 == (u32)1 << 31 && (s32)v22 == -1) ? (s32)t10 : (s32)t10 / (s32)v22);
                    u32 t12 = t10 - t11 * v22;
                    u64 v23 = self->mUnk08;
                    m15 = t12;
                    m16 = v23;
                } else {
                    u32 t13 = (u32)(v21 == 0 ? 0 : ((s32)t10 == (u32)1 << 31 && (s32)v21 == -1) ? (s32)t10 : (s32)t10 / (s32)v21);
                    u32 t14 = t10 - t13 * v21;
                    u64 v24 = At<u64>(v2, 0x200);
                    m15 = t14;
                    m16 = v24;
                }
                m18 = m15;
                m19 = m16;
            } else {
                u32 v25 = self->mUnk00;
                u32 t15 = (u32)(v25 == 0 ? 0 : ((s32)t10 == (u32)1 << 31 && (s32)v25 == -1) ? (s32)t10 : (s32)t10 / (s32)v25);
                u32 t16 = t10 - t15 * v25;
                u64 v26 = self->mUnk08;
                m18 = t16;
                m19 = v26;
            }
            u64 t17 = m19 + (u64)(s64)(s32)m18 * (u64)(s64)(s32)0x28u;
            m20 = t17;
        }
        bool r1 = ChannelCountsUser_HasPending(m20, a2, a3);
        u32 m23;
        if (!r1) {
            m23 = 0;
        } else {
            m23 = At<f32>(a1, 0x8) < f0;
        }
        m24 = m23;
    } else {
        m24 = 0;
    }
    return m24;
}
