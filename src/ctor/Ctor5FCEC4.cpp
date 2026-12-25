// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C02F08[] __asm__("g_7100C02F08");
extern u8 G_7100F699E4[] __asm__("g_7100F699E4");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
Pair2 Fn_CastEntity5FD19C(u64, u64) __asm__("_Z16CastEntity5FD19CP10EntityBase");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj5FCEC4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u64 Init5FCEC4(Obj5FCEC4* self, u8* a1, f32 f0);

// 0x71005FCEC4
u64 Init5FCEC4(Obj5FCEC4* self, u8* a1, f32 f0) {
    alignas(4) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m12;
    u64 m11;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m6;  // cold
        u64 m5;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = v2;  // cold
        u64 l4 = (u64)((u64)v0 + 0x40);  // cold
        u64 l5 = (u64)v1;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m4;
            u64 m2;
            u64 m1;
            u64 m0;
            u64 m3;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x8) = l4;  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase(l4, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0x8);  // cold
                u64 v5 = At<u64>((void*)v0, 0x58);  // cold
                u32 v6 = At<u32>((void*)v0, 0x50);  // cold
                m4 = (u64)v6;  // cold
                m2 = v5;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
                m3 = v4;  // cold
            } else {
                m4 = l5;
                m2 = l3;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
                m3 = l4;
            }
            u64 t0 = (u64)(m2 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                m6 = m1;
                m5 = m0;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m12 = m6;  // cold
        m11 = m5;  // cold
    } else {
        m12 = (u64)(u64)a1;
        m11 = (u64)(u64)self;
    }
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0xF0);
    u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
    u64 m23;
    if ((u32)v9 == 0) {
        u64 t1 = (u64)(v8 + (v9 << 2));
        u64 m14;
        if (v8 == t1) {
            m14 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v10 = At<u64>((void*)v7, 0xB0);
            u64 t2 = (u64)(v8 - v8);
            u64 t3 = (u64)(v10 + t2);
            m14 = t3;
        }
        m23 = m14;
    } else {
        u64 t4 = (u64)(v9 << 2);
        u64 m17;
        u64 l6 = v8;
        u64 l7 = t4;
        for (;;) {
            u32 v11 = At<u32>((void*)l6, 0x0);
            if (v11 == 0xBCA078F7u) {
                u64 t5 = (u64)&((f32*)(v8))[v9];
                if (l6 == t5) {
                    m17 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v12 = At<u64>((void*)v7, 0xB0);
                    u64 t6 = (u64)(l6 - v8);
                    u64 t7 = (u64)(v12 + t6);
                    m17 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    u64 nl7 = t8;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m17 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m23 = m17;
    }
    u32 v13 = At<u32>((void*)m23, 0x0);
    self->mUnk38 = v13;
    if ((u32)(v13 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // warm 1
    } else {
        u64 v14 = At<u64>((void*)v7, 0xF0);
        u64 v15 = (u64)(s32)At<u32>((void*)v7, 0xE8);
        u64 m36;
        if ((u32)v15 == 0) {
            u64 t9 = (u64)(v14 + (v15 << 2));
            u64 m27;
            if (v14 == t9) {
                m27 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v16 = At<u64>((void*)v7, 0xB0);
                u64 t10 = (u64)(v14 - v14);
                u64 t11 = (u64)(v16 + t10);
                m27 = t11;
            }
            m36 = m27;
        } else {
            u64 t12 = (u64)(v15 << 2);
            u64 m30;
            u64 l8 = v14;
            u64 l9 = t12;
            for (;;) {
                u32 v17 = At<u32>((void*)l8, 0x0);
                if (v17 == 0x7DB10F4Cu) {
                    u64 t13 = (u64)&((f32*)(v14))[v15];
                    if (l8 == t13) {
                        m30 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v18 = At<u64>((void*)v7, 0xB0);
                        u64 t14 = (u64)(l8 - v14);
                        u64 t15 = (u64)(v18 + t14);
                        m30 = t15;
                        break;
                    }
                } else {
                    u64 t16 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl9 = t16;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m30 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m36 = m30;
        }
        u32 v19 = At<u32>((void*)m36, 0x0);
        u64 m49;
        u64 m48;
        if ((u32)(v19 + 0x1u) == 0) {
            m49 = m12;
            m48 = m11;
        } else {
            u64 t17 = (u64)((u64)v19 & 0x1FFFFull);
            u64 t18 = (u64)((u64)(u64)a1 + (t17 << 4));
            u64 t19 = (u64)((u8*)t18) + 0x570160ull;
            u64 v20 = At<u64>((void*)t19, 0x0);
            u64 m43;
            if (v20 == 0) {
                m43 = 0x0;  // warm 1
            } else {
                u32 v21 = At<u32>((void*)v20, 0x18);
                u64 m41;
                if (v21 != v19) {
                    m41 = 0x0;  // warm 1
                } else {
                    u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                    u32 t20 = (u32)(v22 & 0x6u);
                    u64 m40;
                    if (t20 != 0x2u) {
                        m40 = 0x0;  // warm 1
                    } else {
                        m40 = v20;
                    }
                    m41 = m40;
                }
                m43 = m41;
            }
            Pair2 p2 = Fn_CastEntity5FD19C(m43, m12);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 m47;
            u64 m46;
            if (r2 == 0) {
                m47 = y2;
                m46 = r2;
            } else {
                At<void*>(frame, 0x10) = self;
                At<void*>(frame, 0x18) = G_7100F699E4;
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                Pair2 p3 = Fn_71003AFF20(r2, (frame + 0x10));
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m47 = y3;
                m46 = r3;
            }
            m49 = m47;
            m48 = m46;
        }
        u64 v23 = At<u64>((void*)v7, 0xF0);
        u64 v24 = (u64)(s32)At<u32>((void*)v7, 0xE8);
        u64 m59;
        if ((u32)v24 == 0) {
            u64 t21 = (u64)(v23 + (v24 << 2));
            u64 m50;
            if (v23 == t21) {
                m50 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v25 = At<u64>((void*)v7, 0xB0);
                u64 t22 = (u64)(v23 - v23);
                u64 t23 = (u64)(v25 + t22);
                m50 = t23;
            }
            m59 = m50;
        } else {
            u64 t24 = (u64)(v24 << 2);
            u64 m53;
            u64 l10 = v23;
            u64 l11 = t24;
            for (;;) {
                u32 v26 = At<u32>((void*)l10, 0x0);
                if (v26 == 0x8F6C4769u) {
                    u64 t25 = (u64)(v23 + (v24 << 2));
                    if (l10 == t25) {
                        m53 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v27 = At<u64>((void*)v7, 0xB0);
                        u64 t26 = (u64)(l10 - v23);
                        u64 t27 = (u64)(v27 + t26);
                        m53 = t27;
                        break;
                    }
                } else {
                    u64 t28 = (u64)(l11 - 0x4ull);
                    if (l11 != 0x4ull) {
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        u64 nl11 = t28;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m53 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m59 = m53;
        }
        u32 v28 = At<u32>((void*)m59, 0x0);
        u64 m75;
        if ((u32)(v28 + 0x1u) == 0) {
            m75 = m48;
        } else {
            u64 t29 = (u64)((u64)v28 & 0x1FFFFull);
            u64 t30 = (u64)((u64)(u64)a1 + (t29 << 4));
            u64 t31 = (u64)((u8*)t30) + 0x570160ull;
            u64 v29 = At<u64>((void*)t31, 0x0);
            u64 m73;
            if (v29 == 0) {
                m73 = m48;
            } else {
                u32 v30 = At<u32>((void*)v29, 0x18);
                u64 m71;
                if (v30 != v28) {
                    m71 = m48;
                } else {
                    u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                    u32 t32 = (u32)(v31 & 0x6u);
                    u64 m69;
                    if (t32 != 0x2u) {
                        m69 = m48;
                    } else {
                        u64 v32 = At<u64>((void*)v29, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x10);
                        u64 r4 = ((u64 (*)(u64, u64))v33)(v29, m49);
                        u64 m67;
                        if ((u32)r4 != 0x8F6C4769u) {
                            m67 = r4;
                        } else {
                            At<void*>(frame, 0x10) = self;
                            At<void*>(frame, 0x18) = G_7100C02F08;
                            At<u64>(frame, 0x20) = 0x0;
                            At<u64>(frame, 0x28) = 0x0;
                            u64 r5 = Fn_IdCallbackOwner40DB38_Add(v29, (frame + 0x10), 0x6);
                            m67 = r5;
                        }
                        m69 = m67;
                    }
                    m71 = m69;
                }
                m73 = m71;
            }
            m75 = m73;
        }
        return m75;
    }
}
