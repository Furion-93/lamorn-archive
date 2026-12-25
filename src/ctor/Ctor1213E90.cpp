// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_7100120820(u64, void*, void*) __asm__("Fn_7100120820");

struct Obj1213E90 {
    u8 mData[1];
};

f32 Fn_7101213E90(Obj1213E90* self, u8* a1) __asm__("Fn_7101213E90");

// 0x7101213E90
f32 Fn_7101213E90(Obj1213E90* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // warm 300
        u64 m0;  // warm 300
        if (v0 == t0) {  // warm 300
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // warm 300
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;  // warm 300
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x3449A5DFu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    f32 m43;
    if ((u32)(v5 + 0x1u) == 0) {
        m43 = 0.0f;
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)self + 0x570160))[t8];
        u64 v6 = At<u64>((void*)t10, 0x0);
        f32 m41;
        if (v6 == 0) {
            m41 = 0.0f;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            f32 m39;
            if (v7 != v5) {
                m39 = 0.0f;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                f32 m37;
                if (t11 != 0x2u) {
                    m37 = 0.0f;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u32 r0 = ((u32 (*)(u64))v10)(v6);
                    f32 m35;
                    if ((u32)r0 != 0x3449A5DFu) {
                        m35 = 0.0f;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        Pair2 p1 = ((Pair2 (*)(u64))v12)(v6);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        f32 m33;
                        if ((u32)r1 != 0x3449A5DFu) {
                            m33 = 0.0f;
                        } else {
                            u32 v13 = At<u32>((void*)v6, 0xD0);
                            f32 m31;
                            if (v13 != 0) {
                                u64 v14 = At<u64>((void*)v6, 0xB0);
                                u64 v15 = At<u64>((void*)v6, 0xB8);
                                f32 m28;
                                if (v14 == v15) {
                                    m28 = 0.0f;
                                } else {
                                    f32 m25;
                                    u64 l2 = y1;
                                    u64 l3 = v14;
                                    for (;;) {
                                        u32 v16 = At<u32>((void*)l3, 0x10);
                                        if ((u32)(v16 + 0x1u) == 0) {
                                            u64 v17 = At<u64>((void*)l3, 0x8);
                                            u64 v18 = At<u64>((void*)v6, 0xB8);
                                            if (v17 != v18) {
                                                l3 = v17;
                                                continue;
                                            } else {
                                                m25 = 0.0f;
                                                break;
                                            }
                                        } else {
                                            u64 t12 = (u64)((u64)v16 & 0x1FFFFull);
                                            u64 t14 = (u64)&((Elem10*)((u8*)self + 0x570160))[t12];
                                            u64 v19 = At<u64>((void*)t14, 0x0);
                                            if (v19 == 0) {
                                                u64 v20 = At<u64>((void*)l3, 0x8);
                                                u64 v21 = At<u64>((void*)v6, 0xB8);
                                                if (v20 != v21) {
                                                    l3 = v20;
                                                    continue;
                                                } else {
                                                    m25 = 0.0f;
                                                    break;
                                                }
                                            } else {
                                                u32 v22 = At<u32>((void*)v19, 0x18);
                                                if (v22 != v16) {
                                                    u64 v23 = At<u64>((void*)l3, 0x8);
                                                    u64 v24 = At<u64>((void*)v6, 0xB8);
                                                    if (v23 != v24) {
                                                        l3 = v23;
                                                        continue;
                                                    } else {
                                                        m25 = 0.0f;
                                                        break;
                                                    }
                                                } else {
                                                    u32 v25 = (u32)At<u8>((void*)v19, 0x1C);
                                                    u32 t15 = (u32)(v25 & 0x6u);
                                                    if (t15 != 0x2u) {
                                                        u64 v26 = At<u64>((void*)l3, 0x8);
                                                        u64 v27 = At<u64>((void*)v6, 0xB8);
                                                        if (v26 != v27) {
                                                            l3 = v26;
                                                            continue;
                                                        } else {
                                                            m25 = 0.0f;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v28 = At<u64>((void*)v19, 0x0);
                                                        u64 v29 = At<u64>((void*)v28, 0x10);
                                                        Pair2 p2 = ((Pair2 (*)(u64))v29)(v19);
                                                        u64 r2 = p2.x;
                                                        u64 y2 = p2.y;
                                                        if ((u32)r2 != 0xE1E1C49Cu) {
                                                            u64 v30 = At<u64>((void*)l3, 0x8);
                                                            u64 v31 = At<u64>((void*)v6, 0xB8);
                                                            if (v30 != v31) {
                                                                u64 nl2 = y2;
                                                                u64 nl3 = v30;
                                                                l2 = nl2;
                                                                l3 = nl3;
                                                                continue;
                                                            } else {
                                                                m25 = 0.0f;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 v32 = At<u64>((void*)v19, 0x20);
                                                            u64 v33 = At<u64>((void*)v32, 0xF0);
                                                            u64 v34 = (u64)(s32)At<u32>((void*)v32, 0xE8);
                                                            u64 m23;
                                                            if ((u32)v34 == 0) {
                                                                u64 t16 = (u64)(v33 + (v34 << 2));
                                                                u64 m13;
                                                                if (v33 == t16) {
                                                                    m13 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v35 = At<u64>((void*)v32, 0xB0);
                                                                    u64 t17 = (u64)(v33 - v33);
                                                                    u64 t18 = (u64)(v35 + t17);
                                                                    m13 = t18;
                                                                }
                                                                m23 = m13;
                                                            } else {
                                                                u64 t19 = (u64)(v34 << 2);
                                                                u64 m19;
                                                                u64 l4 = v33;
                                                                u64 l5 = t19;
                                                                for (;;) {
                                                                    u32 v36 = At<u32>((void*)l4, 0x0);
                                                                    if (v36 == 0x3175DF36u) {
                                                                        u64 t20 = (u64)(v33 + (v34 << 2));
                                                                        if (l4 == t20) {
                                                                            m19 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        } else {
                                                                            u64 v37 = At<u64>((void*)v32, 0xB0);
                                                                            u64 t21 = (u64)(l4 - v33);
                                                                            u64 t22 = (u64)(v37 + t21);
                                                                            m19 = t22;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t23 = (u64)(l5 - 0x4ull);
                                                                        if (l5 != 0x4ull) {
                                                                            u64 nl4 = (u64)((u64)l4 + 0x4);
                                                                            u64 nl5 = t23;
                                                                            l4 = nl4;
                                                                            l5 = nl5;
                                                                            continue;
                                                                        } else {
                                                                            m19 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m23 = m19;
                                                            }
                                                            u32 v38 = At<u32>((void*)m23, 0x0);
                                                            if ((u32)(v38 + 0x1u) != 0) {
                                                                u64 v39 = At<u64>((void*)v6, 0x20);
                                                                At<u8>(frame, 0xC) = 0x0;
                                                                u64 v40 = At<u64>((void*)v39, 0x38);
                                                                f32 v41 = At<f32>((void*)v40, 0x1C);
                                                                u32 r3 = Fn_7100120820(v6, self, (frame + 0x0));
                                                                f32 v42 = At<f32>(frame, 0x4);
                                                                f32 t24 = v42 - v41;
                                                                f32 t25 = ((u32)((u32)r3 & 0x1u) != 0) ? t24 : 0.0f;
                                                                m25 = t25;
                                                                break;
                                                            } else {
                                                                u64 v43 = At<u64>((void*)l3, 0x8);
                                                                u64 v44 = At<u64>((void*)v6, 0xB8);
                                                                if (v43 != v44) {
                                                                    u64 nl2 = y2;
                                                                    u64 nl3 = v43;
                                                                    l2 = nl2;
                                                                    l3 = nl3;
                                                                    continue;
                                                                } else {
                                                                    m25 = 0.0f;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    m28 = m25;
                                }
                                m31 = m28;
                            } else {
                                m31 = 0.0f;
                            }
                            m33 = m31;
                        }
                        m35 = m33;
                    }
                    m37 = m35;
                }
                m39 = m37;
            }
            m41 = m39;
        }
        m43 = m41;
    }
    return m43;
}
