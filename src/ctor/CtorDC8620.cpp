// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_7101833120[] __asm__("g_7101833120");
extern u8 G_7101850000[] __asm__("g_7101850000");
extern u64 G_7101850DF8 __asm__("g_7101850DF8");

struct ObjDC8620 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 GetDC8620(ObjDC8620* self);

// 0x7100DC8620
u32 GetDC8620(ObjDC8620* self) {
    u64 v0 = (u64)(s32)At<u32>(G_7101833118, 0);
    void* m9;
    if ((u32)v0 == 0) {
        m9 = self;
        goto tail0;
    } else {
        u64 t0 = (u64)((u64)(u64)G_7101833118 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x3B8u);
        u64 t1 = (u64)(t0 + 0x8ull);
        u64 l0 = (u64)(u64)G_7101833120;
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u32 v2 = (u32)At<u8>((void*)l0, 0x20);
            void* m6;
            if (((u32)(v1 + 0x1u) != 0) ? v2 != 0x0u : 0) {
                u32 v3 = (u32)At<u16>((void*)l0, 0x5A);
                if (((v3 >> 4) & 1) == 0) {
                    m6 = self;
                    goto tail1;
                } else {
                    u64 v4 = At<u64>((void*)l0, 0x28);
                    u64 v5 = self->mUnk00;
                    if ((u8*)v4 == (u8*)v5) {
                        u64 v6 = At<u64>((void*)l0, 0x30);
                        u64 v7 = self->mUnk08;
                        if (v6 != v7) {
                            goto tail3;
                        } else {
                            return 0x1;
                        }
                    } else {
                        goto tail3;
                    }
                    tail3:;
                    {
                        u64 v8 = At<u64>((void*)l0, 0x18);
                        u64 v9 = At<u64>((void*)v8, 0x34);
                        if (v9 == v5) {
                            u64 v10 = At<u64>((void*)v8, 0x3C);
                            u64 v11 = self->mUnk08;
                            if (v10 != v11) {
                                goto tail5;
                            } else {
                                return 0x1;
                            }
                        } else {
                            goto tail5;
                        }
                        tail5:;
                        {
                            u64 v12 = (u64)(s32)At<u32>((void*)v8, 0x50);
                            if ((u32)v12 == 0) {
                                m6 = self;
                                goto tail1;
                            } else {
                                u64 v13 = At<u64>((void*)v8, 0x58);
                                u64 t2 = (u64)(v13 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x88u);
                                u64 l1 = v13;
                                for (;;) {
                                    u64 v14 = (u64)(s32)At<u32>((void*)l1, 0x28);
                                    if ((u32)v14 == 0) {
                                        goto tail8;
                                    } else {
                                        u64 v15 = At<u64>((void*)l1, 0x30);
                                        u64 t3 = (u64)((u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x278u);
                                        u64 l2 = (u64)(u64)(u8*)v15 + 0x20;
                                        u64 l3 = t3;
                                        for (;;) {
                                            u64 v16 = At<u64>((void*)l2, -0x10);
                                            if (v16 == v5) {
                                                u64 v17 = At<u64>((void*)l2, -0x8);
                                                u64 v18 = self->mUnk08;
                                                if (v17 != v18) {
                                                    goto tail9;
                                                } else {
                                                    return 0x1;
                                                }
                                            } else {
                                                goto tail9;
                                            }
                                            tail9:;
                                            {
                                                u64 v19 = At<u64>((void*)l2, 0x0);
                                                u64 v20 = At<u64>((void*)v19, 0x1C);
                                                if (v20 == v5) {
                                                    u64 v21 = At<u64>((void*)v19, 0x24);
                                                    u64 v22 = self->mUnk08;
                                                    if (v21 != v22) {
                                                        goto tail11;
                                                    } else {
                                                        return 0x1;
                                                    }
                                                } else {
                                                    goto tail11;
                                                }
                                                tail11:;
                                                {
                                                    u64 t4 = (u64)(l3 - 0x278ull);
                                                    if (l3 != 0x278ull) {
                                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x278;
                                                        u64 nl3 = t4;
                                                        l2 = nl2;
                                                        l3 = nl3;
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
                                        if ((u64)(u64)((u8*)l1 + 0x88) != t2) {
                                            l1 = (u64)(u64)(u8*)l1 + 0x88;
                                            continue;
                                        } else {
                                            m6 = self;
                                            goto tail1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                m6 = self;
                goto tail1;
            }
            tail1:;
            {
                if ((u64)(u64)((u8*)l0 + 0x3B8) != t1) {
                    l0 = (u64)(u64)(u8*)l0 + 0x3B8;
                    continue;
                } else {
                    m9 = m6;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        u64 v23 = G_7101850DF8;
        if (v23 == 0) {
            goto tail16;
        } else {
            u64 v24 = At<u64>((void*)m9, 0x0);
            u64 m16;
            u64 m17;
            if (v24 == 0) {
                u64 v25 = (u64)(s32)At<u32>((void*)v23, 0x1D0);
                if ((u32)v25 == 0) {
                    goto tail16;
                } else {
                    u64 v26 = At<u64>((void*)v23, 0x1D8);
                    u64 v27 = At<u64>((void*)m9, 0x8);
                    if (v27 != 0) {
                        m16 = v25;
                        m17 = v26;
                        goto tail17;
                    } else {
                        u32 v28 = (u32)At<u8>((void*)v26, 0x0);
                        if (v28 != 0) {
                            goto tail19;
                        } else {
                            u64 t5 = (u64)((u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x168u);
                            u64 t6 = (u64)(t5 - 0x168ull);
                            u32 m12;
                            u64 l4 = (u64)(u64)m9;
                            u64 l5 = (u64)(u64)(u8*)v26 + 0x168;
                            u64 l6 = t6;
                            for (;;) {
                                u32 t7 = (u32)((l6 != 0x0ull) ? 1 : 0);
                                if (l6 == 0) {
                                    m12 = t7;
                                    break;
                                } else {
                                    u32 v29 = (u32)At<u8>((void*)l5, 0x0);
                                    if (v29 == 0) {
                                        u64 nl4 = (u64)t7;
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x168;
                                        u64 nl6 = (u64)(u64)(u8*)l6 - 0x168;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m12 = t7;
                                        break;
                                    }
                                }
                            }
                            return m12;
                        }
                    }
                    tail19:;
                    {
                        return 0x1;
                    }
                }
            } else {
                u64 v30 = (u64)(s32)At<u32>((void*)v23, 0x1D0);
                if ((u32)v30 == 0) {
                    goto tail16;
                } else {
                    u64 v31 = At<u64>((void*)v23, 0x1D8);
                    m16 = v30;
                    m17 = v31;
                    goto tail17;
                }
            }
            tail17:;
            {
                u64 t8 = (u64)(m17 + (u64)(s64)(s32)(u32)m16 * (u64)(s64)(s32)0x168u);
                u64 l7 = m17;
                for (;;) {
                    u32 v32 = (u32)At<u8>((void*)l7, 0x0);
                    if (v32 == 0) {
                        goto tail23;
                    } else {
                        u64 v33 = At<u64>((void*)l7, 0x10);
                        if (v33 == v24) {
                            u64 v34 = At<u64>((void*)l7, 0x18);
                            u64 v35 = At<u64>((void*)m9, 0x8);
                            if (v34 != v35) {
                                goto tail23;
                            } else {
                                return 0x1;
                            }
                        } else {
                            goto tail23;
                        }
                    }
                    tail23:;
                    {
                        if ((u64)(u64)((u8*)l7 + 0x168) != t8) {
                            l7 = (u64)(u64)(u8*)l7 + 0x168;
                            continue;
                        } else {
                            goto tail16;
                        }
                    }
                }
            }
        }
        tail16:;
        {
            return 0x0;
        }
    }
}
