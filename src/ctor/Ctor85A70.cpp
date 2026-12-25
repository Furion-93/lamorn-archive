// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj85A70 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x28];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

u64 Fn_7100085A70(Obj85A70* self, u8* a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100085A70");

// 0x7100085A70
u64 Fn_7100085A70(Obj85A70* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x84];
    u64 v0 = At<u64>(a1, 0x0);
    u64 m55;
    if (v0 == (u64)a2) {
        m55 = (u64)(u64)self;
    } else {
        At<void*>(loc0, 0x0) = (u8*)a3 + 0x38;
        u64 m54;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        for (;;) {
            u64 v1 = At<u64>(a3, 0x30);
            u64 v2 = At<u64>(a3, 0x38);
            if (v2 >= v1) {
                At<u32>(a3, 0x20) = 0xFFFFFFFF;
                At<u64>(locC, 0x14) = 0x0;
                At<u64>(locC, 0x1C) = 0x0;
                At<u64>(locC, 0x4) = 0x0;
                At<u64>(locC, 0xC) = 0x0;
                Fn_memcpy((u8*)a3 + 0x24, (locC + 0x0), 0x24);
                f32 r1 = Fn_7100065950((u8*)self + 0x8, a1, a2, a3);
                u64 xj1_0 = JUNK_X(0);
                u32 v3 = At<u32>(a3, 0x48);
                if ((u32)(v3 + 0x1u) == 0) {
                    u64 v4 = At<u64>(a1, 0x0);
                    if (v4 != (u64)a2) {
                        f32 nl0 = r1;
                        u64 nl1 = xj1_0;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m54 = xj1_0;
                        break;
                    }
                } else {
                    u64 v5 = self->mUnk00;
                    u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
                    u64 t1 = (u64)&((Stride<16>*)(v5))[t0];
                    u64 t2 = (u64)((u8*)t1) + 0x570128ull;
                    u64 v6 = At<u64>((void*)t2, 0x0);
                    if (v6 == 0) {
                        u64 v7 = At<u64>(a1, 0x0);
                        if (v7 != (u64)a2) {
                            f32 nl0 = r1;
                            u64 nl1 = xj1_0;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m54 = xj1_0;
                            break;
                        }
                    } else {
                        u32 v8 = At<u32>((void*)v6, 0x18);
                        if (v8 != v3) {
                            u64 v9 = At<u64>(a1, 0x0);
                            if (v9 != (u64)a2) {
                                f32 nl0 = r1;
                                u64 nl1 = xj1_0;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m54 = xj1_0;
                                break;
                            }
                        } else {
                            u32 v10 = (u32)At<u8>((void*)v6, 0x1C);
                            u32 t3 = (u32)(v10 & 0x6u);
                            if (t3 != 0x2u) {
                                u64 v11 = At<u64>(a1, 0x0);
                                if (v11 != (u64)a2) {
                                    f32 nl0 = r1;
                                    u64 nl1 = xj1_0;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m54 = xj1_0;
                                    break;
                                }
                            } else {
                                u64 v12 = At<u64>((void*)v6, 0x0);
                                u64 v13 = At<u64>((void*)v12, 0x10);
                                u64 r2 = ((u64 (*)(u64))v13)(v6);
                                if ((u32)r2 == 0x749749F1u) {
                                    u32 v14 = At<u32>((void*)v6, 0x18);
                                    u64 v15 = At<u64>(loc0, 0x0);
                                    u64 v16 = self->mUnk00;
                                    At<void*>(a3, 0x28) = (u8*)self + 0x30;
                                    At<u64>(a3, 0x30) = 0x1;
                                    At<u32>(a3, 0x20) = v14;
                                    At<u64>((void*)v15, 0x0) = 0x0;
                                    At<u64>((void*)v15, 0x8) = 0x0;
                                    u32 v17 = At<u32>((void*)v6, 0xC8);
                                    if (v17 == 0) {
                                        At<u64>((void*)v15, 0x0) = 0x1;
                                    } else {
                                        u64 v18 = At<u64>((void*)v6, 0xD0);
                                        u32 v19 = self->mUnk30;
                                        u32 v20 = At<u32>((void*)v18, 0x0);
                                        if (!(v20 == v19)) {
                                            if ((u32)(v14 + 0x1u) == 0) {
                                                At<u64>(a3, 0x38) = 0x1;
                                                At<u64>(a3, 0x40) = 0x0;
                                            } else {
                                                u64 t4 = (u64)((u64)v14 & 0x1FFFFull);
                                                u64 t5 = (u64)&((Stride<16>*)(v16))[t4];
                                                u64 t6 = (u64)((u8*)t5) + 0x570128ull;
                                                u64 v21 = At<u64>((void*)t6, 0x0);
                                                if (v21 == 0) {
                                                    At<u64>(a3, 0x38) = 0x1;
                                                    At<u64>(a3, 0x40) = 0x0;
                                                } else {
                                                    u32 v22 = At<u32>((void*)v21, 0x18);
                                                    if (v22 != v14) {
                                                        At<u64>(a3, 0x38) = 0x1;
                                                        At<u64>(a3, 0x40) = 0x0;
                                                    } else {
                                                        u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                                                        u32 t7 = (u32)(v23 & 0x6u);
                                                        if (t7 != 0x2u) {
                                                            At<u64>(a3, 0x38) = 0x1;
                                                            At<u64>(a3, 0x40) = 0x0;
                                                        } else {
                                                            u64 v24 = At<u64>((void*)v21, 0x20);
                                                            if (v24 == 0) {
                                                                At<u64>(a3, 0x38) = 0x1;
                                                                At<u64>(a3, 0x40) = 0x0;
                                                            } else {
                                                                u64 v25 = (u64)(s32)At<u32>((void*)v24, 0xC8);
                                                                u64 l2 = 0x1;
                                                                for (;;) {
                                                                    At<u64>(a3, 0x40) = l2;
                                                                    if (l2 >= v25) {
                                                                        At<u64>(a3, 0x38) = 0x1;
                                                                        At<u64>(a3, 0x40) = 0x0;
                                                                        break;
                                                                    } else {
                                                                        u64 v26 = At<u64>((void*)v24, 0xD0);
                                                                        u32 v27 = self->mUnk30;
                                                                        u64 t8 = (u64)&((f32*)((u8*)v26))[l2];
                                                                        u32 v28 = At<u32>((void*)t8, 0x0);
                                                                        if (v28 != v27) {
                                                                            l2 = (u64)((u64)l2 + 0x1);
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                u64 v29 = At<u64>((void*)v6, 0x0);
                                u64 v30 = At<u64>((void*)v29, 0x18);
                                u64 r3 = ((u64 (*)(u64))v30)(v6);
                                u32 v31 = self->mUnk30;
                                if ((u32)r3 != v31) {
                                    u64 v32 = At<u64>(a1, 0x0);
                                    if (v32 != (u64)a2) {
                                        f32 nl0 = 0.0f;
                                        u64 nl1 = r3;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m54 = r3;
                                        break;
                                    }
                                } else {
                                    u64 v33 = self->mUnk38;
                                    if (v33 == 0) {
                                        m54 = v33;
                                        break;
                                    } else {
                                        u64 v34 = At<u64>((void*)v33, 0x0);
                                        u64 v35 = self->mUnk00;
                                        u32 v36 = At<u32>(a3, 0x48);
                                        u64 v37 = At<u64>((void*)v34, 0x10);
                                        u64 r4 = ((u64 (*)(u64, u64, u32))v37)(v33, v35, (u64)v36);
                                        if ((((u32)r4 >> 0) & 1) != 0) {
                                            m54 = r4;
                                            break;
                                        } else {
                                            u64 v38 = At<u64>(a1, 0x0);
                                            if (v38 != (u64)a2) {
                                                f32 nl0 = 0.0f;
                                                u64 nl1 = r4;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                m54 = r4;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                u32 v39 = At<u32>(a3, 0x20);
                u32 m52;
                if ((u32)(v39 + 0x1u) == 0) {
                    At<u32>(a3, 0x48) = 0xFFFFFFFF;
                    At<u64>(a3, 0x38) = v1;
                    At<u64>(a3, 0x40) = 0x0;
                    m52 = 0xFFFFFFFF;
                } else {
                    u64 v40 = self->mUnk00;
                    u64 t9 = (u64)((u64)v39 & 0x1FFFFull);
                    u64 t10 = (u64)&((Stride<16>*)(v40))[t9];
                    u64 t11 = (u64)((u8*)t10) + 0x570128ull;
                    u64 v41 = At<u64>((void*)t11, 0x0);
                    u32 m31;
                    if (v41 == 0) {
                        m31 = 0xFFFFFFFF;
                    } else {
                        u32 v42 = At<u32>((void*)v41, 0x18);
                        u32 m29;
                        if (v42 != v39) {
                            m29 = 0xFFFFFFFF;
                        } else {
                            u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                            u32 t12 = (u32)(v43 & 0x6u);
                            u32 m26;
                            if (t12 != 0x2u) {
                                m26 = 0xFFFFFFFF;
                            } else {
                                u64 v44 = At<u64>((void*)v41, 0x20);
                                u64 m22;
                                if (v44 == 0) {
                                    m22 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v45 = At<u64>(a3, 0x40);
                                    u64 v46 = At<u64>((void*)v44, 0xB0);
                                    u64 t13 = (u64)&((f32*)(v46))[v45];
                                    m22 = t13;
                                }
                                u32 v47 = At<u32>((void*)m22, 0x0);
                                m26 = v47;
                            }
                            m29 = m26;
                        }
                        m31 = m29;
                    }
                    At<u32>(a3, 0x48) = m31;
                    u64 v48 = self->mUnk00;
                    u64 t14 = (u64)&((Stride<16>*)(v48))[t9];
                    u64 t15 = (u64)((u8*)t14) + 0x570128ull;
                    u64 v49 = At<u64>((void*)t15, 0x0);
                    if (v49 == 0) {
                        At<u64>(a3, 0x38) = v1;
                        At<u64>(a3, 0x40) = 0x0;
                    } else {
                        u32 v50 = At<u32>((void*)v49, 0x18);
                        if (v50 != v39) {
                            At<u64>(a3, 0x38) = v1;
                            At<u64>(a3, 0x40) = 0x0;
                        } else {
                            u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                            u32 t16 = (u32)(v51 & 0x6u);
                            if (t16 != 0x2u) {
                                At<u64>(a3, 0x38) = v1;
                                At<u64>(a3, 0x40) = 0x0;
                            } else {
                                u64 v52 = At<u64>((void*)v49, 0x20);
                                if (v52 == 0) {
                                    At<u64>(a3, 0x38) = v1;
                                    At<u64>(a3, 0x40) = 0x0;
                                } else {
                                    u64 v53 = (u64)(s32)At<u32>((void*)v52, 0xC8);
                                    u64 v54 = At<u64>(a3, 0x28);
                                    u64 v55 = At<u64>(a3, 0x40);
                                    u64 l3 = v55;
                                    u64 l4 = v2;
                                    for (;;) {
                                        At<void*>(a3, 0x40) = (u8*)l3 + 0x1;
                                        u64 m32;
                                        u64 m33;
                                        if ((u64)((u64)l3 + 0x1) < v53) {
                                            m32 = (u64)((u64)l3 + 0x1);
                                            m33 = l4;
                                        } else {
                                            At<void*>(a3, 0x38) = (u8*)l4 + 0x1;
                                            At<u64>(a3, 0x40) = 0x0;
                                            m32 = 0x0;
                                            m33 = (u64)((u64)l4 + 0x1);
                                        }
                                        if (m32 >= v53) {
                                            break;
                                        } else {
                                            if (m33 >= v1) {
                                                break;
                                            } else {
                                                u64 v56 = At<u64>((void*)v52, 0xD0);
                                                u64 t17 = (u64)&((f32*)((u8*)v54))[m33];
                                                u32 v57 = At<u32>((void*)t17, 0x0);
                                                u64 t18 = (u64)&((f32*)((u8*)v56))[m32];
                                                u32 v58 = At<u32>((void*)t18, 0x0);
                                                if (v58 != v57) {
                                                    u64 nl3 = m32;
                                                    u64 nl4 = m33;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    m52 = m31;
                }
                u64 v59 = self->mUnk38;
                if (v59 == 0) {
                    m54 = v59;
                    break;
                } else {
                    u64 v60 = At<u64>((void*)v59, 0x0);
                    u64 v61 = self->mUnk00;
                    u64 v62 = At<u64>((void*)v60, 0x10);
                    u64 r5 = ((u64 (*)(u64, u64, u32))v62)(v59, v61, (u64)m52);
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        f32 nl0 = 0.0f;
                        u64 nl1 = r5;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m54 = r5;
                        break;
                    }
                }
            }
        }
        m55 = m54;
    }
    return m55;
}
