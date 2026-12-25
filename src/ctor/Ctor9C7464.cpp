// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710049D414[] __asm__("g_710049D414");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101875218[] __asm__("g_7101875218");
extern u8 G_710199D878[] __asm__("g_710199D878");
extern u8 G_710199D880[] __asm__("g_710199D880");
extern u8 G_710199D888[] __asm__("g_710199D888") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_71007146E8(u64, u64, f32) __asm__("Fn_71007146E8");
u64 Fn_7100F75EC8(u64, u64, f32) __asm__("Fn_7100F75EC8");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj9C7464 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71009C7464(Obj9C7464* self, u64 a1, f32 f0) __asm__("Fn_71009C7464");

// 0x71009C7464
u32 Fn_71009C7464(Obj9C7464* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>((void*)v0, 0xF8);
    if (v1 == 0) {
        return (u64)(u64)self;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0x120);
        u64 v3 = At<u64>((void*)v2, 0x0);
        if (v3 == 0) {
            return (u64)(u64)self;  // warm 1
        } else {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            u64 r0 = ((u64 (*)(u64))v5)(v3);
            if ((u32)r0 == 0xC87C4554u) {
                u64 v6 = At<u64>((void*)v3, 0xE0);
                void* m18;
                u64 m16;
                if (v6 == 0) {
                    u8 t0 = __atomic_load_n((u8*)(G_710199D888), __ATOMIC_ACQUIRE);  // warm 1
                    u64 m10;  // warm 1
                    if ((((u32)t0 >> 0) & 1) == 0) {  // warm 1
                        u64 r1 = Fn___cxa_guard_acquire(G_710199D888);  // warm 1
                        u64 m4;  // warm 1
                        if ((u32)r1 == 0) {  // warm 1
                            m4 = r1;  // warm 1
                        } else {
                            At<u64>(G_710199D878, 0) = 0x0;  // warm 1
                            At<u64>(G_710199D880, 0) = 0x0;  // warm 1
                            Fn_7100015B50(G_710049D414, G_710199D878, G_71017725E0);  // warm 1
                            u64 r3 = Fn___cxa_guard_release(G_710199D888);  // warm 1
                            m4 = r3;  // warm 1
                        }
                        m10 = m4;  // warm 1
                    } else {
                        m10 = r0;  // warm 1
                    }
                    m18 = G_710199D878;  // warm 1
                    m16 = m10;  // warm 1
                } else {
                    m18 = (u8*)v6 + 0x68;
                    m16 = r0;
                }
                u64 v7 = (u64)(s32)At<u32>((void*)m18, 0x0);
                u64 m31;
                if ((u32)v7 == 0) {
                    m31 = m16;
                } else {
                    u64 v8 = At<u64>((void*)m18, 0x8);
                    u64 t1 = (u64)(v8 + (v7 << 4));
                    u64 m30;
                    u64 l0 = m16;
                    u64 l1 = v8;
                    for (;;) {
                        u64 v9 = At<u64>((void*)l1, 0x0);
                        u64 m29;
                        if (v9 == 0) {
                            m29 = v9;
                        } else {
                            u64 v10 = At<u64>((void*)l1, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 r4 = Fn_71007146E8(v9, a1, f0);
                            u32 m21;
                            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m21 = t7;
                            u64 m27;
                            if ((s32)m21 <= (s32)0x0u) {
                                u64 v11 = At<u64>((void*)v10, 0x0);
                                u64 v12 = At<u64>((void*)v11, 0x8);
                                u64 r5 = ((u64 (*)(u64))v12)(v10);
                                m27 = r5;
                            } else {
                                m27 = r4;
                            }
                            m29 = m27;
                        }
                        if ((u64)((u64)l1 + 0x10) != t1) {
                            u64 nl0 = m29;
                            u64 nl1 = (u64)((u64)l1 + 0x10);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m30 = m29;
                            break;
                        }
                    }
                    m31 = m30;
                }
                return m31;
            } else {
                if ((u32)r0 == 0x13F5701Au) {
                    u64 v13 = At<u64>((void*)v3, 0xE0);
                    u64 v14 = At<u64>((void*)v3, 0xE8);
                    __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 m48;
                    if (v13 == 0) {
                        m48 = v13;
                    } else {
                        __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 r6 = Fn_7100F75EC8(v13, a1, f0);
                        u32 m36;
                        u32 t19 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m36 = t19;
                        u64 m42;
                        if ((s32)m36 > (s32)0x0u) {
                            m42 = r6;
                        } else {
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x8);
                            u64 r7 = ((u64 (*)(u64))v16)(v14);
                            m42 = r7;
                        }
                        m48 = m42;
                    }
                    u32 m50;
                    u32 t23 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m50 = t23;
                    if ((s32)m50 >= (s32)0x1u) {
                        return m48;  // warm 1
                    } else {
                        u64 v17 = At<u64>((void*)v14, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x8);
                        return ((u32 (*)(u64, u64))v18)(v14, v18);
                    }
                } else {
                    if ((u32)r0 != 0xF8771358u) {
                        return r0;  // warm 1
                    } else {
                        u64 v19 = At<u64>((void*)v3, 0xF8);
                        u64 m82;
                        u64 m80;
                        if (v19 == 0) {
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                            m82 = (u64)(u64)G_7101825338;  // warm 1
                            m80 = r0;  // warm 1
                        } else {
                            u32 v20 = (u32)At<u16>((void*)v19, 0x1A);
                            u64 m56;
                            if ((u64)v20 == 0) {
                                m56 = (u64)(u64)G_7101875218;  // warm 1
                            } else {
                                u64 t30 = (u64)(v19 + (u64)v20);
                                u32 v21 = (u32)(s8)At<u8>((void*)t30, 0x1);
                                u64 m54;
                                if (((v21 >> 31) & 1) != 0) {
                                    m54 = (u64)(u64)G_7101875218;  // warm 1
                                } else {
                                    u32 v22 = (u32)At<u16>((void*)t30, 0x4);
                                    u64 t31 = (u64)((u64)v21 & 0xFFull);
                                    u64 t32 = (u64)(t30 + (u64)v22);
                                    u64 t33 = (u64)(t32 + (t31 << 4));
                                    m54 = t33;
                                }
                                m56 = m54;
                            }
                            u64 v23 = At<u64>((void*)m56, 0x0);
                            u64 v24 = At<u64>((void*)m56, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 m74;
                            if (v23 == 0) {
                                m74 = v23;
                            } else {
                                __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 r9 = Fn_71007146E8(v23, a1, f0);
                                u32 m62;
                                u32 t43 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m62 = t43;
                                u64 m68;
                                if ((s32)m62 <= (s32)0x0u) {
                                    u64 v25 = At<u64>((void*)v24, 0x0);  // warm 1
                                    u64 v26 = At<u64>((void*)v25, 0x8);  // warm 1
                                    u64 r10 = ((u64 (*)(u64))v26)(v24);  // warm 1
                                    m68 = r10;  // warm 1
                                } else {
                                    m68 = r9;
                                }
                                m74 = m68;
                            }
                            m82 = v24;
                            m80 = m74;
                        }
                        u32 m84;
                        u32 t47 = __atomic_sub_fetch((u32*)((u8*)m82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m84 = t47;
                        if ((s32)m84 >= (s32)0x1u) {
                            return m80;  // warm 1
                        } else {
                            u64 v27 = At<u64>((void*)m82, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x8);
                            return ((u32 (*)(u64, u64))v28)(m82, v28);
                        }
                    }
                }
            }
        }
    }
}
