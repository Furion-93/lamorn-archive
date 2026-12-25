// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_7101833120[] __asm__("g_7101833120");
extern u64 G_7101850D58 __asm__("g_7101850D58");
extern u32 G_7101850DC8 __asm__("g_7101850DC8");
extern u8 G_7101850DE8[] __asm__("g_7101850DE8") __attribute__((aligned(8)));
extern u64 G_7101850DF8 __asm__("g_7101850DF8");
void Fn_71002381E4(void*) __asm__("Fn_71002381E4");
void Fn_71002386C8(void*, u64, u64, f32, f32) __asm__("Fn_71002386C8");
void Fn_7100238BC0(void*, u64, u64, f32) __asm__("Fn_7100238BC0");
f32 Fn_7100DCD174(u64, u64, f32, f32, f32) __asm__("Fn_7100DCD174");
u64 Fn_7100DD1AB8(u64) __asm__("Fn_7100DD1AB8");
u32 Fn_7100DD1B34(u64) __asm__("Fn_7100DD1B34");
u32 Fn_7100DD1B70(u64) __asm__("Fn_7100DD1B70");
void Fn_AudioEngine_RecycleSounds(u64) __asm__("_ZN11AudioEngine13RecycleSoundsEv");
u64 Fn_SoundOfVoice(u64) __asm__("_Z12SoundOfVoiceP9SlotVoice");

struct Obj236790 {
    u8 mData[1];
};

void Init236790(Obj236790* self, f32 f0);

