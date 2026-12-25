// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_String_Compare(u64, u64, u64, void*) __asm__("_ZNK6String7CompareEmmRKS_");

struct Obj6ED9FC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x38];
    u16 mUnk40;  // 0x40
};

u64 Fn_71006ED9FC(Obj6ED9FC* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71006ED9FC");

// 0x71006ED9FC
u64 Fn_71006ED9FC(Obj6ED9FC* self, u8* a1, u8* a2, f32 f0) {
    u64 v0 = self->mUnk00;
    u32 v1 = (u32)(s16)self->mUnk40;
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x8);
    u64 t0 = (u64)(v0 + v2);
    u64 t1 = (u64)&((f32*)(t0))[(u64)(u32)v1];
    u64 v3 = (u64)(s32)At<u32>((void*)t1, 0x0);
    u64 t2 = (u64)(v0 + v3);
    u32 v4 = (u32)At<u16>((void*)t2, 0x0);
    u64 m12;
    if (v4 == 0) {
        m12 = 0x0;  // cold
    } else {
        u64 m10;
        u64 m11;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = (u64)v4;
        for (;;) {
        cont0:;
            u64 m7;
            if (l2 >= (u64)(u32)(u32)l3) {
                m7 = 0x0;  // cold
            } else {
                u64 v5 = (u64)(s32)At<u32>((void*)t2, 0x4);
                u64 t3 = (u64)(t2 + v5);
                u64 t4 = (u64)(((u32)v5 == 0x0u) ? 0x0ull : t3);
                u64 m4;
                if ((u32)v5 == 0) {
                    m4 = 0x0;
                } else {
                    u32 v6 = (u32)At<u16>((void*)t2, 0x2);
                    u64 t5 = (u64)(t2 + (u64)v6);
                    u32 v7 = (u32)At<u16>((void*)t4, 0x4);
                    u64 t6 = (u64)&((f32*)(t5))[l2];
                    u32 v8 = At<u32>((void*)t6, 0x0);
                    u64 t7 = (u64)((u64)v8 >> 28);
                    u64 m0;
                    if ((u32)t7 >= v7) {
                        m0 = 0x0;
                    } else {
                        u64 t8 = (u64)&((f32*)(t4))[t7];
                        u64 t9 = (u64)((u64)v8 & 0xFFFFFFFull);
                        u64 v9 = (u64)(s32)At<u32>((void*)t8, 0x28);
                        u64 t10 = (u64)(t4 + v9);
                        u32 v10 = At<u32>((void*)t10, 0x0);
                        u64 t11 = (u64)(t10 + (u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0x28u);
                        u64 t12 = (u64)(t11 + 0x8ull);
                        u64 t13 = (u64)((v10 > (u32)t9) ? t12 : 0x0ull);
                        m0 = t13;
                    }
                    m4 = m0;
                }
                m7 = m4;
            }
            u64 v11 = At<u64>(a1, 0x10);
            if (v11 == 0) {
                u64 v12 = At<u64>(a2, 0x10);
                if (v12 == 0) {
                    m10 = l2;
                    m11 = 0x100000000;
                    break;
                } else {
                    u64 v13 = At<u64>((void*)m7, 0x10);
                    u64 t14 = (u64)(v13 - v12);
                    if (v13 < v12) {
                        if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                            u64 nl1 = m7;
                            u64 nl2 = (u64)((u64)l2 + 0x1);
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m10 = (u64)((u64)l2 + 0x1);
                            m11 = 0x0;
                            break;
                        }
                    } else {
                        u64 r0 = Fn_String_Compare(m7, t14, v12, a2);
                        if ((u32)r0 == 0) {
                            m10 = l2;
                            m11 = 0x100000000;
                            break;
                        } else {
                            u32 v14 = (u32)At<u16>((void*)t2, 0x0);
                            if ((u64)((u64)l2 + 0x1) < (u64)v14) {
                                u64 nl1 = r0;
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                u64 nl3 = (u64)v14;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m10 = (u64)((u64)l2 + 0x1);
                                m11 = 0x0;
                                break;
                            }
                        }
                    }
                }
            } else {
                u64 v15 = At<u64>((void*)m7, 0x10);
                if (v15 < v11) {
                    if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                        u64 nl1 = m7;
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m10 = (u64)((u64)l2 + 0x1);
                        m11 = 0x0;
                        break;
                    }
                } else {
                    u64 v16 = At<u64>((void*)m7, 0x0);
                    u64 v17 = At<u64>(a1, 0x0);
                    if (v11 < v15) {
                        u64 l4 = 0x0;
                        for (;;) {
                            if (v11 == l4) {
                                if (v11 != v11) {
                                    if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                        u64 nl1 = m7;
                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                        l1 = nl1;
                                        l2 = nl2;
                                        goto cont0;
                                    } else {
                                        m10 = (u64)((u64)l2 + 0x1);
                                        m11 = 0x0;
                                        goto brk0;
                                    }
                                } else {
                                    if (v11 != v11) {
                                        if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                            u64 nl1 = m7;
                                            u64 nl2 = (u64)((u64)l2 + 0x1);
                                            l1 = nl1;
                                            l2 = nl2;
                                            goto cont0;
                                        } else {
                                            m10 = (u64)((u64)l2 + 0x1);
                                            m11 = 0x0;
                                            goto brk0;
                                        }
                                    } else {
                                        u64 v18 = At<u64>(a2, 0x10);
                                        if (v18 == 0) {
                                            m10 = l2;
                                            m11 = 0x100000000;
                                            goto brk0;
                                        } else {
                                            u64 v19 = At<u64>((void*)m7, 0x10);
                                            u64 t15 = (u64)(v19 - v18);
                                            if (v19 < v18) {
                                                if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                                    u64 nl1 = m7;
                                                    u64 nl2 = (u64)((u64)l2 + 0x1);
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    goto cont0;
                                                } else {
                                                    m10 = (u64)((u64)l2 + 0x1);
                                                    m11 = 0x0;
                                                    goto brk0;
                                                }
                                            } else {
                                                u64 r1 = Fn_String_Compare(m7, t15, v18, a2);
                                                if ((u32)r1 == 0) {
                                                    m10 = l2;
                                                    m11 = 0x100000000;
                                                    goto brk0;
                                                } else {
                                                    u32 v20 = (u32)At<u16>((void*)t2, 0x0);
                                                    if ((u64)((u64)l2 + 0x1) < (u64)v20) {
                                                        u64 nl1 = r1;
                                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                                        u64 nl3 = (u64)v20;
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        goto cont0;
                                                    } else {
                                                        m10 = (u64)((u64)l2 + 0x1);
                                                        m11 = 0x0;
                                                        goto brk0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 t16 = (u64)((u8*)v16) + l4;
                                u32 v21 = (u32)At<u8>((void*)t16, 0x0);
                                u64 t17 = (u64)((u8*)v17) + l4;
                                u32 v22 = (u32)At<u8>((void*)t17, 0x0);
                                if (v21 != v22) {
                                    if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                        u64 nl1 = m7;
                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                        l1 = nl1;
                                        l2 = nl2;
                                        goto cont0;
                                    } else {
                                        m10 = (u64)((u64)l2 + 0x1);
                                        m11 = 0x0;
                                        goto brk0;
                                    }
                                } else {
                                    if (v11 != (u64)((u64)l4 + 0x1)) {
                                        l4 = (u64)((u64)l4 + 0x1);
                                        continue;
                                    } else {
                                        if ((u8*)v11 == (u8*)v11) {
                                            u64 v23 = At<u64>(a2, 0x10);
                                            if (v23 == 0) {
                                                m10 = l2;
                                                m11 = 0x100000000;
                                                goto brk0;
                                            } else {
                                                u64 v24 = At<u64>((void*)m7, 0x10);
                                                u64 t18 = (u64)(v24 - v23);
                                                if (v24 < v23) {
                                                    if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                                        u64 nl1 = m7;
                                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        goto cont0;
                                                    } else {
                                                        m10 = (u64)((u64)l2 + 0x1);
                                                        m11 = 0x0;
                                                        goto brk0;
                                                    }
                                                } else {
                                                    u64 r2 = Fn_String_Compare(m7, t18, v23, a2);
                                                    if ((u32)r2 == 0) {
                                                        m10 = l2;
                                                        m11 = 0x100000000;
                                                        goto brk0;
                                                    } else {
                                                        u32 v25 = (u32)At<u16>((void*)t2, 0x0);
                                                        if ((u64)((u64)l2 + 0x1) < (u64)v25) {
                                                            u64 nl1 = r2;
                                                            u64 nl2 = (u64)((u64)l2 + 0x1);
                                                            u64 nl3 = (u64)v25;
                                                            l1 = nl1;
                                                            l2 = nl2;
                                                            l3 = nl3;
                                                            goto cont0;
                                                        } else {
                                                            m10 = (u64)((u64)l2 + 0x1);
                                                            m11 = 0x0;
                                                            goto brk0;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                                u64 nl1 = m7;
                                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                                l1 = nl1;
                                                l2 = nl2;
                                                goto cont0;
                                            } else {
                                                m10 = (u64)((u64)l2 + 0x1);
                                                m11 = 0x0;
                                                goto brk0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (v15 == 0) {
                            if (v15 != v11) {
                                if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                    u64 nl1 = m7;
                                    u64 nl2 = (u64)((u64)l2 + 0x1);
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    m10 = (u64)((u64)l2 + 0x1);
                                    m11 = 0x0;
                                    break;
                                }
                            } else {
                                if (0x0ull != v15) {
                                    if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                        u64 nl1 = m7;
                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        m10 = (u64)((u64)l2 + 0x1);
                                        m11 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v26 = At<u64>(a2, 0x10);
                                    if (v26 == 0) {
                                        m10 = l2;
                                        m11 = 0x100000000;
                                        break;
                                    } else {
                                        u64 v27 = At<u64>((void*)m7, 0x10);
                                        u64 t19 = (u64)(v27 - v26);
                                        if (v27 < v26) {
                                            if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                                u64 nl1 = m7;
                                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                m10 = (u64)((u64)l2 + 0x1);
                                                m11 = 0x0;
                                                break;
                                            }
                                        } else {
                                            u64 r3 = Fn_String_Compare(m7, t19, v26, a2);
                                            if ((u32)r3 == 0) {
                                                m10 = l2;
                                                m11 = 0x100000000;
                                                break;
                                            } else {
                                                u32 v28 = (u32)At<u16>((void*)t2, 0x0);
                                                if ((u64)((u64)l2 + 0x1) < (u64)v28) {
                                                    u64 nl1 = r3;
                                                    u64 nl2 = (u64)((u64)l2 + 0x1);
                                                    u64 nl3 = (u64)v28;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    m10 = (u64)((u64)l2 + 0x1);
                                                    m11 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 l5 = 0x0;
                            for (;;) {
                                if (v11 == l5) {
                                    if (v15 != v11) {
                                        if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                            u64 nl1 = m7;
                                            u64 nl2 = (u64)((u64)l2 + 0x1);
                                            l1 = nl1;
                                            l2 = nl2;
                                            goto cont0;
                                        } else {
                                            m10 = (u64)((u64)l2 + 0x1);
                                            m11 = 0x0;
                                            goto brk0;
                                        }
                                    } else {
                                        if (v11 != v15) {
                                            if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                                u64 nl1 = m7;
                                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                                l1 = nl1;
                                                l2 = nl2;
                                                goto cont0;
                                            } else {
                                                m10 = (u64)((u64)l2 + 0x1);
                                                m11 = 0x0;
                                                goto brk0;
                                            }
                                        } else {
                                            u64 v29 = At<u64>(a2, 0x10);
                                            if (v29 == 0) {
                                                m10 = l2;
                                                m11 = 0x100000000;
                                                goto brk0;
                                            } else {
                                                u64 v30 = At<u64>((void*)m7, 0x10);
                                                u64 t20 = (u64)(v30 - v29);
                                                if (v30 < v29) {
                                                    if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                                        u64 nl1 = m7;
                                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        goto cont0;
                                                    } else {
                                                        m10 = (u64)((u64)l2 + 0x1);
                                                        m11 = 0x0;
                                                        goto brk0;
                                                    }
                                                } else {
                                                    u64 r4 = Fn_String_Compare(m7, t20, v29, a2);
                                                    if ((u32)r4 == 0) {
                                                        m10 = l2;
                                                        m11 = 0x100000000;
                                                        goto brk0;
                                                    } else {
                                                        u32 v31 = (u32)At<u16>((void*)t2, 0x0);
                                                        if ((u64)((u64)l2 + 0x1) < (u64)v31) {
                                                            u64 nl1 = r4;
                                                            u64 nl2 = (u64)((u64)l2 + 0x1);
                                                            u64 nl3 = (u64)v31;
                                                            l1 = nl1;
                                                            l2 = nl2;
                                                            l3 = nl3;
                                                            goto cont0;
                                                        } else {
                                                            m10 = (u64)((u64)l2 + 0x1);
                                                            m11 = 0x0;
                                                            goto brk0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 t21 = (u64)((u8*)v16) + l5;
                                    u32 v32 = (u32)At<u8>((void*)t21, 0x0);
                                    u64 t22 = (u64)((u8*)v17) + l5;
                                    u32 v33 = (u32)At<u8>((void*)t22, 0x0);
                                    if (v32 != v33) {
                                        if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                            u64 nl1 = m7;
                                            u64 nl2 = (u64)((u64)l2 + 0x1);
                                            l1 = nl1;
                                            l2 = nl2;
                                            goto cont0;
                                        } else {
                                            m10 = (u64)((u64)l2 + 0x1);
                                            m11 = 0x0;
                                            goto brk0;
                                        }
                                    } else {
                                        if (v15 != (u64)((u64)l5 + 0x1)) {
                                            l5 = (u64)((u64)l5 + 0x1);
                                            continue;
                                        } else {
                                            if (v15 == v11) {
                                                u64 v34 = At<u64>(a2, 0x10);
                                                if (v34 == 0) {
                                                    m10 = l2;
                                                    m11 = 0x100000000;
                                                    goto brk0;
                                                } else {
                                                    u64 v35 = At<u64>((void*)m7, 0x10);
                                                    u64 t23 = (u64)(v35 - v34);
                                                    if (v35 < v34) {
                                                        if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                                            u64 nl1 = m7;
                                                            u64 nl2 = (u64)((u64)l2 + 0x1);
                                                            l1 = nl1;
                                                            l2 = nl2;
                                                            goto cont0;
                                                        } else {
                                                            m10 = (u64)((u64)l2 + 0x1);
                                                            m11 = 0x0;
                                                            goto brk0;
                                                        }
                                                    } else {
                                                        u64 r5 = Fn_String_Compare(m7, t23, v34, a2);
                                                        if ((u32)r5 == 0) {
                                                            m10 = l2;
                                                            m11 = 0x100000000;
                                                            goto brk0;
                                                        } else {
                                                            u32 v36 = (u32)At<u16>((void*)t2, 0x0);
                                                            if ((u64)((u64)l2 + 0x1) < (u64)v36) {
                                                                u64 nl1 = r5;
                                                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                                                u64 nl3 = (u64)v36;
                                                                l1 = nl1;
                                                                l2 = nl2;
                                                                l3 = nl3;
                                                                goto cont0;
                                                            } else {
                                                                m10 = (u64)((u64)l2 + 0x1);
                                                                m11 = 0x0;
                                                                goto brk0;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                if ((u64)((u64)l2 + 0x1) < (u64)(u32)l3) {
                                                    u64 nl1 = m7;
                                                    u64 nl2 = (u64)((u64)l2 + 0x1);
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    goto cont0;
                                                } else {
                                                    m10 = (u64)((u64)l2 + 0x1);
                                                    m11 = 0x0;
                                                    goto brk0;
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
        brk0:;
        u64 t24 = (u64)(m10 & 0xFFFFFFFFull);
        u64 t25 = (u64)(m11 | t24);
        m12 = t25;
    }
    return m12;
}
