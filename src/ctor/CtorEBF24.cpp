// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000EC124(void*) __asm__("Fn_71000EC124");

struct ObjEBF24 {
    u8 mPad0[0x4];
    u16 mUnk04;  // 0x04
};

u32 GetEBF24(ObjEBF24* self, u8* a1, u8* a2, u64 a3);

// 0x71000EBF24
u32 GetEBF24(ObjEBF24* self, u8* a1, u8* a2, u64 a3) {
    u64 v0 = At<u64>(a1, 0x30);
    u32 v1 = At<u32>((void*)v0, 0x274);
    u32 v2 = At<u32>((void*)v0, 0x270);
    u64 m6;
    u32 m90;
    if (!(v2 == 0)) {
        m6 = v0;
        goto tail0;
    }
    {
        u64 r0 = Fn_71000EC124(self);
        if ((u32)r0 > 0x3u) {
            goto tail1;
        } else {
            u64 v3 = At<u64>(a1, 0x30);
            m6 = v3;
            goto tail0;
        }
        tail1:;
        {
        }
        m90 = 0x2;
        goto tail3;
    }
    tail0:;
    {
        u32 v4 = (u32)At<u8>((void*)m6, 0x2B7);
        u32 m80;
        if (v4 != 0) {
            goto tail4;
        }
        {
            u64 v5 = At<u64>((void*)m6, 0x160);
            u64 v6 = (u64)(s32)At<u32>((void*)m6, 0xC0);
            u64 t0 = (u64)&((f32*)(v5))[v6];
            u32 v7 = At<u32>(a2, 0x0);
            u64 m13;
            if ((s32)(u32)v6 < (s32)0x1u) {
                m13 = v5;
            } else {
                u64 t1 = (u64)(v6 & 0x3FFFFFFFFFFFFFFFull);
                u64 m7;
                u64 l0 = v5;
                u64 l1 = t1;
                for (;;) {
                    u64 t2 = (u64)(l1 >> 1);
                    u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t4 = (u64)(l1 + t3);
                    u64 t5 = (u64)&((f32*)(l0))[t2];
                    u32 v8 = At<u32>((void*)t5, 0x0);
                    u64 t6 = (u64)((v8 < v7) ? t4 : t2);
                    u64 t7 = (u64)((v8 < v7) ? (u64)(u64)((u8*)t5 + 0x4) : l0);
                    if ((s64)t6 > (s64)0x0ull) {
                        u64 nl0 = t7;
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m7 = t7;
                        break;
                    }
                }
                m13 = m7;
            }
            u32 m49;
            if (t0 == m13) {
                goto tail5;
            } else {
                u32 v9 = At<u32>((void*)m13, 0x0);
                if (v9 <= v7) {
                    u64 v10 = At<u64>((void*)m6, 0x1A8);
                    if (v10 == 0) {
                        goto tail5;
                    } else {
                        u64 t8 = (u64)(m13 - v5);
                        u64 t9 = (u64)((s64)t8 >> 2);
                        u64 t10 = (u64)((u8*)v10) + t9;
                        u32 v11 = (u32)At<u8>((void*)t10, 0x0);
                        if (v11 == 0) {
                            goto tail5;
                        } else {
                            goto tail4;
                        }
                    }
                } else {
                    goto tail5;
                }
            }
            tail5:;
            {
                u32 v12 = (u32)At<u8>((void*)m6, 0x2AD);
                u32 m42;
                if (v12 != 0) {
                    goto tail10;
                }
                {
                    u32 v13 = (u32)self->mUnk04;
                    if (v13 != 0xFFFFu) {
                        u32 v14 = (u32)At<u8>((void*)m6, 0x2A4);
                        u64 v15 = At<u64>((void*)m6, 0x8);
                        u64 v16 = At<u64>((void*)m6, 0x10);
                        u32 v17 = (u32)At<u8>((void*)m6, 0x2AD);
                        if (v14 == 0) {
                            u64 l2 = (u64)v13;
                            for (;;) {
                                u64 t11 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l2 * (u64)(u64)(u32)0x18u);
                                u64 v18 = At<u64>((void*)t11, 0x90);
                                if ((v18 != 0x0ull) ? v18 != (u64)a3 : 0) {
                                    u32 v19 = (u32)At<u16>((void*)v18, 0x128);
                                    if (((v19 >> 8) & 1) != 0) {
                                        u64 v20 = At<u64>((void*)v18, 0x150);
                                        u64 v21 = At<u64>((void*)v18, 0x158);
                                        if ((v20 == v15) ? v21 != v16 : 1) {
                                            goto tail13;
                                        } else {
                                            goto tail10;
                                        }
                                    } else {
                                        goto tail13;
                                    }
                                    tail13:;
                                    {
                                        u32 v22 = At<u32>((void*)v18, 0x0);
                                        if ((s32)v22 < (s32)v1) {
                                            goto tail12;
                                        } else {
                                            u32 t12 = (u32)(((s32)v22 <= (s32)v1) ? 0x1u + 1 : 0x1u);
                                            if ((u32)(t12 & v19) == 0) {
                                                goto tail12;
                                            } else {
                                                goto tail11;
                                            }
                                        }
                                    }
                                } else {
                                    goto tail12;
                                }
                                tail12:;
                                {
                                    u64 t13 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l2 * (u64)(u64)(u32)0x18u);
                                    u32 v23 = (u32)At<u16>((void*)t13, 0xA2);
                                    if (v23 == 0xFFFFu) {
                                        break;
                                    } else {
                                        l2 = (u64)v23;
                                        continue;
                                    }
                                }
                            }
                        } else {
                            u64 l3 = (u64)v13;
                            for (;;) {
                                u64 t14 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l3 * (u64)(u64)(u32)0x18u);
                                u64 v24 = At<u64>((void*)t14, 0x90);
                                if ((v24 != 0x0ull) ? v24 != (u64)a3 : 0) {
                                    u64 v25 = At<u64>((void*)v24, 0x150);
                                    u64 v26 = At<u64>((void*)v24, 0x158);
                                    if ((v25 == v15) ? v26 == v16 : 0) {
                                        goto tail10;
                                    } else {
                                        u32 v27 = At<u32>((void*)v24, 0x0);
                                        if ((s32)v27 < (s32)v1) {
                                            goto tail17;
                                        } else {
                                            u32 v28 = (u32)At<u16>((void*)v24, 0x128);
                                            u32 t15 = (u32)(((s32)v27 <= (s32)v1) ? 0x1u + 1 : 0x1u);
                                            if ((u32)(t15 & v28) == 0) {
                                                goto tail17;
                                            } else {
                                                goto tail11;
                                            }
                                        }
                                    }
                                } else {
                                    goto tail17;
                                }
                                tail17:;
                                {
                                    u64 t16 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l3 * (u64)(u64)(u32)0x18u);
                                    u32 v29 = (u32)At<u16>((void*)t16, 0xA2);
                                    if (v29 == 0xFFFFu) {
                                        break;
                                    } else {
                                        l3 = (u64)v29;
                                        continue;
                                    }
                                }
                            }
                        }
                        goto tail20;
                        tail11:;
                        {
                            if (v17 != 0) {
                                goto tail10;
                            }
                        }
                        tail20:;
                    }
                    m42 = 0x1;
                    goto tail21;
                }
                tail10:;
                {
                    m42 = 0x2;
                }
                tail21:;
                m49 = m42;
            }
            m80 = m49;
            goto tail22;
        }
        tail4:;
        {
            u32 v30 = (u32)self->mUnk04;
            u32 m76;
            if (v30 != 0xFFFFu) {
                u32 v31 = (u32)At<u8>((void*)m6, 0x2A4);
                u64 v32 = At<u64>((void*)m6, 0x8);
                u64 v33 = At<u64>((void*)m6, 0x10);
                u32 v34 = (u32)At<u8>((void*)m6, 0x2AD);
                u32 m73;
                u32 m66;
                if (v31 == 0) {
                    u32 m59;
                    u64 l4 = (u64)v30;
                    for (;;) {
                        u64 t17 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l4 * (u64)(u64)(u32)0x18u);
                        u64 v35 = At<u64>((void*)t17, 0x90);
                        if ((v35 != 0x0ull) ? v35 != (u64)a3 : 0) {
                            u32 v36 = (u32)At<u16>((void*)v35, 0x128);
                            if (((v36 >> 8) & 1) != 0) {
                                u64 v37 = At<u64>((void*)v35, 0x150);
                                u64 v38 = At<u64>((void*)v35, 0x158);
                                if ((v37 == v32) ? v38 != v33 : 1) {
                                    goto tail25;
                                } else {
                                    m59 = 0x2;
                                    break;
                                }
                            } else {
                                goto tail25;
                            }
                            tail25:;
                            {
                                u32 v39 = At<u32>((void*)v35, 0x0);
                                if ((s32)v39 < (s32)v1) {
                                    goto tail24;
                                } else {
                                    u32 t18 = (u32)(((s32)v39 <= (s32)v1) ? 0x1u + 1 : 0x1u);
                                    if ((u32)(t18 & v36) == 0) {
                                        goto tail24;
                                    } else {
                                        goto tail23;
                                    }
                                }
                            }
                        } else {
                            goto tail24;
                        }
                        tail24:;
                        {
                            u64 t19 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l4 * (u64)(u64)(u32)0x18u);
                            u32 v40 = (u32)At<u16>((void*)t19, 0xA2);
                            if (v40 == 0xFFFFu) {
                                m59 = 0x0;
                                break;
                            } else {
                                l4 = (u64)v40;
                                continue;
                            }
                        }
                    }
                    m66 = m59;
                } else {
                    u32 m63;
                    u64 l5 = (u64)v30;
                    for (;;) {
                        u64 t20 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l5 * (u64)(u64)(u32)0x18u);
                        u64 v41 = At<u64>((void*)t20, 0x90);
                        if ((v41 != 0x0ull) ? v41 != (u64)a3 : 0) {
                            u64 v42 = At<u64>((void*)v41, 0x150);
                            u64 v43 = At<u64>((void*)v41, 0x158);
                            if ((v42 == v32) ? v43 == v33 : 0) {
                                m63 = 0x2;
                                break;
                            } else {
                                u32 v44 = At<u32>((void*)v41, 0x0);
                                if ((s32)v44 < (s32)v1) {
                                    goto tail29;
                                } else {
                                    u32 v45 = (u32)At<u16>((void*)v41, 0x128);
                                    u32 t21 = (u32)(((s32)v44 <= (s32)v1) ? 0x1u + 1 : 0x1u);
                                    if ((u32)(t21 & v45) == 0) {
                                        goto tail29;
                                    } else {
                                        goto tail23;
                                    }
                                }
                            }
                        } else {
                            goto tail29;
                        }
                        tail29:;
                        {
                            u64 t22 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l5 * (u64)(u64)(u32)0x18u);
                            u32 v46 = (u32)At<u16>((void*)t22, 0xA2);
                            if (v46 == 0xFFFFu) {
                                m63 = 0x0;
                                break;
                            } else {
                                l5 = (u64)v46;
                                continue;
                            }
                        }
                    }
                    m66 = m63;
                }
                m73 = m66;
                goto tail32;
                tail23:;
                {
                    u32 m72;
                    if (v34 != 0) {
                        m72 = 0x2;
                    } else {
                        m72 = 0x1;
                    }
                    m73 = m72;
                }
                tail32:;
                m76 = m73;
            } else {
                m76 = 0x0;
            }
            m80 = m76;
        }
        tail22:;
        m90 = m80;
    }
    tail3:;
    return m90;
}
