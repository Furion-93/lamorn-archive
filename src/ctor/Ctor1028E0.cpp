// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj1028E0 {
    u8 mData[1];
};

u64 Fn_71001028E0(Obj1028E0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001028E0");

// 0x71001028E0
u64 Fn_71001028E0(Obj1028E0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x10);
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x8);
    u64 v3 = (u64)Got_7101822E08;
    u64 m41;
    u64 m40;
    f32 l0 = f0;
    f32 l1 = f1;
    f32 l2 = f2;
    f32 l3 = f3;
    f32 l4 = f4;
    f32 l5 = f5;
    f32 l6 = f6;
    f32 l7 = f7;
    u64 l8 = (u64)(u64)self;
    u64 l9 = (u64)(u64)a1;
    u64 l10 = (u64)((u64)v2 + 0x7F5E8);
    u64 l11 = 0x3CD0;
    u64 l12 = v3;
    u64 l13 = a2;
    u64 l14 = a3;
    u64 l15 = a4;
    u64 l16 = a5;
    u64 l17 = a6;
    u64 l18 = a7;
    u64 l19 = v1;
    for (;;) {
        u64 v4 = At<u64>((void*)l10, 0x0);
        u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x0);
        if ((u32)v5 == 0) {
            goto tail0;
        } else {
            u64 v6 = At<u64>((void*)v4, 0x4800);
            u64 t1 = (u64)(v5 + (v5 << 2));
            u64 t2 = (u64)(t1 << 3);
            u64 v7 = At<u64>((void*)l8, 0x10);
            u64 l20 = t2;
            u64 l21 = (u64)((u64)v6 + 0x20);
            for (;;) {
                u64 v8 = At<u64>((void*)l21, -0x20);
                if (v8 != v7) {
                    goto tail1;
                } else {
                    u64 v9 = At<u64>((void*)l21, -0x18);
                    u64 v10 = At<u64>((void*)l8, 0x18);
                    if (v9 != v10) {
                        goto tail1;
                    } else {
                        u32 v11 = At<u32>((void*)l21, -0x8);
                        if ((s32)v11 < (s32)0x1u) {
                            goto tail0;
                        } else {
                            u64 v12 = At<u64>((void*)l21, 0x0);
                            u64 v13 = At<u64>((void*)l13, 0x0);
                            u64 l22 = (u64)v11;
                            u64 l23 = v12;
                            for (;;) {
                                u64 v14 = At<u64>((void*)l23, 0x0);
                                if (v14 != v13) {
                                    goto tail3;
                                } else {
                                    u64 v15 = At<u64>((void*)l23, 0x8);
                                    u64 v16 = At<u64>((void*)l13, 0x8);
                                    if (v15 != v16) {
                                        goto tail3;
                                    } else {
                                        u32 v17 = At<u32>((void*)l23, 0x14);
                                        m41 = 0x100000000;
                                        m40 = (u64)v17;
                                        goto brk0;
                                    }
                                }
                                tail3:;
                                {
                                    u64 t3 = (u64)(l22 - 0x1ull);
                                    if (l22 == 0x1ull) {
                                        goto tail0;
                                    } else {
                                        u64 nl22 = t3;
                                        u64 nl23 = (u64)((u64)l23 + 0x24);
                                        l22 = nl22;
                                        l23 = nl23;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
                tail1:;
                {
                    u64 t4 = (u64)(l20 - 0x28ull);
                    if (l20 == 0x28ull) {
                        goto tail0;
                    } else {
                        u64 nl20 = t4;
                        u64 nl21 = (u64)((u64)l21 + 0x28);
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    }
                }
            }
        }
        tail0:;
        {
            u64 v18 = At<u64>((void*)l8, 0x78);
            u64 t5 = (u64)(l8 + l11);
            u64 t6 = (u64)((v18 != 0x0ull) ? (u64)((u64)v18 + 0xC8) : t5);
            u64 v19 = At<u64>((void*)l19, 0x30);
            u64 v20 = At<u64>((void*)l19, 0x38);
            void* m13;
            u64 m14;
            u64 m12;
            if (v19 == v20) {
                goto tail7;
            }
            {
                u64 v21 = At<u64>((void*)t6, 0x0);
                void* m6;
                u64 m9;
                u64 m5;
                u64 l24 = l8;
                u64 l25 = v19;
                for (;;) {
                    u64 v22 = At<u64>((void*)l25, 0x10);
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    if (v23 == v21) {
                        u64 v24 = At<u64>((void*)v22, 0x18);
                        u64 v25 = At<u64>((void*)t6, 0x8);
                        if (v24 != v25) {
                            goto tail8;
                        } else {
                            u64 v26 = At<u64>((void*)l25, 0x18);
                            m6 = (u8*)v26 + 0x8;
                            m9 = v26;
                            m5 = v22;
                            break;
                        }
                    } else {
                        goto tail8;
                    }
                    tail8:;
                    {
                        u64 v27 = At<u64>((void*)l25, 0x8);
                        if (v27 != v20) {
                            u64 nl24 = v22;
                            u64 nl25 = v27;
                            l24 = nl24;
                            l25 = nl25;
                            continue;
                        } else {
                            goto tail7;
                        }
                    }
                }
                m13 = m6;
                m14 = m9;
                m12 = m5;
                goto tail10;
            }
            tail7:;
            {
                m13 = (u8*)l12 + 0x8;
                m14 = l12;
                m12 = 0x0;
            }
            tail10:;
            for (;;) {
                u32 t7 = __atomic_load_n((u32*)((u8*)m13), __ATOMIC_ACQUIRE);
                u32 t8 = (u32)(t7 + 0x1u);
                u32 t9 = t7;
                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m13), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 m17;
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)((u8*)m14 + 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 - 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m14 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    m17 = t12;
                    break;
                }
            }
            u64 m23;
            u64 m24;
            u64 m25;
            u64 m26;
            u64 m27;
            u64 m28;
            u64 m29;
            if ((s32)m17 <= (s32)0x0u) {
                u64 v28 = At<u64>((void*)m14, 0x0);
                At<u64>(frame, 0x18) = m12;
                At<u64>(frame, 0x8) = l10;
                At<u64>(frame, 0x10) = l13;
                u64 v29 = At<u64>((void*)v28, 0x8);
                At<u64>(frame, 0x0) = l19;
                Pair2 p0 = ((Pair2 (*)(u64))v29)(m14);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 v30 = (u64)Got_7101822E08;
                u64 v31 = At<u64>(frame, 0x0);
                u64 v32 = At<u64>(frame, 0x8);
                u64 v33 = At<u64>(frame, 0x18);
                u64 v34 = At<u64>(frame, 0x10);
                m23 = v33;
                m24 = y0;
                m25 = v32;
                m26 = 0x3CD0;
                m27 = v30;
                m28 = v34;
                m29 = v31;
            } else {
                m23 = m12;
                m24 = l9;
                m25 = l10;
                m26 = l11;
                m27 = l12;
                m28 = l13;
                m29 = l19;
            }
            if (m23 != 0) {
                u64 nl8 = m23;
                u64 nl9 = m24;
                u64 nl10 = m25;
                u64 nl11 = m26;
                u64 nl12 = m27;
                u64 nl13 = m28;
                u64 nl19 = m29;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l19 = nl19;
                continue;
            } else {
                m41 = 0x0;
                m40 = 0x0;
                break;
            }
        }
    }
    brk0:;
    u64 t15 = (u64)(m41 | m40);
    return t15;
}
