// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_710192D91C __asm__("g_710192D91C");
void Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_7100230F70(void*) __asm__("Fn_7100230F70");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4790EC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_71004790EC(Obj4790EC* self, u8* a1, u64 a2) __asm__("Fn_71004790EC");

// 0x71004790EC
u64 Fn_71004790EC(Obj4790EC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x250];
    u64 v0 = self->mUnk10;
    At<void*>(frame, 0x180) = (frame + 0x118);
    u64 v1 = self->mUnk30;
    u32 v2 = G_710192D91C;
    At<void*>(frame, 0x140) = G_71017BDB50;
    u64 v3 = At<u64>((void*)v0, 0x58);
    u64 v4 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u32>(frame, 0x130) = v2;
    u64 v5 = At<u64>((void*)v1, 0x20);
    At<void*>(frame, 0x120) = self;
    At<void*>(frame, 0x128) = (u8*)a1 + 0x38;
    u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u);
    At<u8>(frame, 0x1A0) = 0x0;
    At<u64>(frame, 0x1B0) = 0x0;
    At<u64>(frame, 0x1B8) = 0x0;
    At<u32>(frame, 0x1A8) = 0xFFFFFFFF;
    At<void*>(frame, 0x138) = (frame + 0x140);
    At<void*>(frame, 0x118) = (u8*)v0 + 0x40;
    At<u64>(frame, 0x170) = v3;
    At<u64>(frame, 0x178) = t0;
    At<u32>(frame, 0x1D0) = 0xFFFFFFFF;
    At<u64>(frame, 0x1C0) = 0x0;
    At<u64>(frame, 0x1C8) = 0x0;
    u64 m6;
    u64 m7;
    u32 m8;
    if ((u32)v4 == 0) {
        m6 = 0x0;
        m7 = v3;
        m8 = 0x0;
    } else {
        Fn_7100065950((frame + 0x118), (frame + 0x170), t0, (frame + 0x188));
        u64 v6 = At<u64>(frame, 0x118);
        u64 v7 = At<u64>((void*)v6, 0x18);
        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x10);
        u32 v9 = (u32)At<u8>(frame, 0x1A0);
        m6 = v8;
        m7 = v7;
        m8 = v9;
    }
    u64 v10 = At<u64>(frame, 0x170);
    u64 v11 = At<u64>(frame, 0x178);
    u64 t1 = (u64)(m7 + (u64)(s64)(s32)(u32)m6 * (u64)(s64)(s32)0x30u);
    u64 v12 = At<u64>(frame, 0x180);
    At<u64>(frame, 0x168) = 0x0;
    At<u64>(frame, 0x160) = 0x0;
    At<u64>(frame, 0x158) = 0x0;
    At<u64>(frame, 0x150) = 0x0;
    At<u8>(frame, 0x38) = (u8)m8;
    At<u64>(frame, 0x18) = v12;
    At<u64>(frame, 0x8) = v10;
    At<u64>(frame, 0x10) = v11;
    if (m8 != 0) {
        u64 v13 = At<u64>(frame, 0x188);
        u64 v14 = At<u64>(frame, 0x190);
        At<u64>(frame, 0x20) = v13;
        At<u64>(frame, 0x28) = v14;
        u64 v15 = At<u64>(frame, 0x198);
        At<u64>(frame, 0x30) = v15;
    }
    Fn_memcpy((frame + 0x40), (frame + 0x1A8), 0x2C);
    At<u8>(frame, 0xA0) = 0x0;
    At<void*>(frame, 0x80) = (frame + 0x118);
    At<u64>(frame, 0x70) = t1;
    At<u64>(frame, 0x78) = t1;
    At<u32>(frame, 0xA8) = 0xFFFFFFFF;
    u64 r2 = Fn_memcpy((frame + 0xAC), (frame + 0x14C), 0x24);
    u64 v16 = At<u64>(frame, 0x8);
    u64 v17 = At<u64>(frame, 0x10);
    At<u32>(frame, 0xD0) = 0xFFFFFFFF;
    At<u64>(frame, 0xD8) = 0x0;
    At<u64>(frame, 0xE0) = 0x0;
    At<u64>(frame, 0xE8) = 0x0;
    At<u64>(frame, 0xF0) = 0x0;
    At<u64>(frame, 0xF8) = 0x0;
    At<u64>(frame, 0x100) = 0x0;
    At<u64>(frame, 0x108) = 0x0;
    At<u64>(frame, 0x110) = 0x0;
    u32 m64;
    u64 m63;
    if ((u8*)v17 != (u8*)v16) {
        u64 t2 = (u64)(s8)(u32)a2;
        u64 v18 = At<u64>((void*)v16, 0x20);
        u64 v19 = At<u64>((void*)v16, 0x0);
        u64 v20 = At<u64>((void*)v16, 0x8);
        u64 t3 = (u64)(v5 + (t2 << 6));
        u64 v21 = At<u64>((void*)v16, 0x10);
        u64 v22 = At<u64>((void*)v16, 0x18);
        At<u64>(frame, 0x1D8) = v19;
        At<u64>(frame, 0x1E0) = v20;
        At<u64>(frame, 0x1E8) = v21;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 + 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v23 = (u32)At<u8>((void*)v16, 0x28);
        u64 v24 = At<u64>(frame, 0x1D8);
        u64 v25 = At<u64>(frame, 0x1E0);
        At<u64>(frame, 0xD8) = v24;
        At<u64>(frame, 0xE0) = v25;
        u64 v26 = At<u64>(frame, 0x1E8);
        u32 v27 = At<u32>(frame, 0x68);
        At<u64>(frame, 0xE8) = v26;
        u32 v28 = (u32)At<u8>(frame, 0x108);
        u64 m40;
        u64 m38;
        if (v28 != 0) {
            u64 v29 = At<u64>(frame, 0xF0);
            u64 m29;
            u64 m27;
            if (v29 == v22) {
                m29 = v18;
                m27 = r2;
            } else {
                u64 v30 = At<u64>(frame, 0xF8);
                u32 m13;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 - 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        m13 = t9;
                        break;
                    }
                }
                u64 m19;
                if ((s32)m13 <= (s32)0x0u) {
                    u64 v31 = At<u64>(frame, 0xF8);  // cold
                    u64 v32 = At<u64>((void*)v31, 0x0);  // cold
                    u64 v33 = At<u64>((void*)v32, 0x8);  // cold
                    u64 r3 = ((u64 (*)(u64))v33)(v31);  // cold
                    m19 = r3;  // cold
                } else {
                    m19 = r2;
                }
                At<u64>(frame, 0xF0) = v22;
                At<u64>(frame, 0xF8) = v18;
                for (;;) {
                    u32 t12 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t13 = (u32)(t12 + 0x1u);
                    u32 t14 = t12;
                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t15 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                m29 = (u64)(u64)G_7101825338;
                m27 = m19;
            }
            At<u8>(frame, 0x100) = (u8)v23;
            m40 = m29;
            m38 = m27;
        } else {
            At<u64>(frame, 0xF0) = v22;
            At<u64>(frame, 0xF8) = v18;
            for (;;) {
                u32 t16 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t17 = (u32)(t16 + 0x1u);
                u32 t18 = t16;
                u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t19 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            At<u8>(frame, 0x100) = (u8)v23;
            At<u8>(frame, 0x108) = 0x1;
            u64 v34 = (u64)Got_7101822E08;
            m40 = v34;
            m38 = r2;
        }
        u32 v35 = (u32)At<u8>(frame, 0x114);
        if (!(v35 != 0)) {
            At<u8>(frame, 0x114) = 0x1;
        }
        At<u32>(frame, 0x110) = v27;
        u32 m45;
        for (;;) {
            u32 t20 = __atomic_load_n((u32*)((u8*)m40 + 0x8), __ATOMIC_ACQUIRE);
            u32 t21 = (u32)(t20 - 0x1u);
            u32 t22 = t20;
            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m40 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t23 != 0) {
                continue;
            } else {
                m45 = t21;
                break;
            }
        }
        u64 m50;
        if ((s32)m45 <= (s32)0x0u) {
            u64 v36 = At<u64>((void*)m40, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x8);
            u64 r4 = ((u64 (*)(u64))v37)(m40);
            m50 = r4;
        } else {
            m50 = m38;
        }
        u64 v38 = At<u64>(frame, 0x8);
        u64 v39 = At<u64>(frame, 0x10);
        u32 m59;
        u64 m58;
        if (v38 == v39) {
            m59 = 0x1;
            m58 = (u64)(u64)a1;
        } else {
            u32 m54;
            u64 m53;
            u64 l0 = m50;
            for (;;) {
                u64 v40 = At<u64>(frame, 0xF0);
                u32 v41 = At<u32>((void*)t3, 0x0);
                u32 v42 = At<u32>((void*)v40, 0x8);
                if (v42 == v41) {
                    u32 v43 = At<u32>(frame, 0x110);
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v43);
                    if (!ent0) {
                        u64 r6 = Fn_7100230F70((frame + 0x8));
                        u64 v47 = At<u64>(frame, 0x8);
                        u64 v48 = At<u64>(frame, 0x10);
                        if (v47 != v48) {
                            continue;
                        } else {
                            m54 = 0x1;
                            m53 = (u64)(u64)a1;
                            break;
                        }
                    } else {
                        u64 v46 = (u64)ent0;
                        u64 v55 = At<u64>((void*)v46, 0x20);
                        if (v55 == 0) {
                            u64 r9 = Fn_7100230F70((frame + 0x8));
                            u64 v56 = At<u64>(frame, 0x8);
                            u64 v57 = At<u64>(frame, 0x10);
                            if ((u8*)v57 != (u8*)v56) {
                                continue;
                            } else {
                                m54 = 0x1;
                                m53 = (u64)(u64)a1;
                                break;
                            }
                        } else {
                            u64 v58 = At<u64>((void*)v55, 0x38);
                            m54 = 0x0;
                            m53 = v58;
                            break;
                        }
                    }
                } else {
                    u64 r10 = Fn_7100230F70((frame + 0x8));
                    u64 v59 = At<u64>(frame, 0x8);
                    u64 v60 = At<u64>(frame, 0x10);
                    if (v59 != v60) {
                        continue;
                    } else {
                        m54 = 0x1;
                        m53 = (u64)(u64)a1;
                        break;
                    }
                }
            }
            m59 = m54;
            m58 = m53;
        }
        m64 = m59;
        m63 = m58;
    } else {
        m64 = 0x1;
        m63 = (u64)(u64)a1;
    }
    u32 v61 = (u32)At<u8>(frame, 0x108);
    if (!(v61 == 0)) {
        u64 v62 = At<u64>(frame, 0xF8);
        u32 m70;
        for (;;) {
            u32 t28 = __atomic_load_n((u32*)((u8*)v62 + 0x8), __ATOMIC_ACQUIRE);
            u32 t29 = (u32)(t28 - 0x1u);
            u32 t30 = t28;
            u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v62 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t31 != 0) {
                continue;
            } else {
                m70 = t29;
                break;
            }
        }
        if ((s32)m70 <= (s32)0x0u) {
            u64 v63 = At<u64>(frame, 0xF8);
            u64 v64 = At<u64>((void*)v63, 0x0);
            u64 v65 = At<u64>((void*)v64, 0x8);
            ((void (*)(u64))v65)(v63);
        }
    }
    u64 m73;
    if (m64 == 0) {
        m73 = m63;
    } else {
        u64 v66 = self->mUnk20;
        u64 v67 = At<u64>((void*)v66, 0x38);
        m73 = v67;
    }
    return m73;
}
