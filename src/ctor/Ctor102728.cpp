// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D493D[] __asm__("g_71013D493D");
u64 Fn_71001028E0(u64, void*, void*) __asm__("Fn_71001028E0");

struct Obj102728 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get102728(Obj102728* self, u8* a1, u8* a2);

// 0x7100102728
u32 Get102728(Obj102728* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 v2 = At<u64>((void*)r0, 0x20);
    u64 v3 = At<u64>((void*)v2, 0x90);
    u64 v4 = self->mUnk08;
    u64 r1 = Fn_71001028E0(v3, a1, (u8*)v4 + 0x8);
    u64 v5 = self->mUnk08;
    u32 m18;
    if ((u64)(r1 & 0xFF00000000ull) == 0) {
        u32 v6 = (u32)At<u8>((void*)v5, 0x20);
        u32 m8;
        if (v6 == 0) {
            m8 = 0x0;
        } else {
            u64 t0 = (u64)(a1) + 0x6F0260ull;
            u64 v7 = At<u64>((void*)t0, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x30);
            u64 v9 = At<u64>((void*)v7, 0x38);
            u32 m4;
            if (v8 == v9) {
                m4 = 0x0;
            } else {
                u64 v10 = At<u64>(a1, 0x10);
                u64 v11 = At<u64>((void*)v10, 0x8);
                u64 t1 = (u64)((u8*)v11) + 0x7F5E8ull;
                u64 v12 = At<u64>((void*)t1, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x4800);
                u64 v14 = (u64)(s32)At<u32>((void*)v12, 0x0);
                u64 t2 = (u64)(v14 + (v14 << 2));
                u64 t3 = (u64)(t2 << 3);
                u32 m0;
                u64 l0 = v8;
                for (;;) {
                cont0:;
                    if ((u32)v14 == 0) {
                        u64 v15 = At<u64>((void*)l0, 0x8);
                        if (v15 != v9) {
                            l0 = v15;
                            continue;
                        } else {
                            m0 = 0x0;
                            break;
                        }
                    } else {
                        u64 v16 = At<u64>((void*)l0, 0x10);
                        u64 v17 = At<u64>((void*)v16, 0x10);
                        u64 l1 = (u64)(u64)(u8*)v13 + 0x20;
                        u64 l2 = t3;
                        for (;;) {
                            u64 v18 = At<u64>((void*)l1, -0x20);
                            if (v18 == v17) {
                                u64 v19 = At<u64>((void*)l1, -0x18);
                                u64 v20 = At<u64>((void*)v16, 0x18);
                                if (v19 != v20) {
                                    u64 t4 = (u64)(l2 - 0x28ull);
                                    if (l2 != 0x28ull) {
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                                        u64 nl2 = t4;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        u64 v21 = At<u64>((void*)l0, 0x8);
                                        if (v21 != v9) {
                                            l0 = v21;
                                            goto cont0;
                                        } else {
                                            m0 = 0x0;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    u32 v22 = At<u32>((void*)l1, -0x8);
                                    if ((s32)v22 < (s32)0x1u) {
                                        u64 v23 = At<u64>((void*)l0, 0x8);
                                        if (v23 != v9) {
                                            l0 = v23;
                                            goto cont0;
                                        } else {
                                            m0 = 0x0;
                                            goto brk0;
                                        }
                                    } else {
                                        u64 v24 = At<u64>((void*)l1, 0x0);
                                        u64 v25 = At<u64>((void*)v5, 0x8);
                                        u64 l3 = (u64)v22;
                                        u64 l4 = v24;
                                        for (;;) {
                                            u64 v26 = At<u64>((void*)l4, 0x0);
                                            if (v26 == v25) {
                                                u64 v27 = At<u64>((void*)l4, 0x8);
                                                u64 v28 = At<u64>((void*)v5, 0x10);
                                                if (v27 != v28) {
                                                    u64 t5 = (u64)(l3 - 0x1ull);
                                                    if (l3 != 0x1ull) {
                                                        u64 nl3 = t5;
                                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x24;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        continue;
                                                    } else {
                                                        u64 v29 = At<u64>((void*)l0, 0x8);
                                                        if (v29 != v9) {
                                                            l0 = v29;
                                                            goto cont0;
                                                        } else {
                                                            m0 = 0x0;
                                                            goto brk0;
                                                        }
                                                    }
                                                } else {
                                                    u32 v30 = At<u32>((void*)l4, 0x14);
                                                    u32 v31 = At<u32>((void*)v5, 0x18);
                                                    u32 v32 = At<u32>((void*)v5, 0x1C);
                                                    if (v32 != 0) {
                                                        u32 t6 = (u32)(v32 - 0x1u);
                                                        if (t6 > 0x4u) {
                                                            m0 = 0x0;
                                                            goto brk0;
                                                        } else {
                                                            switch (t6) {
                                                            case 0:
                                                                {
                                                                    u32 t7 = (u32)((v30 != v31) ? 1 : 0);
                                                                    m0 = t7;
                                                                    goto brk0;
                                                                }
                                                            case 2:
                                                                {
                                                                    u32 t8 = (u32)(((s32)v30 >= (s32)v31) ? 1 : 0);
                                                                    m0 = t8;
                                                                    goto brk0;
                                                                }
                                                            case 3:
                                                                {
                                                                    u32 t9 = (u32)(((s32)v30 < (s32)v31) ? 1 : 0);
                                                                    m0 = t9;
                                                                    goto brk0;
                                                                }
                                                            case 1:
                                                                {
                                                                    u32 t10 = (u32)(((s32)v30 > (s32)v31) ? 1 : 0);
                                                                    m0 = t10;
                                                                    goto brk0;
                                                                }
                                                            case 4:
                                                                {
                                                                    u32 t11 = (u32)(v30 - v31);
                                                                    u32 t12 = (u32)((((s32)v30 > (s32)v31) ? (s32)t11 < (s32)0x1u : 1) ? 1 : 0);
                                                                    m0 = t12;
                                                                    goto brk0;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        u32 t13 = (u32)((v30 == v31) ? 1 : 0);
                                                        m0 = t13;
                                                        goto brk0;
                                                    }
                                                }
                                            } else {
                                                u64 t14 = (u64)(l3 - 0x1ull);
                                                if (l3 != 0x1ull) {
                                                    u64 nl3 = t14;
                                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x24;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    continue;
                                                } else {
                                                    u64 v33 = At<u64>((void*)l0, 0x8);
                                                    if (v33 != v9) {
                                                        l0 = v33;
                                                        goto cont0;
                                                    } else {
                                                        m0 = 0x0;
                                                        goto brk0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 t15 = (u64)(l2 - 0x28ull);
                                if (l2 != 0x28ull) {
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                                    u64 nl2 = t15;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    u64 v34 = At<u64>((void*)l0, 0x8);
                                    if (v34 != v9) {
                                        l0 = v34;
                                        goto cont0;
                                    } else {
                                        m0 = 0x0;
                                        goto brk0;
                                    }
                                }
                            }
                        }
                    }
                }
                brk0:;
                m4 = m0;
            }
            m8 = m4;
        }
        m18 = m8;
    } else {
        u32 v35 = At<u32>((void*)v5, 0x18);
        u32 v36 = At<u32>((void*)v5, 0x1C);
        u32 m16;
        if (v36 != 0) {
            u32 t16 = (u32)(v36 - 0x1u);
            u32 m14;
            if (t16 > 0x4u) {
                m14 = 0x0;
            } else {
                u32 m12;
                switch (t16) {
                case 0:
                    {
                        u32 t17 = (u32)(((u32)r1 != v35) ? 1 : 0);
                        m12 = t17;
                    }
                    break;
                case 2:
                    {
                        u32 t18 = (u32)(((s32)(u32)r1 >= (s32)v35) ? 1 : 0);
                        m12 = t18;
                    }
                    break;
                case 3:
                    {
                        u32 t19 = (u32)(((s32)(u32)r1 < (s32)v35) ? 1 : 0);
                        m12 = t19;
                    }
                    break;
                case 1:
                    {
                        u32 t20 = (u32)(((s32)(u32)r1 > (s32)v35) ? 1 : 0);
                        m12 = t20;
                    }
                    break;
                case 4:
                    {
                        u32 t21 = (u32)((u32)r1 - v35);
                        u32 t22 = (u32)((((s32)(u32)r1 > (s32)v35) ? (s32)t21 < (s32)0x1u : 1) ? 1 : 0);
                        m12 = t22;
                    }
                    break;
                }
                m14 = m12;
            }
            m16 = m14;
        } else {
            u32 t23 = (u32)(((u32)r1 == v35) ? 1 : 0);
            m16 = t23;
        }
        m18 = m16;
    }
    return m18;
}
