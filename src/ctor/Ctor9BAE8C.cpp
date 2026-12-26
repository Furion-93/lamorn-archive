// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 GetParamE860F513(void*) __asm__("_Z16GetParamE860F513PK8ParamSet");

struct Obj9BAE8C {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
};

u32 Init9BAE8C(Obj9BAE8C* self, u8* a1);

// 0x71009BAE8C
u32 Init9BAE8C(Obj9BAE8C* self, u8* a1) {
    u64 r0 = GetParamE860F513(a1);
    self->mUnk20 = (u32)r0;
    u32 m44;
    if ((u32)((u32)r0 + 1) == 0) {
        u64 v0 = At<u64>(a1, 0xF0);
        u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m9;
        if ((u32)v1 == 0) {
            u64 m0;
            if (v0 == (v0 + (v1 << 2))) {
                m0 = (u64)kNoParam;
            } else {
                m0 = At<u64>(a1, 0xB0) + (v0 - v0);
            }
            m9 = m0;
        } else {
            u64 m3;
            u64 l0 = v0;
            u64 l1 = v1 << 2;
            for (;;) {
                u32 v3 = At<u32>(l0, 0);
                if (v3 == 0x81519976u) {
                    if (l0 == (v0 + (v1 << 2))) {
                        m3 = (u64)kNoParam;
                        break;
                    } else {
                        m3 = At<u64>(a1, 0xB0) + (l0 - v0);
                        break;
                    }
                } else {
                    u64 t7 = l1 - 4;
                    if (l1 == 4) {
                        m3 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t7;
                }
            }
            m9 = m3;
        }
        u32 v5 = At<u32>(m9, 0);
        self->mUnk2C = v5;
        u32 m26;
        if ((u32)(v5 + 1) != 0) {
            u64 v6 = At<u64>(a1, 0xF0);
            u64 v7 = (u64)(s32)At<u32>(a1, 0xE8);
            u64 m22;
            if ((u32)v7 == 0) {
                u64 t8 = (u64)&((f32*)(v6))[v7];
                u64 m13;
                if (v6 == t8) {
                    m13 = (u64)kNoParam;
                } else {
                    m13 = At<u64>(a1, 0xB0) + (v6 - v6);
                }
                m22 = m13;
            } else {
                u64 m16;
                u64 l2 = v6;
                u64 l3 = v7 << 2;
                for (;;) {
                    u32 v9 = At<u32>(l2, 0);
                    if (v9 == 0x1F4352A4u) {
                        if (l2 == (v6 + (v7 << 2))) {
                            m16 = (u64)kNoParam;
                            break;
                        } else {
                            m16 = At<u64>(a1, 0xB0) + (l2 - v6);
                            break;
                        }
                    } else {
                        u64 t15 = l3 - 4;
                        if (l3 == 4) {
                            m16 = (u64)kNoParam;
                            break;
                        }
                        l2 = (u64)l2 + 0x4;
                        l3 = t15;
                    }
                }
                m22 = m16;
            }
            u32 v11 = At<u32>(m22, 0);
            self->mUnk30 = v11;
            u32 t16 = (u32)(((u32)(v11 + 1) != 0) ? 1 : 0);
            m26 = t16;
        } else {
            m26 = 0;
        }
        m44 = m26;
    } else {
        u64 v12 = At<u64>(a1, 0xF0);
        u64 v13 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m40;
        if ((u32)v13 == 0) {
            u64 m31;
            if (v12 == (v12 + (v13 << 2))) {
                m31 = (u64)kNoParam;
            } else {
                m31 = At<u64>(a1, 0xB0) + (v12 - v12);
            }
            m40 = m31;
        } else {
            u64 m34;
            u64 l4 = v12;
            u64 l5 = v13 << 2;
            for (;;) {
                u32 v15 = At<u32>(l4, 0);
                if (v15 == 0x1F4352A4u) {
                    if (l4 == (v12 + (v13 << 2))) {
                        m34 = (u64)kNoParam;
                        break;
                    } else {
                        m34 = At<u64>(a1, 0xB0) + (l4 - v12);
                        break;
                    }
                } else {
                    u64 t24 = l5 - 4;
                    if (l5 == 4) {
                        m34 = (u64)kNoParam;
                        break;
                    }
                    l4 = (u64)l4 + 0x4;
                    l5 = t24;
                }
            }
            m40 = m34;
        }
        u32 v17 = At<u32>(m40, 0);
        self->mUnk30 = v17;
        u32 t25 = (u32)(((u32)(v17 + 1) != 0) ? 1 : 0);
        m44 = t25;
    }
    return m44;
}
