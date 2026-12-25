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
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");

struct Obj129DA2C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_710129DA2C(Obj129DA2C* self, u8* a1) __asm__("Fn_710129DA2C");

// 0x710129DA2C
u32 Fn_710129DA2C(Obj129DA2C* self, u8* a1) {
    alignas(8) u8 loc18[0x28];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xF29B7124u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];  // warm 300
                if (l0 == t4) {  // warm 300
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {  // warm 300
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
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
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m143;
    if ((u32)(v6 + 0x1u) == 0) {
        m143 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m137;
        if (v7 == 0) {
            m137 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m131;
            if (v8 != v6) {
                m131 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m125;
                if (t11 != 0x2u) {
                    m125 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u32 m119;
                    if ((u32)r0 != 0xF29B7124u) {
                        m119 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r1 = ((u64 (*)(u64))v13)(v7);
                        u32 m113;
                        if ((u32)r1 != 0xF29B7124u) {
                            m113 = 0x0;
                        } else {
                            u64 v14 = self->mUnk30;
                            u32 v15 = At<u32>((void*)v7, 0x1EA8);
                            u32 v16 = At<u32>((void*)v14, 0x30);
                            u32 m106;
                            if ((u32)(v16 & v15) != 0) {
                                u32 v17 = At<u32>((void*)v7, 0x164);
                                u32 m50;
                                if ((u32)(v17 + 0x1u) == 0) {
                                    m50 = 0x0;
                                } else {
                                    u64 t12 = (u64)((u64)v17 & 0x1FFFFull);
                                    u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                                    u64 v18 = At<u64>((void*)t14, 0x0);
                                    u32 m43;
                                    if (v18 == 0) {
                                        m43 = 0x0;
                                    } else {
                                        u32 v19 = At<u32>((void*)v18, 0x18);
                                        u32 m36;
                                        if (v19 != v17) {
                                            m36 = 0x0;
                                        } else {
                                            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                            u32 t15 = (u32)(v20 & 0x6u);
                                            u32 m29;
                                            if (t15 != 0x2u) {
                                                m29 = 0x0;
                                            } else {
                                                u64 v21 = At<u64>((void*)v18, 0x20);
                                                u32 m23;
                                                if (v21 == 0) {
                                                    m23 = 0x0;
                                                } else {
                                                    At<void*>(loc18, 0x0) = G_71017BDB50;
                                                    u32 v22 = At<u32>((void*)v21, 0xE8);
                                                    u64 m19;
                                                    if ((s32)v22 < (s32)0x1u) {
                                                        m19 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 m15;
                                                        u64 l2 = 0x0;
                                                        u64 l3 = (u64)v22;
                                                        for (;;) {
                                                            u64 v23 = At<u64>((void*)v21, 0xF0);
                                                            u64 t16 = (u64)((u8*)v23) + (l2 << 2);
                                                            u32 v24 = At<u32>((void*)t16, 0x0);
                                                            if (v24 == 0xB4761087u) {
                                                                u64 v25 = At<u64>((void*)v21, 0xB0);
                                                                u64 t17 = (u64)((u8*)v25) + (l2 << 2);
                                                                u32 v26 = At<u32>((void*)t17, 0x0);
                                                                u64 v27 = At<u64>(loc18, 0x0);
                                                                u64 v28 = At<u64>((void*)v27, 0x10);
                                                                u64 r2 = ((u64 (*)(void*, void*, u64))v28)((loc18 + 0x0), (u8*)a1 + 0x38, (u64)v26);
                                                                if ((((u32)r2 >> 0) & 1) == 0) {
                                                                    u32 v29 = At<u32>((void*)v21, 0xE8);
                                                                    if ((s64)(u64)((u64)l2 + 0x1) < (s64)(u64)(s32)v29) {
                                                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                                                        u64 nl3 = (u64)v29;
                                                                        l2 = nl2;
                                                                        l3 = nl3;
                                                                        continue;
                                                                    } else {
                                                                        m15 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 v30 = At<u64>((void*)v21, 0xB0);
                                                                    u64 t18 = (u64)&((f32*)(v30))[l2];
                                                                    m15 = t18;
                                                                    break;
                                                                }
                                                            } else {
                                                                if ((s64)(u64)((u64)l2 + 0x1) < (s64)(u64)(s32)(u32)l3) {
                                                                    l2 = (u64)((u64)l2 + 0x1);
                                                                    continue;
                                                                } else {
                                                                    m15 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m19 = m15;
                                                    }
                                                    u32 v31 = At<u32>((void*)m19, 0x0);
                                                    u32 t19 = (u32)(((u32)(v31 + 0x1u) != 0) ? 1 : 0);
                                                    m23 = t19;
                                                }
                                                m29 = m23;
                                            }
                                            m36 = m29;
                                        }
                                        m43 = m36;
                                    }
                                    m50 = m43;
                                }
                                m106 = m50;
                            } else {
                                u32 v32 = At<u32>((void*)v7, 0x1EA4);
                                u32 m99;
                                if ((u32)(v32 & v16) != 0) {
                                    u32 v33 = At<u32>((void*)v7, 0x124);
                                    u32 m92;
                                    if ((u32)(v33 + 0x1u) == 0) {
                                        m92 = 0x0;
                                    } else {
                                        u64 t20 = (u64)((u64)v33 & 0x1FFFFull);
                                        u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                        u64 v34 = At<u64>((void*)t22, 0x0);
                                        u32 m85;
                                        if (v34 == 0) {
                                            m85 = 0x0;
                                        } else {
                                            u32 v35 = At<u32>((void*)v34, 0x18);
                                            u32 m78;
                                            if (v35 != v33) {
                                                m78 = 0x0;
                                            } else {
                                                u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                                                u32 t23 = (u32)(v36 & 0x6u);
                                                u32 m71;
                                                if (t23 != 0x2u) {
                                                    m71 = 0x0;
                                                } else {
                                                    u64 v37 = At<u64>((void*)v34, 0x20);
                                                    u32 m65;
                                                    if (v37 == 0) {
                                                        m65 = 0x0;
                                                    } else {
                                                        At<void*>(loc18, 0x0) = G_71017BDB50;
                                                        u32 v38 = At<u32>((void*)v37, 0xE8);
                                                        u64 m61;
                                                        if ((s32)v38 < (s32)0x1u) {
                                                            m61 = (u64)(u64)G_71013CE3C0;
                                                        } else {
                                                            u64 m57;
                                                            u64 l4 = 0x0;
                                                            u64 l5 = (u64)v38;
                                                            for (;;) {
                                                                u64 v39 = At<u64>((void*)v37, 0xF0);
                                                                u64 t24 = (u64)((u8*)v39) + (l4 << 2);
                                                                u32 v40 = At<u32>((void*)t24, 0x0);
                                                                if (v40 == 0xB4761087u) {
                                                                    u64 v41 = At<u64>((void*)v37, 0xB0);
                                                                    u64 t25 = (u64)((u8*)v41) + (l4 << 2);
                                                                    u32 v42 = At<u32>((void*)t25, 0x0);
                                                                    u64 v43 = At<u64>(loc18, 0x0);
                                                                    u64 v44 = At<u64>((void*)v43, 0x10);
                                                                    u64 r3 = ((u64 (*)(void*, void*, u64))v44)((loc18 + 0x0), (u8*)a1 + 0x38, (u64)v42);
                                                                    if ((((u32)r3 >> 0) & 1) == 0) {
                                                                        u32 v45 = At<u32>((void*)v37, 0xE8);
                                                                        if ((s64)(u64)((u64)l4 + 0x1) < (s64)(u64)(s32)v45) {
                                                                            u64 nl4 = (u64)((u64)l4 + 0x1);
                                                                            u64 nl5 = (u64)v45;
                                                                            l4 = nl4;
                                                                            l5 = nl5;
                                                                            continue;
                                                                        } else {
                                                                            m57 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 v46 = At<u64>((void*)v37, 0xB0);
                                                                        u64 t26 = (u64)(v46 + (l4 << 2));
                                                                        m57 = t26;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    if ((s64)(u64)((u64)l4 + 0x1) < (s64)(u64)(s32)(u32)l5) {
                                                                        l4 = (u64)((u64)l4 + 0x1);
                                                                        continue;
                                                                    } else {
                                                                        m57 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m61 = m57;
                                                        }
                                                        u32 v47 = At<u32>((void*)m61, 0x0);
                                                        u32 t27 = (u32)(((u32)(v47 + 0x1u) != 0) ? 1 : 0);
                                                        m65 = t27;
                                                    }
                                                    m71 = m65;
                                                }
                                                m78 = m71;
                                            }
                                            m85 = m78;
                                        }
                                        m92 = m85;
                                    }
                                    m99 = m92;
                                } else {
                                    m99 = 0x0;
                                }
                                m106 = m99;
                            }
                            m113 = m106;
                        }
                        m119 = m113;
                    }
                    m125 = m119;
                }
                m131 = m125;
            }
            m137 = m131;
        }
        m143 = m137;
    }
    return m143;
}
