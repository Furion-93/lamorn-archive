// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjF642B0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
};

u32 Fn_7100F642B0(ObjF642B0* self) __asm__("Fn_7100F642B0");

// 0x7100F642B0
u32 Fn_7100F642B0(ObjF642B0* self) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u8* t0 = (u8*)((u64)(v1 + (v2 << 2)));
        u64 m1 = (u8*)v1 == t0 ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m10 = m1;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x2095A979u) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m10 = m4;
    }
    u32 v6 = At<u32>(m10, 0);
    self->mUnkE0 = v6;
    if (!((u32)(v6 + 1) == 0)) {
        u64 v7 = At<u64>(v0, 0xF0);
        u64 v8 = (u64)(s32)At<u32>(v0, 0xE8);
        u64 m24;
        if ((u32)v8 == 0) {
            u64 m15 = v7 == (v7 + (v8 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v7 - v7);
            m24 = m15;
        } else {
            u64 m18;
            u64 l2 = v7;
            u64 l3 = v8 << 2;
            for (;;) {
                u32 v10 = At<u32>(l2, 0);
                if (v10 == 0xD0368513u) {
                    u64 t12 = (u64)&((f32*)(v7))[v8];
                    if (l2 == t12) {
                        m18 = (u64)kNoParam;  // cold
                        break;
                    }
                    m18 = At<u64>(v0, 0xB0) + (l2 - v7);
                    break;
                }
                u64 t15 = l3 - 4;
                if (l3 == 4) {
                    m18 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t15;
            }
            m24 = m18;
        }
        u32 v12 = At<u32>(m24, 0);
        self->mUnkE8 = v12;
        u64 v13 = At<u64>(v0, 0xF0);
        u64 v14 = (u64)(s32)At<u32>(v0, 0xE8);
        u64 m37;
        if ((u32)v14 == 0) {
            u64 m28 = v13 == (v13 + (v14 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v13 - v13);
            m37 = m28;
        } else {
            u64 m31;
            u64 l4 = v13;
            u64 l5 = v14 << 2;
            for (;;) {
                u32 v16 = At<u32>(l4, 0);
                if (v16 == 0x228A335Du) {
                    if (l4 == (v13 + (v14 << 2))) {
                        m31 = (u64)kNoParam;  // cold
                        break;
                    }
                    m31 = At<u64>(v0, 0xB0) + (l4 - v13);
                    break;
                }
                u64 t23 = l5 - 4;
                if (l5 == 4) {
                    m31 = (u64)kNoParam;
                    break;
                }
                l4 = (u64)l4 + 0x4;
                l5 = t23;
            }
            m37 = m31;
        }
        u32 v18 = At<u32>(m37, 0);
        self->mUnkE4 = v18;
        u64 v19 = At<u64>(v0, 0xF0);
        u64 v20 = (u64)(s32)At<u32>(v0, 0xE8);
        u64 m51;
        if ((u32)v20 == 0) {
            u64 m40 = v19 == (v19 + (v20 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v19 - v19);
            m51 = m40;
        } else {
            u64 m44;
            u64 l6 = v19;
            u64 l7 = v20 << 2;
            for (;;) {
                u32 v22 = At<u32>(l6, 0);
                if (v22 == 0xD5DCB013u) {
                    if (l6 == (v19 + (v20 << 2))) {
                        m44 = (u64)kNoParam;  // cold
                        break;
                    }
                    m44 = At<u64>(v0, 0xB0) + (l6 - v19);
                    break;
                }
                u64 t31 = l7 - 4;
                if (l7 == 4) {
                    m44 = (u64)kNoParam;
                    break;
                }
                l6 = (u64)l6 + 0x4;
                l7 = t31;
            }
            m51 = m44;
        }
        u32 v24 = At<u32>(m51, 0);
        self->mUnkEC = v24;
    }
    u32 t32 = (u32)(((u32)(v6 + 1) != 0) ? 1 : 0);
    return t32;
}
