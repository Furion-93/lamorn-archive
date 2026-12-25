// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py EQUAL, 100 % / 100 %: returns the float of the inner virtual (+0x18), 0 at the depth limit or
// without a target (the vtable +0x18 callers pass it on to EvaluateCurveRaw)
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710064549C[] __asm__("g_710064549C");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71018827C0[] __asm__("g_71018827C0");
extern u8 G_7101882B60[] __asm__("g_7101882B60") __attribute__((aligned(8)));
extern u8 G_7101882CA0[] __asm__("g_7101882CA0");
extern u8 G_7101882FF8[] __asm__("g_7101882FF8") __attribute__((aligned(8)));
extern u8 G_710198E300[] __asm__("g_710198E300") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100EC1864(void*) __asm__("Fn_7100EC1864");
u64 Fn_CurrentEntry(u64, u64) __asm__("_Z12CurrentEntryv");
u64 Fn___cxa_guard_acquire(void*, void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj10F5B50 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 Init10F5B50(Obj10F5B50* self, u8* a1);

// 0x71010F5B50
f32 Init10F5B50(Obj10F5B50* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>(a1, 0x4);
    u64 m1;
    if (((v1 >> 31) & 1) != 0) {
        u64 r0 = Fn_CurrentEntry(0x0, 0x0);  // cold
        m1 = r0;  // cold
    } else {
        u32 v2 = At<u32>(G_7101882B60, 0x10);
        u64 m0;
        if ((s32)v2 <= (s32)v1) {
            u64 r1 = Fn_CurrentEntry(0x0, 0x0);  // cold
            m0 = r1;  // cold
        } else {
            u64 v3 = At<u64>(G_7101882B60, 0x18);
            u64 t0 = (u64)(v3 + (u64)(u64)(u32)v1 * (u64)(u64)(u32)0x14u);
            m0 = t0;
        }
        m1 = m0;
    }
    u64 v4 = At<u64>(G_7101882B60, 0x8);
    u64 v5 = (u64)(s32)At<u32>(G_7101882B60, 0);
    u64 m31;
    u64 m30;
    if ((u32)v5 == 0) {
        u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x358u);  // cold
        u64 m11;  // cold
        u64 m10;  // cold
        if (v4 == t1) {  // cold
            u8 t2 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
            u64 m8;  // cold
            if ((((u32)t2 >> 0) & 1) == 0) {  // cold
                u64 r2 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // cold
                u64 m6;  // cold
                if ((u32)r2 == 0) {  // cold
                    m6 = r2;  // cold
                } else {
                    Fn_7100EC1864(G_7101882CA0);  // cold
                    Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // cold
                    u64 r5 = Fn___cxa_guard_release(G_7101882FF8);  // cold
                    m6 = r5;  // cold
                }
                m8 = m6;  // cold
            } else {
                m8 = m1;  // cold
            }
            m11 = (u64)(u64)G_7101882CA0;  // cold
            m10 = m8;  // cold
        } else {
            m11 = v4;  // cold
            m10 = m1;  // cold
        }
        m31 = m11;  // cold
        m30 = m10;  // cold
    } else {
        u32 v6 = At<u32>((void*)m1, 0x0);
        u64 t3 = (u64)((u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x358u);
        u64 m29;
        u64 m28;
        u64 l0 = t3;
        u64 l1 = v4;
        for (;;) {
            u32 v7 = At<u32>((void*)l1, 0x0);
            if (v6 != v7) {
                u64 t4 = (u64)(l0 - 0x358ull);  // cold
                if (l0 != 0x358ull) {  // cold
                    u64 nl0 = t4;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x358);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    u8 t5 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
                    u64 m18;  // cold
                    if ((((u32)t5 >> 0) & 1) == 0) {  // cold
                        u64 r6 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // cold
                        u64 m16;  // cold
                        if ((u32)r6 == 0) {  // cold
                            m16 = r6;  // cold
                        } else {
                            Fn_7100EC1864(G_7101882CA0);  // cold
                            Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // cold
                            u64 r9 = Fn___cxa_guard_release(G_7101882FF8);  // cold
                            m16 = r9;  // cold
                        }
                        m18 = m16;  // cold
                    } else {
                        m18 = m1;  // cold
                    }
                    m29 = (u64)(u64)G_7101882CA0;  // cold
                    m28 = m18;  // cold
                    break;
                }
            } else {
                u64 t6 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x358u);
                if (l1 == t6) {
                    u8 t7 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
                    u64 m26;  // cold
                    if ((((u32)t7 >> 0) & 1) == 0) {  // cold
                        u64 r10 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // cold
                        u64 m24;  // cold
                        if ((u32)r10 == 0) {  // cold
                            m24 = r10;  // cold
                        } else {
                            Fn_7100EC1864(G_7101882CA0);  // cold
                            Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // cold
                            u64 r13 = Fn___cxa_guard_release(G_7101882FF8);  // cold
                            m24 = r13;  // cold
                        }
                        m26 = m24;  // cold
                    } else {
                        m26 = m1;  // cold
                    }
                    m29 = (u64)(u64)G_7101882CA0;  // cold
                    m28 = m26;  // cold
                    break;
                } else {
                    m29 = l1;
                    m28 = m1;
                    break;
                }
            }
        }
        m31 = m29;
        m30 = m28;
    }
    u32 v8 = At<u32>((void*)m31, 0x70);
    u32 v9 = At<u32>(G_710198E300, 0);
    u32 t8 = (u32)(v9 + 0x1u);
    At<u32>(G_710198E300, 0) = t8;
    u32 m79;
    f32 m77;
    if (t8 >= v8) {
        m79 = v9;  // cold
        m77 = 0.0f;  // cold
    } else {
        u32 v10 = At<u32>(a1, 0x4);
        u64 m33;
        if (((v10 >> 31) & 1) != 0) {
            u64 r14 = Fn_CurrentEntry(m30, (u64)(u64)a1);  // cold
            m33 = r14;  // cold
        } else {
            u32 v11 = At<u32>(G_7101882B60, 0x10);
            u64 m32;
            if ((s32)v11 <= (s32)v10) {
                u64 r15 = Fn_CurrentEntry(m30, (u64)(u64)a1);  // cold
                m32 = r15;  // cold
            } else {
                u64 v12 = At<u64>(G_7101882B60, 0x18);
                u64 t9 = (u64)(v12 + (u64)(u64)(u32)v10 * (u64)(u64)(u32)0x14u);
                m32 = t9;
            }
            m33 = m32;
        }
        u64 v13 = At<u64>(G_7101882B60, 0x8);
        u64 v14 = (u64)(s32)At<u32>(G_7101882B60, 0);
        u64 m63;
        if ((u32)v14 == 0) {
            u64 t10 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x358u);  // cold
            u64 m43;  // cold
            if (v13 == t10) {  // cold
                u8 t11 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
                if ((((u32)t11 >> 0) & 1) == 0) {  // cold
                    u64 r16 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // cold
                    if (!((u32)r16 == 0)) {  // cold
                        Fn_7100EC1864(G_7101882CA0);  // cold
                        Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // cold
                        Fn___cxa_guard_release(G_7101882FF8);  // cold
                    }
                }
                m43 = (u64)(u64)G_7101882CA0;  // cold
            } else {
                m43 = v13;  // cold
            }
            m63 = m43;  // cold
        } else {
            u32 v15 = At<u32>((void*)m33, 0x0);
            u64 t12 = (u64)((u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x358u);
            u64 m61;
            u64 l2 = t12;
            u64 l3 = v13;
            for (;;) {
                u32 v16 = At<u32>((void*)l3, 0x0);
                if (v15 != v16) {
                    u64 t13 = (u64)(l2 - 0x358ull);  // cold
                    if (l2 != 0x358ull) {  // cold
                        u64 nl2 = t13;  // cold
                        u64 nl3 = (u64)((u64)l3 + 0x358);  // cold
                        l2 = nl2;  // cold
                        l3 = nl3;  // cold
                        continue;
                    } else {
                        u8 t14 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
                        if ((((u32)t14 >> 0) & 1) == 0) {  // cold
                            u64 r20 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // cold
                            if (!((u32)r20 == 0)) {  // cold
                                Fn_7100EC1864(G_7101882CA0);  // cold
                                Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // cold
                                Fn___cxa_guard_release(G_7101882FF8);  // cold
                            }
                        }
                        m61 = (u64)(u64)G_7101882CA0;  // cold
                        break;
                    }
                } else {
                    u64 t15 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x358u);
                    if (l3 == t15) {
                        u8 t16 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
                        if ((((u32)t16 >> 0) & 1) == 0) {  // cold
                            u64 r24 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // cold
                            if (!((u32)r24 == 0)) {  // cold
                                Fn_7100EC1864(G_7101882CA0);  // cold
                                Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // cold
                                Fn___cxa_guard_release(G_7101882FF8);  // cold
                            }
                        }
                        m61 = (u64)(u64)G_7101882CA0;  // cold
                        break;
                    } else {
                        m61 = l3;
                        break;
                    }
                }
            }
            m63 = m61;
        }
        u64 v17 = At<u64>((void*)m63, 0x78);
        u64 v18 = (u64)(s32)At<u32>((void*)m63, 0x70);
        u64 t17 = (u64)&((f32*)(v17))[v18];
        u32 v19 = At<u32>((void*)v0, 0x8);
        u64 m71;
        if ((s32)(u32)v18 < (s32)0x1u) {
            m71 = v17;  // cold
        } else {
            u64 t18 = (u64)(v18 & 0x3FFFFFFFFFFFFFFFull);
            u64 m69;
            u64 l4 = t18;
            u64 l5 = v17;
            for (;;) {
                u64 t19 = (u64)(l4 >> 1);
                u64 t20 = (u64)&((f32*)(l5))[t19];
                u64 t21 = (u64)(~t19);
                u64 t22 = (u64)(l4 + t21);
                u32 v20 = At<u32>((void*)t20, 0x0);
                u64 t23 = (u64)((v20 < v19) ? t22 : t19);
                u64 t24 = (u64)((v20 < v19) ? (u64)((u64)t20 + 0x4) : l5);
                if ((s64)t23 > (s64)0x0ull) {
                    u64 nl4 = t23;
                    u64 nl5 = t24;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m69 = t24;
                    break;
                }
            }
            m71 = m69;
        }
        u64 m74;
        if (t17 == m71) {
            m74 = t17;
        } else {
            u32 v21 = At<u32>((void*)m71, 0x0);
            u64 m72;
            if (v19 >= v21) {
                m72 = m71;
            } else {
                m72 = t17;
            }
            m74 = m72;
        }
        u64 v22 = At<u64>((void*)m63, 0x140);
        u64 t25 = (u64)(m74 - v17);
        u64 t26 = (u64)&((f32*)(v22))[t25];
        u64 t27 = (u64)((t17 == m74) ? (u64)(u64)G_71018827C0 : t26);
        u64 v23 = At<u64>((void*)t27, 0x0);
        f32 m75;
        if (v23 == 0) {
            m75 = 0.0f;  // cold
        } else {
            u64 v24 = At<u64>((void*)v23, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x18);
            f32 r28 = ((f32 (*)(u64, void*))v25)(v23, a1);
            m75 = r28;
        }
        u32 v26 = At<u32>(G_710198E300, 0);
        u32 t28 = (u32)(v26 - 0x1u);
        m79 = t28;
        m77 = m75;
    }
    At<u32>(G_710198E300, 0) = m79;
    return m77;
}
