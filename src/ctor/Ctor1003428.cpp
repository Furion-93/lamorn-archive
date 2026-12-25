// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710026DCD0(u64, void*, void*) __asm__("Fn_710026DCD0");
u64 Fn_71003EF5BC(u64, u64) __asm__("Fn_71003EF5BC");
void Fn_710051CC28(void*, void*) __asm__("Fn_710051CC28");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1003428 {
    u8 mPad0[0x5F8];
    u64 mUnk5F8;  // 0x5F8
    u8 mPad600[0x200];
    u32 mUnk800;  // 0x800
    u8 mPad804[0x4];
    u64 mUnk808;  // 0x808
};

void Init1003428(Obj1003428* self, u64 a1, u64 a2);

// 0x7101003428
void Init1003428(Obj1003428* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    At<u32>(loc8, 0x14) = (u32)a2;
    At<u64>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = 0x0;
    Fn_710026DCD0(a1, (loc8 + 0x14), (loc8 + 0x0));
    u64 v0 = self->mUnk808;
    u32 v1 = self->mUnk800;
    u64 t0 = (u64)(v0 + ((u64)(s32)v1 << 2));
    u64 m52;
    u32 m53;
    u64 m54;
    if (v1 == 0) {
        m52 = v0;
        m53 = v1;
        m54 = t0;
    } else {
        u64 v2 = (u64)(s32)At<u32>(loc8, 0x0);
        u64 m48;
        u32 m49;
        u64 m50;
        if ((u32)v2 == 0) {
            u64 t1 = (u64)(s32)v1;
            u64 t2 = (u64)(v0 + (t1 << 2));
            u64 m19;
            u32 m20;
            u64 m21;
            if (t2 == t0) {
                m19 = v0;
                m20 = v1;
                m21 = t0;
            } else {
                u64 t3 = (u64)(t2 + 0x4ull);
                u64 m14;
                u32 m15;
                u64 m17;
                if (t3 == t0) {
                    m14 = v0;
                    m15 = v1;
                    m17 = t2;
                } else {
                    u64 m13;
                    u64 l0 = t3;
                    u64 l1 = t2;
                    for (;;) {
                        u32 v3 = At<u32>((void*)l0, 0x0);
                        u64 v4 = (u64)(s32)At<u32>(loc8, 0x0);
                        u64 v5 = At<u64>(loc8, 0x8);
                        u64 m8;
                        if ((u32)v4 == 0) {
                            u64 t4 = (u64)(v5 + (v4 << 2));
                            u64 m0;
                            if (v5 != t4) {
                                m0 = l1;
                            } else {
                                At<u32>((void*)l1, 0x0) = v3;
                                m0 = (u64)((u64)l1 + 0x4);
                            }
                            m8 = m0;
                        } else {
                            u64 t5 = (u64)(v4 << 2);
                            u64 m5;
                            u64 l2 = v5;
                            u64 l3 = t5;
                            for (;;) {
                                u32 v6 = At<u32>((void*)l2, 0x0);
                                if (v6 == v3) {
                                    u64 t6 = (u64)(v5 + (v4 << 2));
                                    if (l2 != t6) {
                                        m5 = l1;
                                        break;
                                    } else {
                                        At<u32>((void*)l1, 0x0) = v3;
                                        m5 = (u64)((u64)l1 + 0x4);
                                        break;
                                    }
                                } else {
                                    u64 t7 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                        u64 nl3 = t7;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        At<u32>((void*)l1, 0x0) = v3;
                                        m5 = (u64)((u64)l1 + 0x4);
                                        break;
                                    }
                                }
                            }
                            m8 = m5;
                        }
                        if ((u64)((u64)l0 + 0x4) != t0) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = m8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m13 = m8;
                            break;
                        }
                    }
                    u64 v7 = self->mUnk808;
                    u32 v8 = self->mUnk800;
                    m14 = v7;
                    m15 = v8;
                    m17 = m13;
                }
                m19 = m14;
                m20 = m15;
                m21 = m17;
            }
            m48 = m19;
            m49 = m20;
            m50 = m21;
        } else {
            u64 v9 = At<u64>(loc8, 0x8);
            u64 t8 = (u64)(v2 << 2);
            u64 m39;
            u32 m40;
            u64 m46;
            u64 l4 = v0;
            for (;;) {
            cont2:;
                u32 v10 = At<u32>((void*)l4, 0x0);
                u64 l5 = t8;
                u64 l6 = v9;
                for (;;) {
                    u32 v11 = At<u32>((void*)l6, 0x0);
                    if (v11 == v10) {
                        if (l5 != 0) {
                            if (l4 == t0) {
                                m39 = v0;
                                m40 = v1;
                                m46 = t0;
                                goto brk2;
                            } else {
                                if ((u64)((u64)l4 + 0x4) == t0) {
                                    m39 = v0;
                                    m40 = v1;
                                    m46 = l4;
                                    goto brk2;
                                } else {
                                    u64 m38;
                                    u64 l7 = (u64)((u64)l4 + 0x4);
                                    u64 l9 = l4;
                                    for (;;) {
                                        u32 v12 = At<u32>((void*)l7, 0x0);
                                        u64 v13 = (u64)(s32)At<u32>(loc8, 0x0);
                                        u64 v14 = At<u64>(loc8, 0x8);
                                        u64 m32;
                                        if ((u32)v13 == 0) {
                                            u64 t9 = (u64)(v14 + (v13 << 2));
                                            u64 m23;
                                            if (v14 != t9) {
                                                m23 = l9;
                                            } else {
                                                At<u32>((void*)l9, 0x0) = v12;
                                                m23 = (u64)((u64)l9 + 0x4);
                                            }
                                            m32 = m23;
                                        } else {
                                            u64 t10 = (u64)(v13 << 2);
                                            u64 m28;
                                            u64 l10 = v14;
                                            u64 l11 = t10;
                                            for (;;) {
                                                u32 v15 = At<u32>((void*)l10, 0x0);
                                                if (v15 == v12) {
                                                    u64 t11 = (u64)(v14 + (v13 << 2));
                                                    if (l10 != t11) {
                                                        m28 = l9;
                                                        break;
                                                    } else {
                                                        At<u32>((void*)l9, 0x0) = v12;
                                                        m28 = (u64)((u64)l9 + 0x4);
                                                        break;
                                                    }
                                                } else {
                                                    u64 t12 = (u64)(l11 - 0x4ull);
                                                    if (l11 != 0x4ull) {
                                                        u64 nl10 = (u64)((u64)l10 + 0x4);
                                                        u64 nl11 = t12;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        continue;
                                                    } else {
                                                        At<u32>((void*)l9, 0x0) = v12;
                                                        m28 = (u64)((u64)l9 + 0x4);
                                                        break;
                                                    }
                                                }
                                            }
                                            m32 = m28;
                                        }
                                        if ((u64)((u64)l7 + 0x4) != t0) {
                                            u64 nl7 = (u64)((u64)l7 + 0x4);
                                            u64 nl9 = m32;
                                            l7 = nl7;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m38 = m32;
                                            break;
                                        }
                                    }
                                    u64 v16 = self->mUnk808;
                                    u32 v17 = self->mUnk800;
                                    m39 = v16;
                                    m40 = v17;
                                    m46 = m38;
                                    goto brk2;
                                }
                            }
                        } else {
                            if ((u64)((u64)l4 + 0x4) != t0) {
                                l4 = (u64)((u64)l4 + 0x4);
                                goto cont2;
                            } else {
                                m39 = v0;
                                m40 = v1;
                                m46 = t0;
                                goto brk2;
                            }
                        }
                    } else {
                        u64 t13 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl5 = t13;
                            u64 nl6 = (u64)((u64)l6 + 0x4);
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            if ((u64)((u64)l4 + 0x4) != t0) {
                                l4 = (u64)((u64)l4 + 0x4);
                                goto cont2;
                            } else {
                                m39 = v0;
                                m40 = v1;
                                m46 = t0;
                                goto brk2;
                            }
                        }
                    }
                }
            }
            brk2:;
            m48 = m39;
            m49 = m40;
            m50 = m46;
        }
        m52 = m48;
        m53 = m49;
        m54 = m50;
    }
    u64 t14 = (u64)(m52 + ((u64)(s32)m53 << 2));
    if (!(m54 == t14)) {
        u64 v18 = self->mUnk5F8;
        u64 t15 = (u64)(m54 - m52);
        u64 t16 = (u64)(t15 >> 2);
        self->mUnk800 = (u32)t16;
        if (!(v18 == 0)) {
            if ((u32)t16 == 0) {
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v19 = At<u64>((void*)v18, 0x2E8);
                if (v19 != 0) {
                    ReleaseRefAtWarm1((u8*)v18 + 0x2F0);
                    At<u64>((void*)v18, 0x2E8) = 0x0;
                    At<void*>((void*)v18, 0x2F0) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                Fn_71003EF5BC(v18, a1);
                u32 m77;
                u32 t30 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m77 = t30;
                if ((s32)m77 < (s32)0x1u) {
                    u64 v24 = At<u64>(G_7101825338, 0);
                    u64 v25 = At<u64>((void*)v24, 0x8);
                    ((u64 (*)(void*))v25)(G_7101825338);
                }
            } else {
                u64 r4 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                At<u32>((void*)r4, 0x8) = 0x1;
                At<void*>((void*)r4, 0x0) = G_71017BE9A0;
                Fn_710051CC28((u8*)r4 + 0x10, (u8*)self + 0x800);
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                ReleaseRefWarm1(G_7101825338);
                u64 v28 = self->mUnk5F8;
                u64 v29 = At<u64>((void*)v28, 0x2E8);
                if (v29 != (u64)((u64)r4 + 0x10)) {
                    ReleaseRefAtWarm1((u8*)v28 + 0x2F0);
                    At<void*>((void*)v28, 0x2E8) = (u8*)r4 + 0x10;
                    At<u64>((void*)v28, 0x2F0) = r4;
                    __atomic_add_fetch((u32*)((u8*)r4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                Fn_71003EF5BC(v28, a1);
                u32 m112;
                u32 t50 = __atomic_sub_fetch((u32*)((u8*)r4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m112 = t50;
                if (!((s32)m112 > (s32)0x0u)) {
                    u64 v34 = At<u64>((void*)r4, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x8);
                    ((u64 (*)(u64))v35)(r4);
                }
            }
        }
    }
    u64 v36 = At<u64>(loc8, 0x8);
    if (v36 != 0) {
        HeapFree((void*)v36);
    }
}
