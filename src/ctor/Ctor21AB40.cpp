// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj21AB40 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_710021AB40(Obj21AB40* self, u8* a1) __asm__("Fn_710021AB40");

// 0x710021AB40
u64 Fn_710021AB40(Obj21AB40* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (v1 << 4));
    u64 m39;
    void* m38;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m39 = v0;
        m38 = a1;
    } else {
        u32 v2 = At<u32>(a1, 0x0);
        u64 t1 = (u64)(v1 & 0xFFFFFFFFFFFFFFFull);
        u32 v3 = (u32)At<u16>(a1, 0x4);
        u32 v4 = (u32)At<u16>(a1, 0x6);
        u64 m37;
        u64 l0 = t1;
        u64 l1 = v0;
        for (;;) {
            u64 t2 = (u64)(l0 >> 1);
            u64 t3 = (u64)(l1 + (t2 << 4));
            u32 v5 = At<u32>((void*)t3, 0x0);
            u32 m27;
            u64 m30;
            u64 m32;
            if (v5 != v2) {
                m27 = (u32)(v5 < v2);
                goto tail0;
            }
            {
                u32 v6 = (u32)At<u16>((void*)t3, 0x4);
                u64 m22;
                u64 m25;
                if (v6 != v3) {
                    m27 = (u32)(v6 < v3);
                    goto tail0;
                }
                {
                    u32 v7 = (u32)At<u16>((void*)t3, 0x6);
                    if (v7 != v4) {
                        m27 = (u32)(v7 < v4);
                        goto tail0;
                    }
                    u32 v8 = (u32)At<u8>(a1, 0x8);
                    u32 v9 = (u32)At<u8>((void*)t3, 0x8);
                    if (v9 < v8) {
                        goto tail3;
                    }
                    {
                        if (!(v9 > v8)) {
                            u32 v10 = (u32)At<u8>(a1, 0x9);
                            u32 v11 = (u32)At<u8>((void*)t3, 0x9);
                            if (v11 < v10) {
                                goto tail3;
                            }
                            if (!(v11 > v10)) {
                                u32 v12 = (u32)At<u8>(a1, 0xA);
                                u32 v13 = (u32)At<u8>((void*)t3, 0xA);
                                if (v13 < v12) {
                                    goto tail3;
                                }
                                if (!(v13 > v12)) {
                                    u32 v14 = (u32)At<u8>(a1, 0xB);
                                    u32 v15 = (u32)At<u8>((void*)t3, 0xB);
                                    u32 m6;
                                    u32 m7;
                                    if (v15 < v14) {
                                        goto tail3;
                                    }
                                    {
                                        if (!(v15 > v14)) {
                                            u32 v16 = (u32)At<u8>(a1, 0xC);
                                            u32 v17 = (u32)At<u8>((void*)t3, 0xC);
                                            if (v17 < v16) {
                                                goto tail3;
                                            }
                                            if (!(v17 > v16)) {
                                                u32 v18 = (u32)At<u8>(a1, 0xD);
                                                u32 v19 = (u32)At<u8>((void*)t3, 0xD);
                                                if (v19 < v18) {
                                                    goto tail3;
                                                }
                                                if (!(v19 > v18)) {
                                                    u32 v20 = (u32)At<u8>(a1, 0xE);
                                                    u32 v21 = (u32)At<u8>((void*)t3, 0xE);
                                                    if (v21 < v20) {
                                                        goto tail3;
                                                    }
                                                    if (!(v21 > v20)) {
                                                        u32 v22 = (u32)At<u8>(a1, 0xF);
                                                        u32 v23 = (u32)At<u8>((void*)t3, 0xF);
                                                        u32 t4 = (u32)((v23 < v22) ? 1 : 0);
                                                        u32 t5 = (u32)((v23 != v22) ? 1 : 0);
                                                        m6 = t5;
                                                        m7 = t4;
                                                        goto tail6;
                                                    }
                                                }
                                            }
                                        }
                                        goto tail10;
                                    }
                                    tail6:;
                                    {
                                        if (!(m6 == 0)) {
                                            if (!(m7 == 0)) {
                                                goto tail1;
                                            }
                                        }
                                    }
                                    tail10:;
                                }
                            }
                        }
                        goto tail11;
                    }
                    tail3:;
                    {
                        if (!(0x1u == 0)) {
                            if (!(0x1u == 0)) {
                                goto tail1;
                            }
                        }
                    }
                    tail11:;
                    m22 = t2;
                    m25 = l1;
                    goto tail12;
                }
                tail1:;
                {
                    u64 t6 = (u64)(~t2);
                    u64 t7 = (u64)(t3 + 0x10ull);
                    u64 t8 = (u64)(l0 + t6);
                    m22 = t8;
                    m25 = t7;
                }
                tail12:;
                m30 = m22;
                m32 = m25;
                goto tail13;
            }
            tail0:;
            {
                u64 m28;
                u64 m29;
                if (m27 != 0) {
                    u64 t9 = (u64)(~t2);
                    u64 t10 = (u64)(t3 + 0x10ull);
                    u64 t11 = (u64)(l0 + t9);
                    m28 = t11;
                    m29 = t10;
                } else {
                    m28 = t2;
                    m29 = l1;
                }
                m30 = m28;
                m32 = m29;
            }
            tail13:;
            if ((s64)m30 <= (s64)0x0ull) {
                m37 = m32;
                break;
            } else {
                u64 nl0 = m30;
                u64 nl1 = m32;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m39 = m37;
        m38 = a1;
    }
    if ((u8*)m39 != (u8*)t0) {
        u32 v24 = At<u32>((void*)m38, 0x0);
        u32 v25 = At<u32>((void*)m39, 0x0);
        u32 m48;
        if (v24 != v25) {
            m48 = (u32)(v24 < v25);
            goto tail15;
        } else {
            u32 v26 = (u32)At<u16>((void*)m38, 0x4);
            u32 v27 = (u32)At<u16>((void*)m39, 0x4);
            if (v26 != v27) {
                m48 = (u32)(v26 < v27);
                goto tail15;
            } else {
                u32 v28 = (u32)At<u16>((void*)m38, 0x6);
                u32 v29 = (u32)At<u16>((void*)m39, 0x6);
                if (v28 == v29) {
                    u32 v30 = (u32)At<u8>((void*)m38, 0x8);
                    u32 v31 = (u32)At<u8>((void*)m39, 0x8);
                    if (v30 < v31) {
                        goto tail18;
                    } else {
                        if (v30 > v31) {
                            goto tail17;
                        } else {
                            u32 v32 = (u32)At<u8>((void*)m38, 0x9);
                            u32 v33 = (u32)At<u8>((void*)m39, 0x9);
                            if (v32 < v33) {
                                goto tail18;
                            } else {
                                if (v32 > v33) {
                                    goto tail17;
                                } else {
                                    u32 v34 = (u32)At<u8>((void*)m38, 0xA);
                                    u32 v35 = (u32)At<u8>((void*)m39, 0xA);
                                    if (v34 < v35) {
                                        goto tail18;
                                    } else {
                                        if (v34 > v35) {
                                            goto tail17;
                                        } else {
                                            u32 v36 = (u32)At<u8>((void*)m38, 0xB);
                                            u32 v37 = (u32)At<u8>((void*)m39, 0xB);
                                            u32 m40;
                                            u32 m41;
                                            if (v36 < v37) {
                                                goto tail18;
                                            } else {
                                                if (v36 > v37) {
                                                    goto tail17;
                                                } else {
                                                    u32 v38 = (u32)At<u8>((void*)m38, 0xC);
                                                    u32 v39 = (u32)At<u8>((void*)m39, 0xC);
                                                    if (v38 < v39) {
                                                        goto tail18;
                                                    } else {
                                                        if (v38 > v39) {
                                                            goto tail17;
                                                        } else {
                                                            u32 v40 = (u32)At<u8>((void*)m38, 0xD);
                                                            u32 v41 = (u32)At<u8>((void*)m39, 0xD);
                                                            if (v40 < v41) {
                                                                goto tail18;
                                                            } else {
                                                                if (v40 > v41) {
                                                                    goto tail17;
                                                                } else {
                                                                    u32 v42 = (u32)At<u8>((void*)m38, 0xE);
                                                                    u32 v43 = (u32)At<u8>((void*)m39, 0xE);
                                                                    if (v42 < v43) {
                                                                        goto tail18;
                                                                    } else {
                                                                        if (v42 > v43) {
                                                                            goto tail17;
                                                                        } else {
                                                                            u32 v44 = (u32)At<u8>((void*)m38, 0xF);
                                                                            u32 v45 = (u32)At<u8>((void*)m39, 0xF);
                                                                            u32 t12 = (u32)((v44 < v45) ? 1 : 0);
                                                                            u32 t13 = (u32)((v44 != v45) ? 1 : 0);
                                                                            m40 = t13;
                                                                            m41 = t12;
                                                                            goto tail24;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            tail24:;
                                            {
                                                if (m40 == 0) {
                                                    goto tail17;
                                                } else {
                                                    if (((m41 >> 0) & 1) != 0) {
                                                        goto tail14;
                                                    } else {
                                                        goto tail17;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail18:;
                    {
                        if (0x1u == 0) {
                            goto tail17;
                        } else {
                            if (((0x1u >> 0) & 1) != 0) {
                                goto tail14;
                            } else {
                                goto tail17;
                            }
                        }
                    }
                } else {
                    m48 = (u32)(v28 < v29);
                    goto tail15;
                }
                tail17:;
                {
                    u64 t14 = (u64)(m39 - v0);
                    u64 v46 = self->mUnk18;
                    u64 t15 = (u64)(v46 + (u64)((s64)t14 >> 4));
                    return t15;
                }
            }
        }
        tail15:;
        {
            if (m48 != 0) {
                goto tail14;
            } else {
                u64 t16 = (u64)(m39 - v0);
                u64 v47 = self->mUnk18;
                u64 t17 = (u64)(v47 + (u64)((s64)t16 >> 4));
                return t17;
            }
        }
    } else {
        goto tail14;
    }
    tail14:;
    {
        return 0x0;
    }
}
