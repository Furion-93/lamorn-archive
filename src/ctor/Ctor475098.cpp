// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101874E00 __asm__("g_7101874E00");
extern u8 G_710187AB70[] __asm__("g_710187AB70");
extern u8 G_710187AB78[] __asm__("g_710187AB78");
u64 Fn_71004751C4(u64, u64, u64, u64, u64) __asm__("Fn_71004751C4");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj475098 {
    u8 mPad0[0x3EC0];
    u64 mUnk3EC0;  // 0x3EC0
};

u64 Init475098(Obj475098* self, u8* a1);

// 0x7100475098
u64 Init475098(Obj475098* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk3EC0;
    if (v0 != 0) {
        u32 v1 = (u32)At<u8>((void*)v0, 0x28);
        if ((u32)(0x5u & (u32)~v1) == 0) {
            return (u64)(u64)self;
        } else {
            u64 t0 = (u64)(a1) + 0x6F0260ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x570);
            u64 v4 = At<u64>((void*)v2, 0x568);
            if (v4 == v3) {
                u8 t1 = __atomic_load_n((u8*)(G_710187AB78), __ATOMIC_ACQUIRE);
                u64 m2;
                if ((((u32)t1 >> 0) & 1) == 0) {
                    At<void*>(frame, 0x8) = self;
                    u64 r0 = Fn___cxa_guard_acquire(G_710187AB78);
                    u64 v5 = At<u64>(frame, 0x8);
                    u64 m0;
                    if ((u32)r0 == 0) {
                        m0 = v5;
                    } else {
                        At<u32>(G_710187AB70, 0) = 0x3A83126F;
                        At<u8>(G_710187AB70, 0x4) = 0x1;
                        Fn___cxa_guard_release(G_710187AB78);
                        u64 v6 = At<u64>(frame, 0x8);
                        m0 = v6;
                    }
                    m2 = m0;
                } else {
                    m2 = (u64)(u64)self;
                }
                u64 v7 = At<u64>((void*)m2, 0x3EC0);
                u64 v8 = G_7101874E00;
                u64 v9 = At<u64>(G_710187AB70, 0);
                u32 v10 = (u32)At<u8>((void*)v7, 0x28);
                u32 t2 = (u32)(v10 | 0x1u);
                At<u8>((void*)v7, 0x28) = (u8)t2;
                return Fn_71004751C4(v7, v8, 0x0, 0x10000000A, v9);
            } else {
                u64 l0 = v4;
                for (;;) {
                    u64 v11 = At<u64>((void*)l0, 0x10);
                    u64 t3 = (u64)((u8*)v11) + 0x3ECDull;
                    u32 v12 = (u32)At<u8>((void*)t3, 0x0);
                    if (v12 != 0) {
                        u64 v13 = At<u64>((void*)l0, 0x8);
                        if (v13 != v3) {
                            l0 = v13;
                            continue;
                        } else {
                            u8 t4 = __atomic_load_n((u8*)(G_710187AB78), __ATOMIC_ACQUIRE);
                            u64 m6;
                            if ((((u32)t4 >> 0) & 1) == 0) {
                                At<void*>(frame, 0x8) = self;
                                u64 r3 = Fn___cxa_guard_acquire(G_710187AB78);
                                u64 v14 = At<u64>(frame, 0x8);
                                u64 m4;
                                if ((u32)r3 == 0) {
                                    m4 = v14;
                                } else {
                                    At<u32>(G_710187AB70, 0) = 0x3A83126F;
                                    At<u8>(G_710187AB70, 0x4) = 0x1;
                                    Fn___cxa_guard_release(G_710187AB78);
                                    u64 v15 = At<u64>(frame, 0x8);
                                    m4 = v15;
                                }
                                m6 = m4;
                            } else {
                                m6 = (u64)(u64)self;
                            }
                            u64 v16 = At<u64>((void*)m6, 0x3EC0);
                            u64 v17 = G_7101874E00;
                            u64 v18 = At<u64>(G_710187AB70, 0);
                            u32 v19 = (u32)At<u8>((void*)v16, 0x28);
                            u32 t5 = (u32)(v19 | 0x1u);
                            At<u8>((void*)v16, 0x28) = (u8)t5;
                            return Fn_71004751C4(v16, v17, 0x0, 0x10000000A, v18);
                        }
                    } else {
                        u32 v20 = At<u32>((void*)v11, 0x3DB4);
                        if ((u32)(v20 & 0xFFFFFFFDu) != 0) {
                            u64 v21 = At<u64>((void*)l0, 0x8);
                            if (v21 != v3) {
                                l0 = v21;
                                continue;
                            } else {
                                u8 t6 = __atomic_load_n((u8*)(G_710187AB78), __ATOMIC_ACQUIRE);
                                u64 m10;
                                if ((((u32)t6 >> 0) & 1) == 0) {
                                    At<void*>(frame, 0x8) = self;
                                    u64 r6 = Fn___cxa_guard_acquire(G_710187AB78);
                                    u64 v22 = At<u64>(frame, 0x8);
                                    u64 m8;
                                    if ((u32)r6 == 0) {
                                        m8 = v22;
                                    } else {
                                        At<u32>(G_710187AB70, 0) = 0x3A83126F;
                                        At<u8>(G_710187AB70, 0x4) = 0x1;
                                        Fn___cxa_guard_release(G_710187AB78);
                                        u64 v23 = At<u64>(frame, 0x8);
                                        m8 = v23;
                                    }
                                    m10 = m8;
                                } else {
                                    m10 = (u64)(u64)self;
                                }
                                u64 v24 = At<u64>((void*)m10, 0x3EC0);
                                u64 v25 = G_7101874E00;
                                u64 v26 = At<u64>(G_710187AB70, 0);
                                u32 v27 = (u32)At<u8>((void*)v24, 0x28);
                                u32 t7 = (u32)(v27 | 0x1u);
                                At<u8>((void*)v24, 0x28) = (u8)t7;
                                return Fn_71004751C4(v24, v25, 0x0, 0x10000000A, v26);
                            }
                        } else {
                            u32 v28 = At<u32>((void*)v11, 0x3EE0);
                            if (v28 == 0x1u) {
                                return (u64)(u64)self;
                            } else {
                                if (v28 != 0) {
                                    u64 v29 = At<u64>((void*)l0, 0x8);
                                    if (v29 != v3) {
                                        l0 = v29;
                                        continue;
                                    } else {
                                        u8 t8 = __atomic_load_n((u8*)(G_710187AB78), __ATOMIC_ACQUIRE);
                                        u64 m14;
                                        if ((((u32)t8 >> 0) & 1) == 0) {
                                            At<void*>(frame, 0x8) = self;
                                            u64 r9 = Fn___cxa_guard_acquire(G_710187AB78);
                                            u64 v30 = At<u64>(frame, 0x8);
                                            u64 m12;
                                            if ((u32)r9 == 0) {
                                                m12 = v30;
                                            } else {
                                                At<u32>(G_710187AB70, 0) = 0x3A83126F;
                                                At<u8>(G_710187AB70, 0x4) = 0x1;
                                                Fn___cxa_guard_release(G_710187AB78);
                                                u64 v31 = At<u64>(frame, 0x8);
                                                m12 = v31;
                                            }
                                            m14 = m12;
                                        } else {
                                            m14 = (u64)(u64)self;
                                        }
                                        u64 v32 = At<u64>((void*)m14, 0x3EC0);
                                        u64 v33 = G_7101874E00;
                                        u64 v34 = At<u64>(G_710187AB70, 0);
                                        u32 v35 = (u32)At<u8>((void*)v32, 0x28);
                                        u32 t9 = (u32)(v35 | 0x1u);
                                        At<u8>((void*)v32, 0x28) = (u8)t9;
                                        return Fn_71004751C4(v32, v33, 0x0, 0x10000000A, v34);
                                    }
                                } else {
                                    u64 v36 = At<u64>((void*)v11, 0x78);
                                    if (v36 == 0) {
                                        return (u64)(u64)self;
                                    } else {
                                        u32 v37 = (u32)At<u8>((void*)v36, 0x0);
                                        if (v37 == 0) {
                                            return (u64)(u64)self;
                                        } else {
                                            u64 v38 = At<u64>((void*)l0, 0x8);
                                            if (v38 != v3) {
                                                l0 = v38;
                                                continue;
                                            } else {
                                                u8 t10 = __atomic_load_n((u8*)(G_710187AB78), __ATOMIC_ACQUIRE);
                                                u64 m18;
                                                if ((((u32)t10 >> 0) & 1) == 0) {
                                                    At<void*>(frame, 0x8) = self;
                                                    u64 r12 = Fn___cxa_guard_acquire(G_710187AB78);
                                                    u64 v39 = At<u64>(frame, 0x8);
                                                    u64 m16;
                                                    if ((u32)r12 == 0) {
                                                        m16 = v39;
                                                    } else {
                                                        At<u32>(G_710187AB70, 0) = 0x3A83126F;
                                                        At<u8>(G_710187AB70, 0x4) = 0x1;
                                                        Fn___cxa_guard_release(G_710187AB78);
                                                        u64 v40 = At<u64>(frame, 0x8);
                                                        m16 = v40;
                                                    }
                                                    m18 = m16;
                                                } else {
                                                    m18 = (u64)(u64)self;
                                                }
                                                u64 v41 = At<u64>((void*)m18, 0x3EC0);
                                                u64 v42 = G_7101874E00;
                                                u64 v43 = At<u64>(G_710187AB70, 0);
                                                u32 v44 = (u32)At<u8>((void*)v41, 0x28);
                                                u32 t11 = (u32)(v44 | 0x1u);
                                                At<u8>((void*)v41, 0x28) = (u8)t11;
                                                return Fn_71004751C4(v41, v42, 0x0, 0x10000000A, v43);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
