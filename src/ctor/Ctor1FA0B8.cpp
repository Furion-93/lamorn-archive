// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1FA0B8 {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
    u8 mUnk0B;  // 0x0B
    u8 mUnk0C;  // 0x0C
    u8 mUnk0D;  // 0x0D
    u8 mUnk0E;  // 0x0E
    u8 mUnk0F;  // 0x0F
};

u32 Fn_71001FA0B8(Obj1FA0B8* self, u8* a1) __asm__("Fn_71001FA0B8");

// 0x71001FA0B8
u32 Fn_71001FA0B8(Obj1FA0B8* self, u8* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = At<u32>(a1, 0x0);
    u32 m41;
    u32 m40;
    u32 m39;
    if (v0 != v1) {
        m41 = (u32)(v0 < v1);
        m40 = v1;
        m39 = v0;
        goto tail0;
    } else {
        u32 v2 = (u32)self->mUnk04;
        u32 v3 = (u32)At<u16>(a1, 0x4);
        u32 m38;
        u32 m37;
        if (v2 == v3) {
            u32 v4 = (u32)self->mUnk06;
            u32 v5 = (u32)At<u16>(a1, 0x6);
            bool m35;
            if (v4 == v5) {
                u32 v6 = (u32)self->mUnk08;
                u32 v7 = (u32)At<u8>(a1, 0x8);
                if (v6 < v7) {
                    goto tail3;
                } else {
                    if (v6 > v7) {
                        goto tail4;
                    } else {
                        u32 v8 = (u32)self->mUnk09;
                        u32 v9 = (u32)At<u8>(a1, 0x9);
                        if (v8 < v9) {
                            goto tail3;
                        } else {
                            if (v8 > v9) {
                                goto tail4;
                            } else {
                                u32 v10 = (u32)self->mUnk0A;
                                u32 v11 = (u32)At<u8>(a1, 0xA);
                                if (v10 < v11) {
                                    goto tail3;
                                } else {
                                    if (v10 > v11) {
                                        goto tail4;
                                    } else {
                                        u32 v12 = (u32)self->mUnk0B;
                                        u32 v13 = (u32)At<u8>(a1, 0xB);
                                        u32 m0;
                                        bool m1;
                                        if (v12 < v13) {
                                            goto tail3;
                                        } else {
                                            if (v12 > v13) {
                                                goto tail4;
                                            } else {
                                                u32 v14 = (u32)self->mUnk0C;
                                                u32 v15 = (u32)At<u8>(a1, 0xC);
                                                if (v14 < v15) {
                                                    goto tail3;
                                                } else {
                                                    if (v14 > v15) {
                                                        goto tail4;
                                                    } else {
                                                        u32 v16 = (u32)self->mUnk0D;
                                                        u32 v17 = (u32)At<u8>(a1, 0xD);
                                                        if (v16 < v17) {
                                                            goto tail3;
                                                        } else {
                                                            if (v16 > v17) {
                                                                goto tail4;
                                                            } else {
                                                                u32 v18 = (u32)self->mUnk0E;
                                                                u32 v19 = (u32)At<u8>(a1, 0xE);
                                                                if (v18 < v19) {
                                                                    goto tail3;
                                                                } else {
                                                                    if (v18 > v19) {
                                                                        goto tail4;
                                                                    } else {
                                                                        u32 v20 = (u32)self->mUnk0F;
                                                                        u32 v21 = (u32)At<u8>(a1, 0xF);
                                                                        bool t0 = (v20 < v21);
                                                                        u32 t1 = (u32)((v20 != v21) ? 1 : 0);
                                                                        m0 = t1;
                                                                        m1 = t0;
                                                                        goto tail9;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail9:;
                                        {
                                            if (m0 == 0) {
                                                goto tail4;
                                            } else {
                                                if (m1) {
                                                    return 0x0;
                                                } else {
                                                    goto tail4;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail4:;
                    {
                        bool t2 = (v7 < v6);
                        bool m16;
                        bool m12;
                        bool m15;
                        if (v6 != v7) {
                            m12 = t2;
                            goto tail20;
                        }
                        {
                            u32 v22 = (u32)At<u8>(a1, 0x9);
                            u32 v23 = (u32)self->mUnk09;
                            bool m10;
                            bool m9;
                            if (v22 < v23) {
                                goto tail21;
                            }
                            {
                                bool m5;
                                bool m4;
                                if (v22 > v23) {
                                    goto tail22;
                                }
                                {
                                    u32 v24 = (u32)At<u8>(a1, 0xA);
                                    u32 v25 = (u32)self->mUnk0A;
                                    if (v24 < v25) {
                                        goto tail21;
                                    }
                                    if (v24 > v25) {
                                        goto tail22;
                                    }
                                    u32 v26 = (u32)At<u8>(a1, 0xB);
                                    u32 v27 = (u32)self->mUnk0B;
                                    if (v26 < v27) {
                                        goto tail21;
                                    }
                                    if (v26 > v27) {
                                        goto tail22;
                                    }
                                    u32 v28 = (u32)At<u8>(a1, 0xC);
                                    u32 v29 = (u32)self->mUnk0C;
                                    if (v28 < v29) {
                                        goto tail21;
                                    }
                                    if (v28 > v29) {
                                        goto tail22;
                                    }
                                    u32 v30 = (u32)At<u8>(a1, 0xD);
                                    u32 v31 = (u32)self->mUnk0D;
                                    if (v30 < v31) {
                                        goto tail21;
                                    }
                                    if (v30 > v31) {
                                        goto tail22;
                                    }
                                    u32 v32 = (u32)At<u8>(a1, 0xE);
                                    u32 v33 = (u32)self->mUnk0E;
                                    if (v32 < v33) {
                                        goto tail21;
                                    }
                                    if (v32 > v33) {
                                        goto tail22;
                                    }
                                    u32 v34 = (u32)At<u8>(a1, 0xF);
                                    u32 v35 = (u32)self->mUnk0F;
                                    bool t3 = (v34 < v35);
                                    bool t4 = (v34 != v35);
                                    m5 = t4;
                                    m4 = t3;
                                    goto tail26;
                                }
                                tail22:;
                                {
                                    m12 = 0x0;
                                    goto tail20;
                                }
                                tail26:;
                                m10 = m5;
                                m9 = m4;
                                goto tail27;
                            }
                            tail21:;
                            {
                                m10 = 0x1;
                                m9 = 0x1;
                            }
                            tail27:;
                            m16 = m10;
                            m15 = m9;
                            goto tail28;
                        }
                        tail20:;
                        {
                            m16 = 0x1;
                            m15 = m12;
                        }
                        tail28:;
                        bool t5 = m16 & m15;
                        m35 = t5;
                        goto tail2;
                    }
                }
                tail3:;
                {
                    if (0x1u == 0) {
                        goto tail30;
                    } else {
                        if (((0x1u >> 0) & 1) != 0) {
                            return 0x0;
                        } else {
                            goto tail30;
                        }
                    }
                    tail30:;
                    {
                        bool t6 = (v7 < v6);
                        bool m32;
                        bool m28;
                        bool m31;
                        if (v6 != v7) {
                            m28 = t6;
                            goto tail32;
                        }
                        {
                            u32 v36 = (u32)At<u8>(a1, 0x9);
                            u32 v37 = (u32)self->mUnk09;
                            bool m26;
                            bool m25;
                            if (v36 < v37) {
                                goto tail33;
                            }
                            {
                                bool m21;
                                bool m20;
                                if (v36 > v37) {
                                    goto tail34;
                                }
                                {
                                    u32 v38 = (u32)At<u8>(a1, 0xA);
                                    u32 v39 = (u32)self->mUnk0A;
                                    if (v38 < v39) {
                                        goto tail33;
                                    }
                                    if (v38 > v39) {
                                        goto tail34;
                                    }
                                    u32 v40 = (u32)At<u8>(a1, 0xB);
                                    u32 v41 = (u32)self->mUnk0B;
                                    if (v40 < v41) {
                                        goto tail33;
                                    }
                                    if (v40 > v41) {
                                        goto tail34;
                                    }
                                    u32 v42 = (u32)At<u8>(a1, 0xC);
                                    u32 v43 = (u32)self->mUnk0C;
                                    if (v42 < v43) {
                                        goto tail33;
                                    }
                                    if (v42 > v43) {
                                        goto tail34;
                                    }
                                    u32 v44 = (u32)At<u8>(a1, 0xD);
                                    u32 v45 = (u32)self->mUnk0D;
                                    if (v44 < v45) {
                                        goto tail33;
                                    }
                                    if (v44 > v45) {
                                        goto tail34;
                                    }
                                    u32 v46 = (u32)At<u8>(a1, 0xE);
                                    u32 v47 = (u32)self->mUnk0E;
                                    if (v46 < v47) {
                                        goto tail33;
                                    }
                                    if (v46 > v47) {
                                        goto tail34;
                                    }
                                    u32 v48 = (u32)At<u8>(a1, 0xF);
                                    u32 v49 = (u32)self->mUnk0F;
                                    bool t7 = (v48 < v49);
                                    bool t8 = (v48 != v49);
                                    m21 = t8;
                                    m20 = t7;
                                    goto tail38;
                                }
                                tail34:;
                                {
                                    m28 = 0x0;
                                    goto tail32;
                                }
                                tail38:;
                                m26 = m21;
                                m25 = m20;
                                goto tail39;
                            }
                            tail33:;
                            {
                                m26 = 0x1;
                                m25 = 0x1;
                            }
                            tail39:;
                            m32 = m26;
                            m31 = m25;
                            goto tail40;
                        }
                        tail32:;
                        {
                            m32 = 0x1;
                            m31 = m28;
                        }
                        tail40:;
                        bool t9 = m32 & m31;
                        m35 = t9;
                        goto tail2;
                    }
                }
            } else {
                if (v4 >= v5) {
                    m38 = v5;
                    m37 = v4;
                    goto tail1;
                } else {
                    return 0x0;
                }
            }
            tail2:;
            {
                u32 t10 = !m35;
                return t10;
            }
        } else {
            m41 = (u32)(v2 < v3);
            m40 = v3;
            m39 = v2;
            goto tail0;
        }
        tail1:;
        {
            bool t11 = (m38 < m37);
            u32 t12 = !t11;
            return t12;
        }
    }
    tail0:;
    {
        if (m41 != 0) {
            return 0x0;
        } else {
            bool t13 = (m40 < m39);
            u32 t14 = !t13;
            return t14;
        }
    }
}
