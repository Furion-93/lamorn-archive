// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_Get101CAEC(void*, void*, u64, u32) __asm__("_Z10Get101CAECP10Obj101CAECPhS1_m");

struct Obj101C52C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x440];
    u32 mUnk450;  // 0x450
};

u32 Fn_710101C52C(Obj101C52C* self, u64 a1, u64 a2) __asm__("Fn_710101C52C");

// 0x710101C52C
u32 Fn_710101C52C(Obj101C52C* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk450;
    u32 m6;
    u32 m153;
    if (((v0 >> 0) & 1) == 0) {
        m6 = v0;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk08;
        u64 v2 = At<u64>((void*)v1, 0x88);
        bool r0 = Fn_Get101CAEC((u8*)self + 0x30, (u8*)v2 + 0x18, a1, (u64)(u32)a2);
        if (!r0) {
            goto tail1;
        } else {
            u32 v3 = self->mUnk450;
            m6 = v3;
            goto tail0;
        }
        tail1:;
        {
        }
        m153 = 0x0;
        goto tail3;
    }
    tail0:;
    {
        u32 m13;
        u32 m147;
        if (((m6 >> 1) & 1) == 0) {
            m13 = m6;
            goto tail4;
        }
        {
            u64 v4 = self->mUnk08;
            u64 v5 = At<u64>((void*)v4, 0x88);
            bool r1 = Fn_Get101CAEC((u8*)self + 0x88, (u8*)v5 + 0x18, a1, (u64)(u32)a2);
            if (!r1) {
                goto tail5;
            } else {
                u32 v6 = self->mUnk450;
                m13 = v6;
                goto tail4;
            }
            tail5:;
            {
            }
            m147 = 0x0;
            goto tail7;
        }
        tail4:;
        {
            u32 m20;
            u32 m141;
            if (((m13 >> 2) & 1) == 0) {
                m20 = m13;
                goto tail8;
            }
            {
                u64 v7 = self->mUnk08;
                u64 v8 = At<u64>((void*)v7, 0x88);
                bool r2 = Fn_Get101CAEC((u8*)self + 0xE0, (u8*)v8 + 0x18, a1, (u64)(u32)a2);
                if (!r2) {
                    goto tail9;
                } else {
                    u32 v9 = self->mUnk450;
                    m20 = v9;
                    goto tail8;
                }
                tail9:;
                {
                }
                m141 = 0x0;
                goto tail11;
            }
            tail8:;
            {
                u32 m27;
                u32 m135;
                if (((m20 >> 3) & 1) == 0) {
                    m27 = m20;
                    goto tail12;
                }
                {
                    u64 v10 = self->mUnk08;
                    u64 v11 = At<u64>((void*)v10, 0x88);
                    bool r3 = Fn_Get101CAEC((u8*)self + 0x138, (u8*)v11 + 0x18, a1, (u64)(u32)a2);
                    if (!r3) {
                        goto tail13;
                    } else {
                        u32 v12 = self->mUnk450;
                        m27 = v12;
                        goto tail12;
                    }
                    tail13:;
                    {
                    }
                    m135 = 0x0;
                    goto tail15;
                }
                tail12:;
                {
                    u32 m34;
                    u32 m129;
                    if (((m27 >> 4) & 1) == 0) {
                        m34 = m27;
                        goto tail16;
                    }
                    {
                        u64 v13 = self->mUnk08;
                        u64 v14 = At<u64>((void*)v13, 0x88);
                        bool r4 = Fn_Get101CAEC((u8*)self + 0x190, (u8*)v14 + 0x18, a1, (u64)(u32)a2);
                        if (!r4) {
                            goto tail17;
                        } else {
                            u32 v15 = self->mUnk450;
                            m34 = v15;
                            goto tail16;
                        }
                        tail17:;
                        {
                        }
                        m129 = 0x0;
                        goto tail19;
                    }
                    tail16:;
                    {
                        u32 m41;
                        u32 m123;
                        if (((m34 >> 5) & 1) == 0) {
                            m41 = m34;
                            goto tail20;
                        }
                        {
                            u64 v16 = self->mUnk08;
                            u64 v17 = At<u64>((void*)v16, 0x88);
                            bool r5 = Fn_Get101CAEC((u8*)self + 0x1E8, (u8*)v17 + 0x18, a1, (u64)(u32)a2);
                            if (!r5) {
                                goto tail21;
                            } else {
                                u32 v18 = self->mUnk450;
                                m41 = v18;
                                goto tail20;
                            }
                            tail21:;
                            {
                            }
                            m123 = 0x0;
                            goto tail23;
                        }
                        tail20:;
                        {
                            u32 m48;
                            u32 m117;
                            if (((m41 >> 6) & 1) == 0) {
                                m48 = m41;
                                goto tail24;
                            }
                            {
                                u64 v19 = self->mUnk08;
                                u64 v20 = At<u64>((void*)v19, 0x88);
                                bool r6 = Fn_Get101CAEC((u8*)self + 0x240, (u8*)v20 + 0x18, a1, (u64)(u32)a2);
                                if (!r6) {
                                    goto tail25;
                                } else {
                                    u32 v21 = self->mUnk450;
                                    m48 = v21;
                                    goto tail24;
                                }
                                tail25:;
                                {
                                }
                                m117 = 0x0;
                                goto tail27;
                            }
                            tail24:;
                            {
                                u32 m55;
                                u32 m111;
                                if (((m48 >> 7) & 1) == 0) {
                                    m55 = m48;
                                    goto tail28;
                                }
                                {
                                    u64 v22 = self->mUnk08;
                                    u64 v23 = At<u64>((void*)v22, 0x88);
                                    bool r7 = Fn_Get101CAEC((u8*)self + 0x298, (u8*)v23 + 0x18, a1, (u64)(u32)a2);
                                    if (!r7) {
                                        goto tail29;
                                    } else {
                                        u32 v24 = self->mUnk450;
                                        m55 = v24;
                                        goto tail28;
                                    }
                                    tail29:;
                                    {
                                    }
                                    m111 = 0x0;
                                    goto tail31;
                                }
                                tail28:;
                                {
                                    u32 m62;
                                    u32 m105;
                                    if (((m55 >> 8) & 1) == 0) {
                                        m62 = m55;
                                        goto tail32;
                                    }
                                    {
                                        u64 v25 = self->mUnk08;
                                        u64 v26 = At<u64>((void*)v25, 0x88);
                                        bool r8 = Fn_Get101CAEC((u8*)self + 0x2F0, (u8*)v26 + 0x18, a1, (u64)(u32)a2);
                                        if (!r8) {
                                            goto tail33;
                                        } else {
                                            u32 v27 = self->mUnk450;
                                            m62 = v27;
                                            goto tail32;
                                        }
                                        tail33:;
                                        {
                                        }
                                        m105 = 0x0;
                                        goto tail35;
                                    }
                                    tail32:;
                                    {
                                        u32 m69;
                                        u32 m99;
                                        if (((m62 >> 9) & 1) == 0) {
                                            m69 = m62;
                                            goto tail36;
                                        }
                                        {
                                            u64 v28 = self->mUnk08;
                                            u64 v29 = At<u64>((void*)v28, 0x88);
                                            bool r9 = Fn_Get101CAEC((u8*)self + 0x348, (u8*)v29 + 0x18, a1, (u64)(u32)a2);
                                            if (!r9) {
                                                goto tail37;
                                            } else {
                                                u32 v30 = self->mUnk450;
                                                m69 = v30;
                                                goto tail36;
                                            }
                                            tail37:;
                                            {
                                            }
                                            m99 = 0x0;
                                            goto tail39;
                                        }
                                        tail36:;
                                        {
                                            u32 m76;
                                            u32 m93;
                                            if (((m69 >> 10) & 1) == 0) {
                                                m76 = m69;
                                                goto tail40;
                                            }
                                            {
                                                u64 v31 = self->mUnk08;
                                                u64 v32 = At<u64>((void*)v31, 0x88);
                                                bool r10 = Fn_Get101CAEC((u8*)self + 0x3A0, (u8*)v32 + 0x18, a1, (u64)(u32)a2);
                                                if (!r10) {
                                                    goto tail41;
                                                } else {
                                                    u32 v33 = self->mUnk450;
                                                    m76 = v33;
                                                    goto tail40;
                                                }
                                                tail41:;
                                                {
                                                }
                                                m93 = 0x0;
                                                goto tail43;
                                            }
                                            tail40:;
                                            {
                                                u32 m87;
                                                if (((m76 >> 11) & 1) == 0) {
                                                    goto tail44;
                                                }
                                                {
                                                    u64 v34 = self->mUnk08;
                                                    u64 v35 = At<u64>((void*)v34, 0x88);
                                                    bool r11 = Fn_Get101CAEC((u8*)self + 0x3F8, (u8*)v35 + 0x18, a1, (u64)(u32)a2);
                                                    if (!(!r11)) {
                                                        goto tail44;
                                                    }
                                                    m87 = 0x0;
                                                    goto tail45;
                                                }
                                                tail44:;
                                                {
                                                    m87 = 0x1;
                                                }
                                                tail45:;
                                                m93 = m87;
                                            }
                                            tail43:;
                                            m99 = m93;
                                        }
                                        tail39:;
                                        m105 = m99;
                                    }
                                    tail35:;
                                    m111 = m105;
                                }
                                tail31:;
                                m117 = m111;
                            }
                            tail27:;
                            m123 = m117;
                        }
                        tail23:;
                        m129 = m123;
                    }
                    tail19:;
                    m135 = m129;
                }
                tail15:;
                m141 = m135;
            }
            tail11:;
            m147 = m141;
        }
        tail7:;
        m153 = m147;
    }
    tail3:;
    return m153;
}
