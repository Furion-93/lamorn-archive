// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_memmove(void*, void*, u64) __asm__("memmove");

struct Obj915D90 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    void* mUnk38;  // 0x38
};

u32 Fn_7100915D90(Obj915D90* self, u64 a1, u32 a2) __asm__("Fn_7100915D90");

// 0x7100915D90
u32 Fn_7100915D90(Obj915D90* self, u64 a1, u32 a2) {
    alignas(16) u8 frame[0x50];
    Floats4f r0 = Fn_memmove((u8*)self + 0xC, (u8*)self + 0x10, 0x24);
    u32 m19;
    if ((u32)a2 == 0x1u) {
        self->mUnk30 = 0x0;
        m19 = 0x0;
    } else {
        At<u32>(frame, 0xC) = 0x0;
        self->mUnk38 = (frame + 0xC);
        u32 t0 = (u32)(((s32)(u32)a2 < (s32)0x32u) ? (u32)a2 : 0x32u);
        u32 m15;
        if ((s32)(u32)a2 <= (s32)0x0u) {
            u32 v0 = self->mUnk30;
            m15 = v0;
        } else {
            u32 v1 = self->mUnk30;
            u32 m10;
            f32 l0 = r0.f0;
            f32 l1 = r0.f1;
            f32 l2 = r0.f2;
            f32 l3 = r0.f3;
            u64 l4 = (u64)v1;
            u64 l5 = 0x1;
            for (;;) {
                u64 v2 = self->mUnk00;
                u64 v3 = At<u64>((void*)v2, 0x18);
                u32 r1 = ((u32 (*)(void*, u64, u32, u64))v3)(self, a1, (u64)(u32)a2, (u64)(u32)l4);
                u64 v4 = self->mUnk00;
                u64 v5 = At<u64>((void*)v4, 0x28);
                u32 r2 = ((u32 (*)(void*, u32, u64))v5)(self, (u64)(u32)a2, (u64)r1);
                u32 v6 = self->mUnk08;
                self->mUnk30 = r1;
                u32 v7 = self->mUnk2C;
                u32 t1 = (u32)(((s32)v6 < (s32)r2) ? v6 : r2);
                u32 t2 = (u32)(((s32)t1 > (s32)0x1u) ? t1 : 0x0u + 1);
                if (r1 == v7) {
                    u32 t3 = (u32)(t2 + 0x1u);
                    if (t3 == 0x2u) {
                        goto tail1;
                    } else {
                        u32 v8 = self->mUnk28;
                        if (r1 != v8) {
                            goto tail0;
                        } else {
                            if (t3 == 0x3u) {
                                goto tail1;
                            } else {
                                u32 v9 = self->mUnk24;
                                if (r1 != v9) {
                                    goto tail0;
                                } else {
                                    if (t3 == 0x4u) {
                                        goto tail1;
                                    } else {
                                        u32 v10 = self->mUnk20;
                                        if (r1 != v10) {
                                            goto tail0;
                                        } else {
                                            if (t3 == 0x5u) {
                                                goto tail1;
                                            } else {
                                                u32 v11 = self->mUnk1C;
                                                if (r1 != v11) {
                                                    goto tail0;
                                                } else {
                                                    if (t3 == 0x6u) {
                                                        goto tail1;
                                                    } else {
                                                        u32 v12 = self->mUnk18;
                                                        if (r1 != v12) {
                                                            goto tail0;
                                                        } else {
                                                            if (t3 == 0x7u) {
                                                                goto tail1;
                                                            } else {
                                                                u32 v13 = self->mUnk14;
                                                                if (r1 != v13) {
                                                                    goto tail0;
                                                                } else {
                                                                    if (t3 == 0x8u) {
                                                                        goto tail1;
                                                                    } else {
                                                                        u32 v14 = self->mUnk10;
                                                                        if (r1 != v14) {
                                                                            goto tail0;
                                                                        } else {
                                                                            if (t3 == 0x9u) {
                                                                                goto tail1;
                                                                            } else {
                                                                                u32 v15 = self->mUnk0C;
                                                                                if (r1 != v15) {
                                                                                    goto tail0;
                                                                                } else {
                                                                                    if (t3 != 0xAu) {
                                                                                        goto tail0;
                                                                                    } else {
                                                                                        goto tail1;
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
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail1:;
                    {
                        if (0x1u == 0) {
                            m10 = r1;
                            break;
                        } else {
                            u32 t4 = (u32)((u32)l5 + 0x1u);
                            if ((s32)(u32)l5 < (s32)t0) {
                                f32 nl0 = 0.0f;
                                f32 nl1 = 0.0f;
                                f32 nl2 = 0.0f;
                                f32 nl3 = 0.0f;
                                u64 nl4 = (u64)r1;
                                u64 nl5 = (u64)t4;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m10 = r1;
                                break;
                            }
                        }
                    }
                } else {
                    goto tail0;
                }
                tail0:;
                {
                    u64 v16 = self->mUnk00;
                    u64 v17 = At<u64>((void*)v16, 0x20);
                    u32 r3 = ((u32 (*)(void*, u32, u64))v17)(self, (u64)(u32)a2, (u64)r1);
                    u32 v18 = self->mUnk2C;
                    u32 v19 = self->mUnk30;
                    if ((s32)r3 > (s32)0x31u) {
                        goto tail17;
                    } else {
                        u64 t5 = (u64)((u64)(s64)(s32)r3 * (u64)(s64)(s32)0x66666667u);
                        u32 v20 = self->mUnk24;
                        u32 v21 = self->mUnk28;
                        u64 t6 = (u64)(t5 >> 32);
                        u64 t7 = (u64)(t5 >> 63);
                        u32 t8 = (u32)((u32)t7 + (u32)((s32)(u32)t6 >> 1));
                        u32 t9 = (u32)((v18 == v19) ? 0x1u + 1 : 0x1u);
                        u32 t10 = (u32)((v21 == v19) ? t9 + 1 : t9);
                        u32 v22 = self->mUnk1C;
                        u32 v23 = self->mUnk20;
                        u32 t11 = (u32)((v20 == v19) ? t10 + 1 : t10);
                        u32 t12 = (u32)((v23 == v19) ? t11 + 1 : t11);
                        u32 v24 = self->mUnk14;
                        u32 v25 = self->mUnk18;
                        u32 t13 = (u32)((v22 == v19) ? t12 + 1 : t12);
                        u32 t14 = (u32)((v25 == v19) ? t13 + 1 : t13);
                        u32 v26 = self->mUnk0C;
                        u32 v27 = self->mUnk10;
                        u32 t15 = (u32)((v24 == v19) ? t14 + 1 : t14);
                        u32 t16 = (u32)((v27 == v19) ? t15 + 1 : t15);
                        u32 t17 = (u32)((v26 == v19) ? t16 + 1 : t16);
                        if ((s32)t17 <= (s32)t8) {
                            goto tail17;
                        } else {
                            goto tail18;
                        }
                        tail18:;
                        {
                            if (0x1u == 0) {
                                m10 = v19;
                                break;
                            } else {
                                u32 t18 = (u32)((u32)l5 + 0x1u);
                                if ((s32)(u32)l5 < (s32)t0) {
                                    f32 nl0 = 0.0f;
                                    f32 nl1 = 0.0f;
                                    f32 nl2 = 0.0f;
                                    f32 nl3 = 0.0f;
                                    u64 nl4 = (u64)v19;
                                    u64 nl5 = (u64)t18;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m10 = v19;
                                    break;
                                }
                            }
                        }
                    }
                    tail17:;
                    {
                        u32 m3;
                        u32 m4;
                        if (v19 == v18) {
                            u32 v28 = self->mUnk24;
                            u32 v29 = self->mUnk28;
                            u32 t19 = (u32)((v29 == v28) ? 1 : 0);
                            if ((u32)a2 < 0x4u) {
                                goto tail22;
                            } else {
                                if (v29 != v28) {
                                    m3 = v29;
                                    m4 = v28;
                                    goto tail21;
                                } else {
                                    goto tail22;
                                }
                            }
                            tail22:;
                            {
                                if (t19 == 0) {
                                    m10 = v19;
                                    break;
                                } else {
                                    u32 t20 = (u32)((u32)l5 + 0x1u);
                                    if ((s32)(u32)l5 < (s32)t0) {
                                        f32 nl0 = 0.0f;
                                        f32 nl1 = 0.0f;
                                        f32 nl2 = 0.0f;
                                        f32 nl3 = 0.0f;
                                        u64 nl4 = (u64)v19;
                                        u64 nl5 = (u64)t20;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m10 = v19;
                                        break;
                                    }
                                }
                            }
                        } else {
                            if ((u32)a2 < 0x4u) {
                                m10 = v19;
                                break;
                            } else {
                                u32 v30 = self->mUnk24;
                                u32 v31 = self->mUnk28;
                                m3 = v31;
                                m4 = v30;
                                goto tail21;
                            }
                        }
                        tail21:;
                        {
                            u32 t21 = (u32)(((v19 == m3) ? v18 == m4 : 0) ? 1 : 0);
                            u32 m7;
                            if ((u32)a2 < 0x6u) {
                                m7 = t21;
                                goto tail26;
                            } else {
                                if (((t21 >> 0) & 1) != 0) {
                                    m7 = t21;
                                    goto tail26;
                                } else {
                                    u32 v32 = self->mUnk1C;
                                    u32 v33 = self->mUnk20;
                                    if (v19 != m4) {
                                        goto tail28;
                                    } else {
                                        if (v18 == v33) {
                                            if (m3 == v32) {
                                                goto tail30;
                                            } else {
                                                goto tail28;
                                            }
                                            tail30:;
                                            {
                                                m7 = 0x1;
                                                goto tail26;
                                            }
                                        } else {
                                            goto tail28;
                                        }
                                    }
                                    tail28:;
                                    {
                                        if (v19 != v32) {
                                            goto tail33;
                                        } else {
                                            if (v18 != v33) {
                                                goto tail33;
                                            } else {
                                                if (m3 == m4) {
                                                    goto tail35;
                                                } else {
                                                    goto tail33;
                                                }
                                                tail35:;
                                                {
                                                    m7 = 0x1;
                                                    goto tail26;
                                                }
                                            }
                                        }
                                        tail33:;
                                        {
                                            u32 v34 = self->mUnk18;
                                            if (v19 != v33) {
                                                goto tail38;
                                            } else {
                                                if (v18 == v32) {
                                                    if (m3 == v34) {
                                                        goto tail40;
                                                    } else {
                                                        goto tail38;
                                                    }
                                                    tail40:;
                                                    {
                                                        m7 = 0x1;
                                                        goto tail26;
                                                    }
                                                } else {
                                                    goto tail38;
                                                }
                                            }
                                            tail38:;
                                            {
                                                if (v19 != v34) {
                                                    goto tail43;
                                                } else {
                                                    if (m3 != v33) {
                                                        goto tail43;
                                                    } else {
                                                        if (v18 == v32) {
                                                            goto tail45;
                                                        } else {
                                                            goto tail43;
                                                        }
                                                        tail45:;
                                                        {
                                                            m7 = 0x1;
                                                            goto tail26;
                                                        }
                                                    }
                                                }
                                                tail43:;
                                                {
                                                    u32 v35 = self->mUnk14;
                                                    if (v19 != v32) {
                                                        goto tail48;
                                                    } else {
                                                        if (v18 == v34) {
                                                            if (m3 == v35) {
                                                                goto tail50;
                                                            } else {
                                                                goto tail48;
                                                            }
                                                            tail50:;
                                                            {
                                                                m7 = 0x1;
                                                                goto tail26;
                                                            }
                                                        } else {
                                                            goto tail48;
                                                        }
                                                    }
                                                    tail48:;
                                                    {
                                                        if (v19 != v35) {
                                                            goto tail53;
                                                        } else {
                                                            if (m3 != v32) {
                                                                goto tail53;
                                                            } else {
                                                                if (v18 == v34) {
                                                                    goto tail55;
                                                                } else {
                                                                    goto tail53;
                                                                }
                                                                tail55:;
                                                                {
                                                                    m7 = 0x1;
                                                                    goto tail26;
                                                                }
                                                            }
                                                        }
                                                        tail53:;
                                                        {
                                                            u32 m5;
                                                            if (v19 == v34) {
                                                                u32 v36 = self->mUnk10;
                                                                if (v18 != v35) {
                                                                    m5 = v36;
                                                                    goto tail58;
                                                                } else {
                                                                    if (m3 != v36) {
                                                                        m5 = v36;
                                                                        goto tail58;
                                                                    } else {
                                                                        goto tail60;
                                                                    }
                                                                    tail60:;
                                                                    {
                                                                        m7 = 0x1;
                                                                        goto tail26;
                                                                    }
                                                                }
                                                            } else {
                                                                u32 v37 = self->mUnk10;
                                                                m5 = v37;
                                                                goto tail58;
                                                            }
                                                            tail58:;
                                                            {
                                                                if (v19 != m5) {
                                                                    m10 = v19;
                                                                    break;
                                                                } else {
                                                                    if (m3 != v34) {
                                                                        m10 = v19;
                                                                        break;
                                                                    } else {
                                                                        if (v18 != v35) {
                                                                            m10 = v19;
                                                                            break;
                                                                        } else {
                                                                            m7 = 0x1;
                                                                            goto tail26;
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
                            }
                            tail26:;
                            {
                                if (m7 == 0) {
                                    m10 = v19;
                                    break;
                                } else {
                                    u32 t22 = (u32)((u32)l5 + 0x1u);
                                    if ((s32)(u32)l5 < (s32)t0) {
                                        f32 nl0 = 0.0f;
                                        f32 nl1 = 0.0f;
                                        f32 nl2 = 0.0f;
                                        f32 nl3 = 0.0f;
                                        u64 nl4 = (u64)v19;
                                        u64 nl5 = (u64)t22;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m10 = v19;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m15 = m10;
        }
        m19 = m15;
    }
    return m19;
}
