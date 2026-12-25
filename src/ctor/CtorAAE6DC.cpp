// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101882BA0[] __asm__("g_7101882BA0");
void Fn_ShutdownUnk643B04() __asm__("_Z17ShutdownUnk643B04v");

struct ObjAAE6DC {
    u8 mData[1];
};

u32 Fn_7100AAE6DC(ObjAAE6DC* self, f32 f0) __asm__("Fn_7100AAE6DC");

// 0x7100AAE6DC
u32 Fn_7100AAE6DC(ObjAAE6DC* self, f32 f0) {
    u64 v0 = At<u64>(G_7101882BA0, 0x18);
    u64 v1 = (u64)(s32)At<u32>(G_7101882BA0, 0x10);
    u32 m40;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 3));
        u32 m19;
        if (v0 == t0) {
            m19 = 0x0;
        } else {
            u64 v2 = At<u64>(G_7101882BA0, 0x8);
            u64 v3 = (u64)(s32)At<u32>(G_7101882BA0, 0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)((s64)t1 >> 3);
            u64 t3 = (u64)(v2 + (u64)((s64)t1 >> 1));
            u64 t4 = (u64)(v2 + (v3 << 2));
            u64 t5 = (u64)(t3 + 0x4ull);
            u64 m10;
            u64 m5;
            u64 m7;
            u64 m6;
            if (t4 == t5) {
                m10 = v0;
                m5 = v1;
                m7 = t2;
                m6 = t2;
            } else {
                f32 l0 = f0;
                u64 l1 = t2;
                for (;;) {
                    u64 t6 = (u64)((u64)(u64)((u8*)v2 + 0x4) + (l1 << 2));
                    f32 v4 = At<f32>((void*)t6, 0x0);
                    At<f32>((void*)t6, -0x4) = v4;
                    u64 t7 = (u64)(t6 + 0x4ull);
                    u64 v5 = At<u64>(G_7101882BA0, 0x8);
                    u64 v6 = (u64)(s32)At<u32>(G_7101882BA0, 0);
                    u64 t8 = (u64)(v5 + (v6 << 2));
                    if (t7 != t8) {
                        f32 nl0 = v4;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = At<u64>(G_7101882BA0, 0x18);
                u64 t9 = (u64)(v0 - v7);
                u64 v8 = (u64)(s32)At<u32>(G_7101882BA0, 0x10);
                u64 t10 = (u64)((s64)t9 >> 3);
                m10 = v7;
                m5 = v8;
                m7 = (u64)(u64)(u8*)l1 + 0x1;
                m6 = t10;
            }
            u64 t11 = (u64)(m10 + (m5 << 3));
            At<u32>(G_7101882BA0, 0) = (u32)m7;
            u64 m16;
            u64 m15;
            if (t11 != (u64)(u64)((u8*)v0 + 0x8)) {
                u64 l2 = (u64)(u64)(u8*)v0 + 0x8;
                u64 l3 = m6;
                for (;;) {
                    u64 v9 = At<u64>((void*)l2, 0x0);
                    u64 t12 = (u64)((u8*)m10) + (l3 << 3);
                    At<u64>((void*)t12, 0x0) = v9;
                    u64 v10 = At<u64>(G_7101882BA0, 0x18);
                    u64 v11 = (u64)(s32)At<u32>(G_7101882BA0, 0x10);
                    u64 t13 = (u64)(v10 + (v11 << 3));
                    if ((u64)(u64)((u8*)l2 + 0x8) != t13) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v12 = At<u32>(G_7101882BA0, 0);
                m16 = (u64)v12;
                m15 = (u64)(u64)(u8*)l3 + 0x1;
            } else {
                m16 = m7;
                m15 = m6;
            }
            At<u32>(G_7101882BA0, 0x10) = (u32)m15;
            u32 m17;
            if (t2 != (u64)(s32)(u32)m16) {
                m17 = 0x0;
            } else {
                Fn_ShutdownUnk643B04();
                m17 = 0x1;
            }
            m19 = m17;
        }
        m40 = m19;
    } else {
        u64 t14 = (u64)(v1 << 3);
        u32 m38;
        u64 l4 = t14;
        u64 l5 = v0;
        for (;;) {
            u64 v13 = At<u64>((void*)l5, 0x0);
            if (v13 != (u64)(u64)self) {
                u64 t15 = (u64)(l4 - 0x8ull);
                if (l4 != 0x8ull) {
                    u64 nl4 = t15;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m38 = 0x0;
                    break;
                }
            } else {
                u64 t16 = (u64)(v0 + (v1 << 3));
                if (l5 == t16) {
                    m38 = 0x0;
                    break;
                } else {
                    u64 v14 = At<u64>(G_7101882BA0, 0x8);
                    u64 v15 = (u64)(s32)At<u32>(G_7101882BA0, 0);
                    u64 t17 = (u64)(l5 - v0);
                    u64 t18 = (u64)((s64)t17 >> 3);
                    u64 t19 = (u64)(v14 + (u64)((s64)t17 >> 1));
                    u64 t20 = (u64)(v14 + (v15 << 2));
                    u64 t21 = (u64)(t19 + 0x4ull);
                    u64 m31;
                    u64 m26;
                    u64 m28;
                    u64 m27;
                    if (t20 == t21) {
                        m31 = v0;
                        m26 = v1;
                        m28 = t18;
                        m27 = t18;
                    } else {
                        f32 l6 = f0;
                        u64 l7 = t18;
                        for (;;) {
                            u64 t22 = (u64)((u64)(u64)((u8*)v14 + 0x4) + (l7 << 2));
                            f32 v16 = At<f32>((void*)t22, 0x0);
                            At<f32>((void*)t22, -0x4) = v16;
                            u64 t23 = (u64)(t22 + 0x4ull);
                            u64 v17 = At<u64>(G_7101882BA0, 0x8);
                            u64 v18 = (u64)(s32)At<u32>(G_7101882BA0, 0);
                            u64 t24 = (u64)(v17 + (v18 << 2));
                            if (t23 != t24) {
                                f32 nl6 = v16;
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v19 = At<u64>(G_7101882BA0, 0x18);
                        u64 t25 = (u64)(l5 - v19);
                        u64 v20 = (u64)(s32)At<u32>(G_7101882BA0, 0x10);
                        u64 t26 = (u64)((s64)t25 >> 3);
                        m31 = v19;
                        m26 = v20;
                        m28 = (u64)(u64)(u8*)l7 + 0x1;
                        m27 = t26;
                    }
                    u64 t27 = (u64)(m31 + (m26 << 3));
                    At<u32>(G_7101882BA0, 0) = (u32)m28;
                    u64 m37;
                    u64 m36;
                    if (t27 != (u64)(u64)((u8*)l5 + 0x8)) {
                        u64 l8 = (u64)(u64)(u8*)l5 + 0x8;
                        u64 l9 = m27;
                        for (;;) {
                            u64 v21 = At<u64>((void*)l8, 0x0);
                            u64 t28 = (u64)((u8*)m31) + (l9 << 3);
                            At<u64>((void*)t28, 0x0) = v21;
                            u64 v22 = At<u64>(G_7101882BA0, 0x18);
                            u64 v23 = (u64)(s32)At<u32>(G_7101882BA0, 0x10);
                            u64 t29 = (u64)(v22 + (v23 << 3));
                            if ((u64)(u64)((u8*)l8 + 0x8) != t29) {
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v24 = At<u32>(G_7101882BA0, 0);
                        m37 = (u64)v24;
                        m36 = (u64)(u64)(u8*)l9 + 0x1;
                    } else {
                        m37 = m28;
                        m36 = m27;
                    }
                    At<u32>(G_7101882BA0, 0x10) = (u32)m36;
                    if (t18 != (u64)(s32)(u32)m37) {
                        m38 = 0x0;
                        break;
                    } else {
                        Fn_ShutdownUnk643B04();
                        m38 = 0x1;
                        break;
                    }
                }
            }
        }
        m40 = m38;
    }
    return m40;
}
