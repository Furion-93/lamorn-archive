// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjCA2468 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 InitCA2468(ObjCA2468* self);

// 0x7100CA2468
Pair2 InitCA2468(ObjCA2468* self) {
    alignas(4) u8 loc4[0x8];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc4, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc4 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc4, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m106;
    u64 m100;
    if (t2 == 0) {
        m106 = 0x1;  // cold
        m100 = 0x0;  // cold
    } else {
        u64 m84;
        u64 m81;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        u64 l3 = 0x1;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc4, 0x4) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc4 + 0x4), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc4, 0x4);  // cold
                m24 = v8;  // cold
                m22 = r1;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(locC, 0x0) = 0x0;
            u32 m36;
            u32 m35;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(locC, 0x0);  // cold
                u32 v16 = self->mUnk38;  // cold
                m36 = v16;  // cold
                m35 = v15;  // cold
                m32 = r2;  // cold
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
                m32 = m22;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));  // cold
                m37 = t6;  // cold
            } else {
                m37 = m35;
            }
            u32 m38;
            u64 m52;
            u64 m49;
            u64 m64;
            u64 m68;
            u64 m70;
            if ((s32)m27 > (s32)0xF607C468u) {
                if ((s32)m27 > (s32)0x37485CFDu) {
                    if ((s32)m27 > (s32)0x656E8A56u) {
                        if (m27 == 0x656E8A57u) {
                            goto tail2;
                        } else {
                            m38 = 0x6A816DBF;
                            goto tail0;
                        }
                    } else {
                        if (m27 == 0x37485CFEu) {
                            goto tail2;
                        } else {
                            m38 = 0x45B77E91;
                            goto tail0;
                        }
                    }
                } else {
                    if ((s32)m27 <= (s32)0x284A1FDDu) {
                        if (m27 == 0xF607C469u) {
                            goto tail2;
                        } else {
                            m38 = 0xFC417B94;
                            goto tail0;
                        }
                    } else {
                        if (m27 == 0x284A1FDEu) {
                            goto tail2;
                        } else {
                            m38 = 0x289C36AD;
                            goto tail0;
                        }
                    }
                }
            } else {
                if ((s32)m27 <= (s32)0xB974258Du) {
                    if (m27 == 0x984E6BA4u) {
                        goto tail2;
                    } else {
                        if (m27 == 0xAC785B94u) {
                            goto tail2;
                        } else {
                            m38 = 0x9CB10D03;
                            goto tail0;
                        }
                    }
                } else {
                    if ((s32)m27 <= (s32)0xCEAE9CB3u) {
                        if (m27 == 0xC183A79Eu) {
                            goto tail2;
                        } else {
                            m38 = 0xB974258E;
                            goto tail0;
                        }
                    } else {
                        if (m27 == 0xCEAE9CB4u) {
                            goto tail2;
                        } else {
                            m38 = 0xDAFA51BC;
                            goto tail0;
                        }
                    }
                }
            }
            tail0:;
            {
                if (m27 == m38) {
                    goto tail2;
                }
                u64 v21 = At<u64>(self, 0x8);
                if (!(m37 != 0)) {
                    m52 = v21;
                    m49 = m32;
                    goto tail1;
                }
                u64 v22 = self->mUnk10;
                u64 m43;
                u64 l4 = (u64)m37;
                u64 l5 = v21;
                for (;;) {
                    u64 t7 = (u64)(v22 - l5);
                    u64 t8 = (u64)((l4 < t7) ? l4 : t7);
                    if (t8 == 0) {
                        u64 v23 = self->mUnk00;  // cold
                        u64 v24 = At<u64>((void*)v23, 0x20);  // cold
                        u64 r3 = ((u64 (*)(void*, u64))v24)(self, l4);  // cold
                        if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                            m52 = l5;  // cold
                            m49 = r3;  // cold
                            goto tail1;  // cold
                        } else {
                            m43 = r3;  // cold
                            break;
                        }
                    } else {
                        u64 t9 = (u64)(t8 + l5);
                        u64 t10 = (u64)(l4 - t8);
                        if (l4 == t8) {
                            m52 = t9;
                            m49 = m32;
                            goto tail1;
                        } else {
                            u64 nl4 = t10;
                            u64 nl5 = t9;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                }
                m64 = m43;
                m68 = l1;
                m70 = l3;
                goto tail16;
            }
            tail1:;
            {
                u64 v25 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m52;
                u64 t11 = (u64)(v25 + (u64)m37);
                At<u64>(self, 0x30) = t11;
                m64 = m49;
                m68 = l1;
                m70 = l3;
                goto tail16;
            }
            tail2:;
            {
                Pair2 p4 = Fn_MeasureValueDescs(self);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 m56;
                u64 m57;
                if (y4 != 0) {
                    u64 t12 = (u64)(l1 + r4);  // cold
                    u64 t13 = (u64)(-r4);  // cold
                    u64 t14 = (u64)(t12 - 0x1ull);  // cold
                    u64 t15 = (u64)((l3 > r4) ? l3 : r4);  // cold
                    u64 t16 = (u64)(t14 & t13);  // cold
                    u64 t17 = (u64)(t16 + y4);  // cold
                    m56 = t17;  // cold
                    m57 = t15;  // cold
                } else {
                    m56 = l1;
                    m57 = l3;
                }
                m64 = r4;
                m68 = m56;
                m70 = m57;
                goto tail16;
            }
            tail16:;
            u32 t18 = (u32)((u32)l2 + 0x1u);
            if (t18 != t2) {
                u64 nl0 = m64;
                u64 nl1 = m68;
                u64 nl2 = (u64)t18;
                u64 nl3 = m70;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m84 = m70;
                m81 = m68;
                break;
            }
        }
        m106 = m84;
        m100 = m81;
    }
    return Pair2{m106, m100};
}
