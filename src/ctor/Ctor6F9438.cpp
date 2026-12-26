// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj6F9438 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u32 Init6F9438(Obj6F9438* self);

// 0x71006F9438
u32 Init6F9438(Obj6F9438* self) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = v1 + (v2 << 2);
        u64 m1;
        if (v1 == t0) {
            m1 = (u64)kNoParam;
        } else {
            u64 t1 = v1 - v1;
            u64 t2 = At<u64>(v0, 0xB0) + t1;
            m1 = t2;
        }
        m10 = m1;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x7240E1B9u) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    u64 v5 = At<u64>(v0, 0xB0);
                    u64 t5 = l0 - v1;
                    u64 t6 = v5 + t5;
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m10 = m4;
    }
    u32 v6 = At<u32>(m10, 0);
    self->mUnk38 = v6;
    u64 v7 = At<u64>(v0, 0xF0);
    u64 v8 = (u64)(s32)At<u32>(v0, 0xE8);
    u32 t8 = (u32)(((u32)(v6 + 1) != 0) ? 1 : 0);
    u64 t9 = v7 + (v8 << 2);
    u64 t10 = v8 << 2;
    u64 m19;
    if ((u32)v8 == 0) {
        u64 m13;
        if ((u8*)v7 == (u8*)t9) {
            m13 = (u64)kNoParam;
        } else {
            u64 v9 = At<u64>(v0, 0xB0);
            u64 t12 = v9 + (v7 - v7);
            m13 = t12;
        }
        m19 = m13;
    } else {
        u64 m15;
        u64 l2 = v7;
        u64 l3 = t10;
        for (;;) {
            u32 v10 = At<u32>(l2, 0);
            if (v10 == 0xBDE4AB05u) {
                if (l2 == t9) {
                    m15 = (u64)kNoParam;
                    break;
                } else {
                    u64 t13 = l2 - v7;
                    u64 t14 = At<u64>(v0, 0xB0) + t13;
                    m15 = t14;
                    break;
                }
            } else {
                u64 t15 = l3 - 4;
                if (l3 == 4) {
                    m15 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t15;
            }
        }
        m19 = m15;
    }
    u32 v12 = At<u32>(m19, 0);
    u32 m30;
    if ((u32)(v12 + 1) != 0) {
        m30 = t8;
    } else {
        u64 m27;
        if ((u32)v8 == 0) {
            u64 m21;
            if (v7 == t9) {
                m21 = (u64)kNoParam;
            } else {
                u64 t16 = v7 - v7;
                u64 v13 = At<u64>(v0, 0xB0);
                u64 t17 = v13 + t16;
                m21 = t17;
            }
            m27 = m21;
        } else {
            u64 m23;
            u64 l4 = v7;
            u64 l5 = t10;
            for (;;) {
                u32 v14 = At<u32>(l4, 0);
                if (v14 == 0xE860F513u) {
                    if (l4 == t9) {
                        m23 = (u64)kNoParam;
                        break;
                    } else {
                        u64 t18 = l4 - v7;
                        m23 = At<u64>(v0, 0xB0) + t18;
                        break;
                    }
                } else {
                    u64 t20 = l5 - 4;
                    if (l5 == 4) {
                        m23 = (u64)kNoParam;
                        break;
                    }
                    l4 = (u64)l4 + 0x4;
                    l5 = t20;
                }
            }
            m27 = m23;
        }
        u32 v16 = At<u32>(m27, 0);
        u32 m29;
        if ((u32)(v16 + 1) == 0) {
            m29 = 0;
        } else {
            m29 = t8;
        }
        m30 = m29;
    }
    u64 m43;
    if ((u32)v8 == 0) {
        u64 m33;
        if (v7 == t9) {
            m33 = (u64)kNoParam;
        } else {
            u64 v17 = At<u64>(v0, 0xB0);
            u64 t21 = v7 - v7;
            u64 t22 = v17 + t21;
            m33 = t22;
        }
        m43 = m33;
    } else {
        u64 m37;
        u64 l6 = t10;
        u64 l7 = v7;
        for (;;) {
            u32 v18 = At<u32>(l7, 0);
            if (v18 == 0x4E5E62A8u) {
                if (l7 == t9) {
                    m37 = (u64)kNoParam;
                    break;
                } else {
                    u64 t24 = At<u64>(v0, 0xB0) + (l7 - v7);
                    m37 = t24;
                    break;
                }
            } else {
                u64 t25 = l6 - 4;
                if (l6 == 4) {
                    m37 = (u64)kNoParam;
                    break;
                }
                l6 = t25;
                l7 = (u64)l7 + 0x4;
            }
        }
        m43 = m37;
    }
    u32 v20 = At<u32>(m43, 0);
    u32 m48;
    if ((u32)(v20 + 1) == 0) {
        m48 = 0;
    } else {
        m48 = m30;
    }
    return m48;
}
