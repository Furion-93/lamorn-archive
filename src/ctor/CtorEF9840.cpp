// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjEF9840 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u32 GetEF9840(ObjEF9840* self);

// 0x7100EF9840
u32 GetEF9840(ObjEF9840* self) {
    u64 v0 = self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkE8;
    u8* t0 = (u8*)((u64)(v0 + (v1 << 2)));
    u64 t1 = v1 << 2;
    u64 m6;
    if ((u32)v1 == 0) {
        u64 m0;
        if ((u8*)v0 == t0) {
            m0 = (u64)kNoParam;
        } else {
            u64 v2 = self->mUnkB0;
            u64 t3 = v2 + (v0 - v0);
            m0 = t3;
        }
        m6 = m0;
    } else {
        u64 m2;
        u64 l0 = v0;
        u64 l1 = t1;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x97EE0FEAu) {
                if ((u8*)l0 == t0) {
                    m2 = (u64)kNoParam;
                    break;
                }
                u64 t4 = l0 - v0;
                u64 v4 = self->mUnkB0;
                u64 t5 = v4 + t4;
                m2 = t5;
                break;
            }
            u64 t6 = l1 - 4;
            if (l1 == 4) {
                m2 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t6;
        }
        m6 = m2;
    }
    u32 v5 = At<u32>(m6, 0);
    if ((u32)(v5 + 1) != 0) {
        return 1;
    }
    u64 m14;
    if ((u32)v1 == 0) {
        u64 m8;
        if ((u8*)v0 == t0) {
            m8 = (u64)kNoParam;
        } else {
            u64 t7 = v0 - v0;
            u64 v6 = self->mUnkB0;
            u64 t8 = v6 + t7;
            m8 = t8;
        }
        m14 = m8;
    } else {
        u64 m10;
        u64 l2 = v0;
        u64 l3 = t1;
        for (;;) {
            u32 v7 = At<u32>(l2, 0);
            if (v7 == 0xD5DCB013u) {
                if ((u8*)l2 == t0) {
                    m10 = (u64)kNoParam;
                    break;
                }
                u64 t9 = l2 - v0;
                u64 v8 = self->mUnkB0;
                m10 = v8 + t9;
                break;
            }
            u64 t11 = l3 - 4;
            if (l3 == 4) {
                m10 = (u64)kNoParam;
                break;
            }
            l2 = (u64)l2 + 0x4;
            l3 = t11;
        }
        m14 = m10;
    }
    u32 v9 = At<u32>(m14, 0);
    if ((u32)(v9 + 1) == 0) {
        u64 m26;
        if ((u32)v1 == 0) {
            u64 m16;
            if ((u8*)v0 == t0) {
                m16 = (u64)kNoParam;
            } else {
                u64 v10 = self->mUnkB0;
                u64 t12 = v0 - v0;
                u64 t13 = v10 + t12;
                m16 = t13;
            }
            m26 = m16;
        } else {
            u64 m20;
            u64 l4 = t1;
            u64 l5 = v0;
            for (;;) {
                u32 v11 = At<u32>(l5, 0);
                if (v11 == 0x3254E042u) {
                    if ((u8*)l5 == t0) {
                        m20 = (u64)kNoParam;
                        break;
                    }
                    u64 v12 = self->mUnkB0;
                    u64 t15 = v12 + (l5 - v0);
                    m20 = t15;
                    break;
                }
                u64 t16 = l4 - 4;
                if (l4 == 4) {
                    m20 = (u64)kNoParam;
                    break;
                }
                l4 = t16;
                l5 = (u64)l5 + 0x4;
            }
            m26 = m20;
        }
        u32 v13 = At<u32>(m26, 0);
        u32 t17 = (u32)(((u32)(v13 + 1) != 0) ? 1 : 0);
        return t17;
    }
    return 1;
}
