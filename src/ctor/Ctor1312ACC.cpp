// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1312ACC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u8 mUnk28;  // 0x28
};

u32 Get1312ACC(Obj1312ACC* self, u8* a1, u64 a2, u8* a3, u64 a4);

// 0x7101312ACC
u32 Get1312ACC(Obj1312ACC* self, u8* a1, u64 a2, u8* a3, u64 a4) {
    u32 v0 = (u32)self->mUnk28;
    if (v0 == 0) {
        return 0x0;  // cold
    } else {
        u64 v1 = At<u64>(a3, 0xF0);
        u64 v2 = (u64)(s32)At<u32>(a3, 0xE8);
        u64 m9;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));
            u64 m0;
            if (v1 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v3 = At<u64>(a3, 0xB0);
                u64 t1 = (u64)(v1 - v1);
                u64 t2 = (u64)(v3 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v2 << 2);
            u64 m3;
            u64 l0 = v1;
            u64 l1 = t3;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xCB0DB5E2u) {
                    u64 t4 = (u64)&((f32*)(v1))[v2];
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;  // warm 2
                        break;
                    } else {
                        u64 v5 = At<u64>(a3, 0xB0);
                        u64 t5 = (u64)(l0 - v1);
                        u64 t6 = (u64)(v5 + t5);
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
        u32 v6 = At<u32>((void*)m9, 0x0);
        u32 m107;
        if ((u32)(v6 + 0x1u) == 0) {
            m107 = 0x0;
        } else {
            u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
            u64 v7 = At<u64>((void*)t10, 0x0);
            u32 m103;
            if (v7 == 0) {
                m103 = 0x0;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u32 m99;
                if (v8 != v6) {
                    m99 = 0x0;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t11 = (u32)(v9 & 0x6u);
                    u32 m95;
                    if (t11 != 0x2u) {
                        m95 = 0x0;
                    } else {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u32 r0 = ((u32 (*)(u64))v11)(v7);
                        u32 m91;
                        if (r0 != 0xCB0DB5E2u) {
                            m91 = 0x0;
                        } else {
                            u64 v12 = At<u64>((void*)v7, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            u64 r1 = ((u64 (*)(u64))v13)(v7);
                            u32 m87;
                            if ((u32)r1 != 0xCB0DB5E2u) {
                                m87 = 0x0;
                            } else {
                                u64 v14 = self->mUnk08;
                                u32 v15 = (u32)At<u8>((void*)v14, 0x60);
                                void* m80;
                                u64 m76;
                                if (v15 == 0) {
                                    u64 v16 = At<u64>(a3, 0xF0);  // warm 3
                                    u64 v17 = (u64)(s32)At<u32>(a3, 0xE8);  // warm 3
                                    u64 m22;  // warm 3
                                    if ((u32)v17 == 0) {  // warm 3
                                        u64 t12 = (u64)(v16 + (v17 << 2));  // warm 3
                                        u64 m13;  // warm 3
                                        if (v16 == t12) {  // warm 3
                                            m13 = (u64)(u64)G_71013CE3C0;  // warm 3
                                        } else {
                                            u64 v18 = At<u64>(a3, 0xB0);  // warm 4
                                            u64 t13 = (u64)(v16 - v16);  // warm 4
                                            u64 t14 = (u64)(v18 + t13);  // warm 4
                                            m13 = t14;  // warm 4
                                        }
                                        m22 = m13;  // warm 5
                                    } else {
                                        u64 t15 = (u64)(v17 << 2);  // warm 6
                                        u64 m16;  // warm 6
                                        u64 l2 = v16;  // warm 6
                                        u64 l3 = t15;  // warm 6
                                        for (;;) {  // warm 6
                                            u32 v19 = At<u32>((void*)l2, 0x0);  // warm 6
                                            if (v19 == 0x2095A979u) {  // warm 6
                                                u64 t16 = (u64)&((f32*)(v16))[v17];  // warm 6
                                                if (l2 == t16) {  // warm 6
                                                    m16 = (u64)(u64)G_71013CE3C0;  // warm 6
                                                    break;
                                                } else {
                                                    u64 v20 = At<u64>(a3, 0xB0);  // warm 7
                                                    u64 t17 = (u64)(l2 - v16);  // warm 7
                                                    u64 t18 = (u64)(v20 + t17);  // warm 7
                                                    m16 = t18;  // warm 7
                                                    break;
                                                }
                                            } else {
                                                u64 t19 = (u64)(l3 - 0x4ull);  // warm 8
                                                if (l3 != 0x4ull) {  // warm 8
                                                    u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 8
                                                    u64 nl3 = t19;  // warm 8
                                                    l2 = nl2;  // warm 8
                                                    l3 = nl3;  // warm 8
                                                    continue;
                                                } else {
                                                    m16 = (u64)(u64)G_71013CE3C0;  // warm 9
                                                    break;
                                                }
                                            }
                                        }
                                        m22 = m16;  // warm 10
                                    }
                                    u32 v21 = At<u32>((void*)m22, 0x0);  // warm 11
                                    void* m71;  // warm 11
                                    u64 m68;  // warm 11
                                    if ((u32)(v21 + 0x1u) == 0) {  // warm 11
                                        m71 = (u8*)self + 0x40;  // warm 11
                                        m68 = r1;  // warm 11
                                    } else {
                                        u64 t20 = (u64)((u64)v21 & 0x1FFFFull);  // warm 12
                                        u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];  // warm 12
                                        u64 v22 = At<u64>((void*)t22, 0x0);  // warm 12
                                        void* m63;  // warm 12
                                        u64 m61;  // warm 12
                                        if (v22 == 0) {  // warm 12
                                            m63 = (u8*)self + 0x40;  // warm 12
                                            m61 = r1;  // warm 12
                                        } else {
                                            u32 v23 = At<u32>((void*)v22, 0x18);  // warm 13
                                            void* m56;  // warm 13
                                            u64 m54;  // warm 13
                                            if (v23 != v21) {  // warm 13
                                                m56 = (u8*)self + 0x40;  // warm 13
                                                m54 = r1;  // warm 13
                                            } else {
                                                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);  // warm 14
                                                u32 t23 = (u32)(v24 & 0x6u);  // warm 14
                                                void* m49;  // warm 14
                                                u64 m47;  // warm 14
                                                if (t23 != 0x2u) {  // warm 14
                                                    m49 = (u8*)self + 0x40;  // warm 14
                                                    m47 = r1;  // warm 14
                                                } else {
                                                    u64 v25 = At<u64>((void*)v22, 0x0);  // warm 15
                                                    u64 v26 = At<u64>((void*)v25, 0x10);  // warm 15
                                                    u64 r2 = ((u64 (*)(u64))v26)(v22);  // warm 15
                                                    void* m42;  // warm 15
                                                    u64 m40;  // warm 15
                                                    if ((u32)r2 != 0x2095A979u) {  // warm 15
                                                        m42 = (u8*)self + 0x40;  // warm 15
                                                        m40 = r2;  // warm 15
                                                    } else {
                                                        u64 v27 = At<u64>((void*)v22, 0x0);  // warm 16
                                                        u64 v28 = At<u64>((void*)v27, 0x10);  // warm 16
                                                        u64 r3 = ((u64 (*)(u64))v28)(v22);  // warm 16
                                                        void* m35;  // warm 16
                                                        if ((u32)r3 != 0x2095A979u) {  // warm 16
                                                            m35 = (u8*)self + 0x40;  // warm 16
                                                        } else {
                                                            u32 v29 = At<u32>((void*)v22, 0x120);  // warm 17
                                                            void* m33;  // warm 17
                                                            if ((u32)(v29 + 0x1u) == 0) {  // warm 17
                                                                m33 = (u8*)self + 0x40;  // warm 17
                                                            } else {
                                                                u64 t24 = (u64)((u64)v29 & 0x1FFFFull);  // warm 18
                                                                u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];  // warm 18
                                                                u64 v30 = At<u64>((void*)t26, 0x0);  // warm 18
                                                                void* m31;  // warm 18
                                                                if (v30 == 0) {  // warm 18
                                                                    m31 = (u8*)self + 0x40;  // warm 18
                                                                } else {
                                                                    u32 v31 = At<u32>((void*)v30, 0x18);  // warm 19
                                                                    void* m29;  // warm 19
                                                                    if (v31 != v29) {  // warm 19
                                                                        m29 = (u8*)self + 0x40;  // warm 19
                                                                    } else {
                                                                        u32 v32 = (u32)At<u8>((void*)v30, 0x1C);  // warm 20
                                                                        u32 t27 = (u32)(v32 & 0x6u);  // warm 20
                                                                        void* m28;  // warm 20
                                                                        if (t27 != 0x2u) {  // warm 20
                                                                            m28 = (u8*)self + 0x40;  // warm 20
                                                                        } else {
                                                                            u64 v33 = At<u64>((void*)v30, 0x20);  // warm 21
                                                                            void* m27;  // warm 21
                                                                            if (v33 == 0) {  // warm 21
                                                                                m27 = (u8*)self + 0x40;  // warm 21
                                                                            } else {
                                                                                u32 v34 = (u32)At<u8>((void*)v33, 0x1C);  // warm 22
                                                                                u32 t28 = (u32)(v34 & 0xF8u);  // warm 22
                                                                                void* m26;  // warm 22
                                                                                if (t28 == 0xD8u) {  // warm 22
                                                                                    m26 = (u8*)self + 0x30;  // warm 22
                                                                                } else {
                                                                                    m26 = (u8*)self + 0x40;  // warm 23
                                                                                }
                                                                                m27 = m26;  // warm 24
                                                                            }
                                                                            m28 = m27;  // warm 25
                                                                        }
                                                                        m29 = m28;  // warm 26
                                                                    }
                                                                    m31 = m29;  // warm 27
                                                                }
                                                                m33 = m31;  // warm 28
                                                            }
                                                            m35 = m33;  // warm 29
                                                        }
                                                        m42 = m35;  // warm 30
                                                        m40 = r3;  // warm 30
                                                    }
                                                    m49 = m42;  // warm 31
                                                    m47 = m40;  // warm 31
                                                }
                                                m56 = m49;  // warm 32
                                                m54 = m47;  // warm 32
                                            }
                                            m63 = m56;  // warm 33
                                            m61 = m54;  // warm 33
                                        }
                                        m71 = m63;  // warm 34
                                        m68 = m61;  // warm 34
                                    }
                                    m80 = m71;  // warm 35
                                    m76 = m68;  // warm 35
                                } else {
                                    m80 = (u8*)self + 0x30;
                                    m76 = r1;
                                }
                                u64 v35 = (u64)(s32)At<u32>((void*)m80, 0x0);
                                u32 m84;
                                if ((u32)v35 == 0) {
                                    m84 = 0x1;
                                } else {
                                    u64 v36 = At<u64>((void*)m80, 0x8);
                                    u64 t29 = (u64)(v35 << 4);
                                    u32 m81;
                                    u64 l4 = m76;
                                    u64 l5 = v36;
                                    u64 l6 = t29;
                                    for (;;) {
                                        u64 v37 = At<u64>((void*)l5, 0x0);
                                        if (v37 == 0) {
                                            u64 t30 = (u64)(l6 - 0x10ull);
                                            if (l6 != 0x10ull) {
                                                u64 nl4 = v37;
                                                u64 nl5 = (u64)((u64)l5 + 0x10);
                                                u64 nl6 = t30;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                m81 = 0x0;
                                                break;
                                            }
                                        } else {
                                            u64 v38 = At<u64>((void*)v37, 0x0);
                                            u64 v39 = At<u64>((void*)v38, 0x20);
                                            u64 r4 = ((u64 (*)(u64, void*, u64, void*, u64))v39)(v37, a1, a2, a3, a4);
                                            if ((((u32)r4 >> 0) & 1) != 0) {
                                                m81 = 0x1;
                                                break;
                                            } else {
                                                u64 t31 = (u64)(l6 - 0x10ull);
                                                if (l6 != 0x10ull) {
                                                    u64 nl4 = r4;
                                                    u64 nl5 = (u64)((u64)l5 + 0x10);
                                                    u64 nl6 = t31;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                } else {
                                                    m81 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m84 = m81;
                                }
                                m87 = m84;
                            }
                            m91 = m87;
                        }
                        m95 = m91;
                    }
                    m99 = m95;
                }
                m103 = m99;
            }
            m107 = m103;
        }
        return m107;
    }
}
