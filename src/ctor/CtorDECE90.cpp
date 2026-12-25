// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDECE90 {
    u8 mPad0[0x2C];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x20];
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x60];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0xD3];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x8];
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x2C];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1C];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x4];
    u64 mUnk208;  // 0x208
    u8 mPad210[0x60];
    u16 mUnk270;  // 0x270
};

u32 GetDECE90(ObjDECE90* self, u64 a1);

// 0x7100DECE90
u32 GetDECE90(ObjDECE90* self, u64 a1) {
    u32 v0 = (u32)self->mUnkCC;
    if (((v0 >> 0) & 1) != 0) {
        return 0x1;
    } else {
        u32 v1 = self->mUnk1B0;
        u32 m42;
        if (v1 != 0) {
            goto tail0;
        }
        {
            u32 v2 = self->mUnk68;
            u64 m0;
            u32 m35;
            if ((s32)v2 < (s32)0x1u) {
                m0 = a1;
                goto tail1;
            } else {
                u64 v3 = self->mUnk60;
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0xD8);
                Pair2 p0 = ((Pair2 (*)(u64))v6)(v4);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                if ((((u32)r0 >> 0) & 1) == 0) {
                    goto tail0;
                } else {
                    u64 l0 = y0;
                    u64 l1 = 0x1;
                    for (;;) {
                        if ((u64)v2 == l1) {
                            m0 = l0;
                            goto tail1;
                        } else {
                            u64 v7 = self->mUnk60;
                            u64 t0 = (u64)&((u64*)(v7))[l1];
                            u64 v8 = At<u64>((void*)t0, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0xD8);
                            Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            if ((((u32)r1 >> 0) & 1) != 0) {
                                u64 nl0 = y1;
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                if ((u64)(u64)((u8*)l1) >= (u64)v2) {
                                    m0 = y1;
                                    goto tail1;
                                } else {
                                    goto tail0;
                                }
                            }
                        }
                    }
                }
            }
            tail1:;
            {
                u64 v11 = self->mUnk1A0;
                u64 v12 = At<u64>((void*)v11, 0x228);
                u32 m30;
                if (v12 == 0) {
                    goto tail3;
                } else {
                    u64 v13 = (u64)(s32)self->mUnk200;
                    if ((u32)v13 != 0) {
                        u64 v14 = self->mUnk208;
                        u64 t1 = (u64)(v13 << 4);
                        u64 l2 = m0;
                        u64 l3 = t1;
                        u64 l4 = (u64)((u64)v14 + 0x8);
                        for (;;) {
                            u64 v15 = At<u64>((void*)l4, 0x0);
                            u64 m2;
                            if (v15 == 0) {
                                m2 = l2;
                                goto tail5;
                            } else {
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0xD8);
                                Pair2 p2 = ((Pair2 (*)(u64))v17)(v15);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    goto tail0;
                                } else {
                                    m2 = y2;
                                    goto tail5;
                                }
                            }
                            tail5:;
                            {
                                u64 t2 = (u64)(l3 - 0x10ull);
                                if (l3 == 0x10ull) {
                                    goto tail3;
                                } else {
                                    u64 nl2 = m2;
                                    u64 nl3 = t2;
                                    u64 nl4 = (u64)((u64)l4 + 0x10);
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                }
                            }
                        }
                    } else {
                        goto tail3;
                    }
                }
                tail3:;
                {
                    u32 v18 = self->mUnk1E0;
                    u32 v19 = self->mUnk2C;
                    u32 m27;
                    if ((s32)v18 >= (s32)v19) {
                        u32 m24;
                        if ((s32)v19 < (s32)0x2u) {
                            m24 = 0x0;
                        } else {
                            u32 v20 = (u32)self->mUnk270;
                            u32 m21;
                            if (((v20 >> 1) & 1) != 0) {
                                m21 = 0x0;
                            } else {
                                u64 v21 = self->mUnk1A0;
                                u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x218);
                                u32 m17;
                                if ((u32)v22 == 0) {
                                    goto tail8;
                                } else {
                                    u64 v23 = At<u64>((void*)v21, 0x220);
                                    u64 t3 = (u64)&((u64*)(v23))[v22];
                                    u64 l5 = v23;
                                    for (;;) {
                                        u64 v24 = At<u64>((void*)l5, 0x0);
                                        u32 v25 = (u32)At<u8>((void*)v24, 0x14);
                                        u32 v26 = At<u32>((void*)v24, 0x10);
                                        if ((v25 != 0x0u) ? (s32)v26 > (s32)0x0u : 1) {
                                            goto tail0;
                                        } else {
                                            u32 v27 = At<u32>((void*)v24, 0x8);
                                            if ((s32)v27 <= (s32)v19) {
                                                goto tail9;
                                            } else {
                                                u64 v28 = (u64)(s32)At<u32>((void*)v24, 0x30);
                                                if ((u32)v28 == 0) {
                                                    goto tail9;
                                                } else {
                                                    u64 v29 = At<u64>((void*)v24, 0x38);
                                                    u64 t4 = (u64)&((u16*)(v28))[v28];
                                                    u64 t5 = (u64)(t4 << 3);
                                                    u64 l6 = v29;
                                                    u64 l7 = t5;
                                                    for (;;) {
                                                        u32 v30 = At<u32>((void*)l6, 0x0);
                                                        if ((s32)v30 >= (s32)v19) {
                                                            goto tail0;
                                                        } else {
                                                            u64 t6 = (u64)(l7 - 0x18ull);
                                                            if (l7 != 0x18ull) {
                                                                u64 nl6 = (u64)((u64)l6 + 0x18);
                                                                u64 nl7 = t6;
                                                                l6 = nl6;
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                goto tail9;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            tail9:;
                                            {
                                                if ((u64)((u64)l5 + 0x8) != t3) {
                                                    l5 = (u64)((u64)l5 + 0x8);
                                                    continue;
                                                } else {
                                                    goto tail8;
                                                }
                                            }
                                        }
                                    }
                                }
                                tail8:;
                                {
                                    u64 v31 = At<u64>((void*)v21, 0x238);
                                    if (v31 != 0) {
                                        goto tail0;
                                    }
                                    u64 v32 = At<u64>((void*)v21, 0x248);
                                    u32 m13;
                                    if (v32 == 0) {
                                        goto tail13;
                                    } else {
                                        u32 v33 = At<u32>((void*)v21, 0x254);
                                        u32 m9;
                                        if (((v33 >> 30) & 1) != 0) {
                                            u64 v34 = self->mUnk38;
                                            u64 t7 = (u64)((u64)v33 & 0x7FFull);
                                            u64 t8 = (u64)&((f32*)(v34))[t7];
                                            u32 v35 = At<u32>((void*)t8, 0x0);
                                            m9 = v35;
                                        } else {
                                            m9 = 0x0;
                                        }
                                        if ((s32)v19 <= (s32)m9) {
                                            goto tail0;
                                        } else {
                                            goto tail13;
                                        }
                                    }
                                    tail13:;
                                    {
                                        u64 v36 = At<u64>((void*)v21, 0x2C0);
                                        u32 t9 = (u32)((v36 == 0x0ull) ? 1 : 0);
                                        m13 = t9;
                                    }
                                    m17 = m13;
                                }
                                m21 = m17;
                            }
                            m24 = m21;
                        }
                        m27 = m24;
                    } else {
                        m27 = 0x1;
                    }
                    m30 = m27;
                }
                m35 = m30;
            }
            m42 = m35;
            goto tail15;
        }
        tail0:;
        {
            m42 = 0x0;
        }
        tail15:;
        return m42;
    }
}