// 0x7100236790
void Init236790(Obj236790* self, f32 f0) {
    alignas(16) u8 frame[0x90];
    u32 t0 = __atomic_load_n((u32*)(G_7101850DE8), __ATOMIC_ACQUIRE);
    if (!((s32)t0 < (s32)0x1u)) {
        u64 v0 = G_7101850DF8;
        if (!(v0 == 0)) {
            Fn_AudioEngine_RecycleSounds(v0);
            u32 v1 = G_7101850DC8;
            u32 t1 = (u32)(v1 + 0x1u);
            G_7101850DC8 = t1;
            u64 v2 = (u64)(s32)At<u32>(G_7101833118, 0);
            if (!((u32)v2 == 0)) {
                u64 t2 = (u64)((u64)(u64)G_7101833118 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x3B8u);
                u64 t3 = (u64)(t2 + 0x8ull);
                u64 l0 = t3;
                u64 l1 = (u64)(u64)G_7101833120;
                for (;;) {
                    u32 v3 = At<u32>((void*)l1, 0x0);
                    u32 v4 = (u32)At<u8>((void*)l1, 0x20);
                    u64 m70;
                    u64 m69;
                    if (((u32)(v3 + 0x1u) != 0) ? v4 == 0x0u : 1) {
                        m70 = l1;
                        m69 = l0;
                    } else {
                        u32 v5 = At<u32>((void*)l1, 0x198);
                        u64 m68;
                        u64 m67;
                        if (v5 == 0) {
                            m68 = l1;
                            m67 = l0;
                        } else {
                            u32 v6 = At<u32>((void*)l1, 0x248);
                            u64 m66;
                            u64 m65;
                            if (v6 == 0) {
                                m66 = l1;
                                m65 = l0;
                            } else {
                                u64 v7 = At<u64>((void*)l1, 0x1D8);
                                At<u64>(frame, 0x68) = l0;
                                At<u64>(frame, 0x8) = l1;
                                u64 v8 = At<u64>((void*)v7, 0x0);
                                u64 r1 = Fn_SoundOfVoice(v8);
                                u64 v9 = At<u64>(frame, 0x8);
                                u64 v10 = At<u64>(frame, 0x68);
                                u64 m64;
                                u64 m63;
                                if (r1 == 0) {
                                    m64 = v9;
                                    m63 = v10;
                                } else {
                                    f32 v11 = At<f32>((void*)r1, 0xC0);
                                    f32 v12 = At<f32>((void*)r1, 0xCC);
                                    f32 v13 = At<f32>((void*)r1, 0xD0);
                                    f32 t4 = v12 + 0.25f;
                                    At<f32>((void*)r1, 0xD0) = v12;
                                    u32 t5 = (u32)((v11 > 0.25f) ? 1 : 0);
                                    u32 t6 = (u32)((!(v12 < v13)) ? 0x0u : t5);
                                    u32 t7 = (u32)((!(t4 > v13)) ? 0x0u : t6);
                                    u64 m59;
                                    u64 m58;
                                    if (v13 == v12) {
                                        m59 = v9;
                                        m58 = v10;
                                    } else {
                                        u64 m54;
                                        u64 m53;
                                        if (((t7 >> 0) & 1) != 0) {
                                            m54 = v9;
                                            m53 = v10;
                                        } else {
                                            u64 v14 = At<u64>((void*)v8, 0x0);
                                            u64 r2 = Fn_7100DD1AB8(v14);
                                            u64 v15 = At<u64>(frame, 0x8);
                                            u64 v16 = At<u64>(frame, 0x68);
                                            u64 m49;
                                            u64 m48;
                                            if (r2 == 0) {
                                                m49 = v15;
                                                m48 = v16;
                                            } else {
                                                u32 r3 = Fn_7100DD1B34(v14);
                                                f32 r4 = Fn_7100DCD174(r1, (u64)r3, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                                u32 r5 = Fn_7100DD1B70(v14);
                                                f32 r6 = Fn_7100DCD174(r1, (u64)r5, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                                u64 v17 = At<u64>(frame, 0x8);
                                                u64 v18 = At<u64>(frame, 0x68);
                                                u64 v19 = At<u64>((void*)v17, 0x230);
                                                u64 v20 = At<u64>((void*)v17, 0x228);
                                                u64 m43;
                                                u64 m42;
                                                if (v20 == v19) {
                                                    m43 = v17;
                                                    m42 = v18;
                                                } else {
                                                    f32 t8 = r6 - r4;
                                                    u64 m33;
                                                    u64 m32;
                                                    u64 l2 = v20;
                                                    for (;;) {
                                                        f32 v21 = At<f32>((void*)l2, 0x28);
                                                        f32 t9 = v13 + v21;
                                                        f32 t10 = v12 + v21;
                                                        f32 m18;
                                                        f32 m17;
                                                        if (!(t8 > 0.0f)) {
                                                            m18 = t9;
                                                            m17 = t10;
                                                        } else {
                                                            u32 v22 = At<u32>((void*)r1, 0xC4);
                                                            f32 m14;
                                                            f32 m13;
                                                            if (((v22 >> 4) & 1) == 0) {
                                                                m14 = t9;
                                                                m13 = t10;
                                                            } else {
                                                                if (!(!(t10 < t9))) {
                                                                    At<u8>((void*)l2, 0x4D) = 0x1;
                                                                }
                                                                f32 m1;
                                                                if (!(t9 >= r6)) {
                                                                    m1 = t9;
                                                                } else {
                                                                    f32 t11 = t9 - t8;
                                                                    At<u8>((void*)l2, 0x4D) = 0x1;
                                                                    m1 = t11;
                                                                }
                                                                f32 m10;
                                                                f32 m9;
                                                                if (t10 >= r6) {
                                                                    f32 t12 = t10 - t8;
                                                                    At<u8>((void*)l2, 0x4D) = 0x1;
                                                                    f32 t13 = (m1 < r4) ? t8 : -0.0f;
                                                                    f32 t14 = m1 + t13;
                                                                    f32 m3;
                                                                    if (!(t12 < r4)) {
                                                                        m3 = t12;
                                                                    } else {
                                                                        f32 t15 = t8 + t12;
                                                                        m3 = t15;
                                                                    }
                                                                    m10 = t14;
                                                                    m9 = m3;
                                                                } else {
                                                                    u32 v23 = (u32)At<u8>((void*)l2, 0x4D);
                                                                    f32 m7;
                                                                    f32 m6;
                                                                    if (v23 != 0) {
                                                                        f32 t16 = (m1 < r4) ? t8 : -0.0f;
                                                                        f32 t17 = m1 + t16;
                                                                        f32 m4;
                                                                        if (!(t10 < r4)) {
                                                                            m4 = t10;
                                                                        } else {
                                                                            f32 t18 = t8 + t10;
                                                                            m4 = t18;
                                                                        }
                                                                        m7 = t17;
                                                                        m6 = m4;
                                                                    } else {
                                                                        m7 = m1;
                                                                        m6 = t10;
                                                                    }
                                                                    m10 = m7;
                                                                    m9 = m6;
                                                                }
                                                                m14 = m10;
                                                                m13 = m9;
                                                            }
                                                            m18 = m14;
                                                            m17 = m13;
                                                        }
                                                        u32 v24 = (u32)At<u8>((void*)l2, 0x4C);
                                                        if (!(v24 != 0)) {
                                                            At<u8>((void*)l2, 0x4C) = 0x1;
                                                            Fn_7100238BC0((u8*)l2 + 0x10, r2, 0x1, m18);
                                                        }
                                                        f32 m22;
                                                        if (m18 < m17) {
                                                            m22 = m18;
                                                        } else {
                                                            if (!(!(m18 < r6))) {
                                                                Fn_71002386C8((u8*)l2 + 0x10, r2, 0x0, m18, r6);
                                                            }
                                                            Fn_71002381E4((u8*)l2 + 0x10);
                                                            Fn_71002386C8((u8*)l2 + 0x10, r2, 0x1, -1.0f, r4);
                                                            m22 = r4;
                                                        }
                                                        Fn_71002386C8((u8*)l2 + 0x10, r2, 0x0, m22, m17);
                                                        u64 v25 = At<u64>((void*)l2, 0x8);
                                                        u64 v26 = At<u64>(frame, 0x68);
                                                        u64 v27 = At<u64>(frame, 0x8);
                                                        if (v25 != v19) {
                                                            l2 = v25;
                                                            continue;
                                                        } else {
                                                            m33 = v27;
                                                            m32 = v26;
                                                            break;
                                                        }
                                                    }
                                                    m43 = m33;
                                                    m42 = m32;
                                                }
                                                m49 = m43;
                                                m48 = m42;
                                            }
                                            m54 = m49;
                                            m53 = m48;
                                        }
                                        m59 = m54;
                                        m58 = m53;
                                    }
                                    m64 = m59;
                                    m63 = m58;
                                }
                                m66 = m64;
                                m65 = m63;
                            }
                            m68 = m66;
                            m67 = m65;
                        }
                        m70 = m68;
                        m69 = m67;
                    }
                    if ((u64)((u64)m70 + 0x3B8) == m69) {
                        break;
                    } else {
                        u64 nl0 = m69;
                        u64 nl1 = (u64)((u64)m70 + 0x3B8);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
            u64 v28 = G_7101850D58;
            if (v28 != 0) {
                u64 l3 = v28;
                for (;;) {
                    u64 v29 = At<u64>((void*)l3, 0x18);
                    u64 v30 = At<u64>((void*)l3, 0x20);
                    u64 v31 = At<u64>((void*)l3, 0x28);
                    u64 t19 = (u64)(v29 + (u64)((s64)v31 >> 1));
                    u64 m75;
                    if ((((u32)v31 >> 0) & 1) == 0) {
                        m75 = v30;
                    } else {
                        u64 v32 = At<u64>((void*)t19, 0x0);
                        u64 t20 = (u64)((u8*)v32) + v30;
                        u64 v33 = At<u64>((void*)t20, 0x0);
                        m75 = v33;
                    }
                    u64 v34 = At<u64>((void*)l3, 0x10);
                    ((void (*)(u64, f32, f32))m75)(t19, f0, JUNK_S(1));
                    if (v34 == 0) {
                        break;
                    } else {
                        l3 = v34;
                        continue;
                    }
                }
            }
        }
    }
}
