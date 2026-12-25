// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101887C08[] __asm__("g_7101887C08");
extern u8 G_710188D9C8[] __asm__("g_710188D9C8");
void Fn_710058D2C0(void*, u64) __asm__("Fn_710058D2C0");
u64 Fn_RegisterAllTypes(u64) __asm__("_Z16RegisterAllTypesv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj2EDE50 {
    u8 mData[1];
};

u64 Fn_71002EDE50(Obj2EDE50* self) __asm__("Fn_71002EDE50");

// 0x71002EDE50
u64 Fn_71002EDE50(Obj2EDE50* self) {
    alignas(16) u8 frame[0x30];
    u8 t0 = __atomic_load_n((u8*)(G_710188D9C8 + 0x18), __ATOMIC_ACQUIRE);
    u64 m11;
    if ((((u32)t0 >> 0) & 1) == 0) {
        At<void*>(frame, 0x8) = self;
        u64 r0 = Fn___cxa_guard_acquire(G_710188D9C8 + 0x18);
        u64 v0 = At<u64>(frame, 0x8);
        u64 m5;
        if ((u32)r0 == 0) {
            m5 = v0;
        } else {
            u64 l0 = 0x3E8;
            u64 l1 = (u64)(u64)(G_7101887C08 + 0x8);
            for (;;) {
                At<u32>((void*)l1, -0x8) = 0x0;
                u64 t1 = (u64)(l0 - 0x1ull);
                At<u64>((void*)l1, 0x0) = 0x0;
                At<u64>((void*)l1, 0x8) = 0x0;
                if (l0 != 0x1ull) {
                    u64 nl0 = t1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            At<u32>(G_710188D9C8, 0) = 0x0;
            At<u8>(G_710188D9C8, 0x4) = 0x0;
            At<u32>(G_710188D9C8, 0x10) = 0x0;
            Fn___cxa_guard_release(G_710188D9C8 + 0x18);
            u64 v1 = At<u64>(frame, 0x8);
            m5 = v1;
        }
        m11 = m5;
    } else {
        m11 = (u64)(u64)self;
    }
    u64 t2 = (u64)(G_7101887C08) + 0x5DC0ull;
    u64 v2 = (u64)(s32)At<u32>((void*)t2, 0x0);
    u64 t3 = (u64)((u64)(u64)G_7101887C08 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);
    u64 t4 = (u64)(G_7101887C08) + 0x5DC4ull;
    u32 v3 = (u32)At<u8>((void*)t4, 0x0);
    u64 m30;
    u64 m27;
    u64 m29;
    if (v3 == 0) {
        At<u64>(frame, 0x8) = m11;
        At<u64>(frame, 0x28) = t3;
        At<u64>(frame, 0x0) = v2;
        u64 r2 = Fn_RegisterAllTypes(m11);
        u64 v4 = At<u64>(frame, 0x28);
        u64 v5 = At<u64>(frame, 0x0);
        u64 v6 = At<u64>(frame, 0x8);
        u64 m20;
        u64 m17;
        u64 m19;
        if ((((u32)r2 >> 0) & 1) == 0) {
            m20 = v5;
            m17 = v6;
            m19 = v4;
        } else {
            u64 v7 = At<u64>(frame, 0x28);
            Fn_710058D2C0(G_7101887C08, v7);
            u64 v8 = At<u64>(frame, 0x0);
            u64 v9 = At<u64>(frame, 0x8);
            u64 v10 = At<u64>(frame, 0x28);
            u64 t5 = (u64)(G_7101887C08) + 0x5DC4ull;
            At<u8>((void*)t5, 0x0) = 0x1;
            m20 = v8;
            m17 = v9;
            m19 = v10;
        }
        m30 = m20;
        m27 = m17;
        m29 = m19;
    } else {
        m30 = v2;
        m27 = m11;
        m29 = t3;
    }
    u64 m40;
    if ((s32)(u32)m30 < (s32)0x1u) {
        m40 = (u64)(u64)G_7101887C08;
    } else {
        u64 t6 = (u64)(m30 + (m30 << 1));
        u64 t7 = (u64)(t6 << 3);
        u64 t8 = (u64)(((unsigned __int128)(u64)t7 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
        u64 t9 = (u64)(t8 >> 4);
        u64 m37;
        u64 l2 = (u64)(u64)G_7101887C08;
        u64 l3 = t9;
        for (;;) {
            u64 t10 = (u64)(l3 >> 1);
            u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
            u64 t13 = (u64)(l2 + t10 * 0x18ull);
            u32 v11 = At<u32>((void*)t13, 0x0);
            u64 t14 = (u64)(t10);
            if ((v11 < (u32)m27))  // cold
                t14 = (u64)((u64)((u64)(l3 + t11)));  // cold
            u64 t15 = (u64)((v11 < (u32)m27) ? (u64)(u64)((u8*)t13 + 0x18) : l2);
            if ((s64)t14 > (s64)0x0ull) {
                u64 nl2 = t15;
                u64 nl3 = t14;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m37 = t15;
                break;
            }
        }
        m40 = m37;
    }
    u64 m80;
    if ((u8*)m40 == (u8*)m29) {
        u64 v12 = At<u64>(G_710188D9C8, 0x8);
        u64 m56;
        if (v12 == 0) {
            m56 = 0x0;
        } else {
            u64 v13 = (u64)(s32)At<u32>(G_710188D9C8, 0x10);
            u64 t16 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x18u);
            u64 m50;
            if ((s32)(u32)v13 < (s32)0x1u) {
                m50 = v12;
            } else {
                u64 t17 = (u64)&((u16*)(v13))[v13];
                u64 t18 = (u64)(t17 << 3);
                u64 t19 = (u64)(((unsigned __int128)(u64)t18 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t20 = (u64)(t19 >> 4);
                u64 m47;
                u64 l4 = t20;
                u64 l5 = v12;
                for (;;) {
                    u64 t21 = (u64)(l4 >> 1);
                    u64 t22 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                    u64 t23 = (u64)(l4 + t22);
                    u64 t24 = (u64)(l5 + t21 * 0x18ull);
                    u32 v14 = At<u32>((void*)t24, 0x0);
                    u64 t25 = (u64)((v14 < (u32)m27) ? t23 : t21);
                    u64 t26 = (u64)((v14 < (u32)m27) ? (u64)(u64)((u8*)t24 + 0x18) : l5);
                    if ((s64)t25 > (s64)0x0ull) {
                        u64 nl4 = t25;
                        u64 nl5 = t26;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m47 = t26;
                        break;
                    }
                }
                m50 = m47;
            }
            u64 m52;
            if ((u8*)m50 == (u8*)t16) {
                m52 = 0x0;
            } else {
                u32 v15 = At<u32>((void*)m50, 0x0);
                u64 m51;
                if (v15 <= (u32)m27) {
                    m51 = m50;
                } else {
                    m51 = 0x0;
                }
                m52 = m51;
            }
            m56 = m52;
        }
        m80 = m56;
    } else {
        u32 v16 = At<u32>((void*)m40, 0x0);
        u64 m76;
        if (v16 > (u32)m27) {
            u64 v17 = At<u64>(G_710188D9C8, 0x8);
            u64 m72;
            if (v17 == 0) {
                m72 = 0x0;
            } else {
                u64 v18 = (u64)(s32)At<u32>(G_710188D9C8, 0x10);
                u64 t27 = (u64)(v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x18u);
                u64 m66;
                if ((s32)(u32)v18 < (s32)0x1u) {
                    m66 = v17;
                } else {
                    u64 t28 = (u64)(v18 + (v18 << 1));
                    u64 t29 = (u64)(t28 << 3);
                    u64 t30 = (u64)(((unsigned __int128)(u64)t29 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                    u64 t31 = (u64)(t30 >> 4);
                    u64 m63;
                    u64 l6 = t31;
                    u64 l7 = v17;
                    for (;;) {
                        u64 t32 = (u64)(l6 >> 1);
                        u64 t33 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                        u64 t34 = (u64)(l6 + t33);
                        u64 t35 = (u64)(l7 + t32 * 0x18ull);
                        u32 v19 = At<u32>((void*)t35, 0x0);
                        u64 t36 = (u64)((v19 < (u32)m27) ? t34 : t32);
                        u64 t37 = (u64)((v19 < (u32)m27) ? (u64)(u64)((u8*)t35 + 0x18) : l7);
                        if ((s64)t36 > (s64)0x0ull) {
                            u64 nl6 = t36;
                            u64 nl7 = t37;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m63 = t37;
                            break;
                        }
                    }
                    m66 = m63;
                }
                u64 m68;
                if ((u8*)m66 == (u8*)t27) {
                    m68 = 0x0;
                } else {
                    u32 v20 = At<u32>((void*)m66, 0x0);
                    u64 m67;
                    if (v20 <= (u32)m27) {
                        m67 = m66;
                    } else {
                        m67 = 0x0;
                    }
                    m68 = m67;
                }
                m72 = m68;
            }
            m76 = m72;
        } else {
            m76 = m40;
        }
        m80 = m76;
    }
    return m80;
}
