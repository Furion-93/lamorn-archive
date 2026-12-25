// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D0BA0[] __asm__("g_71013D0BA0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2C8CC0 {
    u8 mData[1];
};

void Init2C8CC0(Obj2C8CC0* self, u8* a1);

// 0x71002C8CC0
void Init2C8CC0(Obj2C8CC0* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    u64 m262;
    if ((u32)r0 != 0x13F5701Au) {
        u64 m238;
        if ((s32)(u32)r0 <= (s32)0xF8771357u) {
            u64 m28;
            if ((u32)r0 != 0xC87C4554u) {
                u64 m6;
                if ((u32)r0 != 0xB93BFEB8u) {
                    m6 = r0;
                } else {
                    u64 v2 = At<u64>(a1, 0xE0);
                    u64 m3;
                    if (v2 == 0) {
                        m3 = r0;
                    } else {
                        void* m0;
                        if ((u64)(u64)self == 0) {
                            At<u64>(frame, 0x15) = 0x0;
                            u64 v3 = At<u64>(G_71013D0BA0, 0);
                            u64 v4 = At<u64>(G_71013D0BA0, 0x8);
                            At<u64>(frame, 0x8) = 0x0;
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x20) = v3;
                            At<u64>(frame, 0x28) = v4;
                            At<u64>(frame, 0x30) = v3;
                            At<u64>(frame, 0x38) = v4;
                            m0 = (frame + 0x8);
                        } else {
                            m0 = self;
                        }
                        u64 r1 = Fn_memcpy((u8*)v2 + 0x15C, m0, 0x38);
                        u32 v5 = (u32)At<u8>((void*)v2, 0x158);
                        u32 t0 = (u32)(v5 | 0x1u);
                        At<u8>((void*)v2, 0x158) = (u8)t0;
                        m3 = r1;
                    }
                    m6 = m3;
                }
                m28 = m6;
            } else {
                u64 v6 = (u64)(s32)At<u32>(a1, 0x100);
                u64 m23;
                if ((u32)v6 == 0) {
                    m23 = r0;
                } else {
                    u64 v7 = At<u64>(a1, 0x130);
                    u64 t1 = (u64)(v6 << 3);
                    u64 m20;
                    u64 l0 = v7;
                    u64 l1 = t1;
                    for (;;) {
                        u64 v8 = At<u64>((void*)l0, 0x0);
                        u64 m14;
                        if (v8 == 0) {
                            m14 = v8;
                        } else {
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0x20);
                            u64 r2 = ((u64 (*)(u64, void*))v10)(v8, self);
                            m14 = r2;
                        }
                        u64 t2 = (u64)(l1 - 0x8ull);
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m20 = m14;
                            break;
                        }
                    }
                    m23 = m20;
                }
                m28 = m23;
            }
            m238 = m28;
        } else {
            u64 m225;
            if ((u32)r0 != 0xF8771358u) {
                u64 m153;
                if ((u32)r0 != 0x26BE03FAu) {
                    m153 = r0;
                } else {
                    u32 v11 = At<u32>(a1, 0xE0);
                    u64 m141;
                    if (v11 == 0) {
                        m141 = r0;
                    } else {
                        u64 m129;
                        if ((u64)(u64)self == 0) {
                            u64 m72;
                            u64 l2 = 0x0;
                            u64 l3 = (u64)v11;
                            for (;;) {
                                u64 m53;
                                u64 m50;
                                if (l2 >= l3) {
                                    __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                                    m53 = (u64)(u64)G_7101825338;
                                    m50 = 0x0;
                                } else {
                                    u64 v12 = At<u64>(a1, 0xE8);
                                    u64 t7 = (u64)(v12 + l2 * 0x38ull);
                                    u64 v13 = At<u64>((void*)t7, 0x0);
                                    u64 v14 = At<u64>((void*)t7, 0x8);
                                    __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 m41;
                                    if (v13 == 0) {
                                        m41 = 0x0;
                                    } else {
                                        u64 v15 = At<u64>(G_71013D0BA0, 0);
                                        u64 v16 = At<u64>(G_71013D0BA0, 0x8);
                                        At<u64>(frame, 0x15) = 0x0;
                                        At<u64>(frame, 0x8) = 0x0;
                                        At<u64>(frame, 0x10) = 0x0;
                                        At<u64>(frame, 0x20) = v15;
                                        At<u64>(frame, 0x28) = v16;
                                        At<u64>(frame, 0x30) = v15;
                                        At<u64>(frame, 0x38) = v16;
                                        u64 r3 = Fn_memcpy((u8*)v13 + 0x15C, (frame + 0x8), 0x38);
                                        u32 v17 = (u32)At<u8>((void*)v13, 0x158);
                                        u32 t12 = (u32)(v17 | 0x1u);
                                        At<u8>((void*)v13, 0x158) = (u8)t12;
                                        m41 = r3;
                                    }
                                    m53 = v14;
                                    m50 = m41;
                                }
                                u32 m58;
                                u32 t14 = __atomic_sub_fetch((u32*)((u8*)m53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m58 = t14;
                                u64 m63;
                                if ((s32)m58 <= (s32)0x0u) {
                                    u64 v18 = At<u64>((void*)m53, 0x0);
                                    u64 v19 = At<u64>((void*)v18, 0x8);
                                    u64 r4 = ((u64 (*)(u64))v19)(m53);
                                    m63 = r4;
                                } else {
                                    m63 = m50;
                                }
                                u32 v20 = At<u32>(a1, 0xE0);
                                if ((u64)((u64)l2 + 0x1) < (u64)v20) {
                                    u64 nl2 = (u64)((u64)l2 + 0x1);
                                    u64 nl3 = (u64)v20;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m72 = m63;
                                    break;
                                }
                            }
                            m129 = m72;
                        } else {
                            u64 m118;
                            u64 l4 = 0x0;
                            u64 l5 = (u64)v11;
                            for (;;) {
                                u64 m99;
                                u64 m96;
                                if (l4 >= l5) {
                                    __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                                    m99 = (u64)(u64)G_7101825338;
                                    m96 = 0x0;
                                } else {
                                    u64 v21 = At<u64>(a1, 0xE8);
                                    u64 t21 = (u64)(v21 + l4 * 0x38ull);
                                    u64 v22 = At<u64>((void*)t21, 0x0);
                                    u64 v23 = At<u64>((void*)t21, 0x8);
                                    __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 m87;
                                    if (v22 == 0) {
                                        m87 = 0x0;
                                    } else {
                                        u64 r5 = Fn_memcpy((u8*)v22 + 0x15C, self, 0x38);
                                        u32 v24 = (u32)At<u8>((void*)v22, 0x158);
                                        u32 t26 = (u32)(v24 | 0x1u);
                                        At<u8>((void*)v22, 0x158) = (u8)t26;
                                        m87 = r5;
                                    }
                                    m99 = v23;
                                    m96 = m87;
                                }
                                u32 m104;
                                u32 t28 = __atomic_sub_fetch((u32*)((u8*)m99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m104 = t28;
                                u64 m109;
                                if ((s32)m104 <= (s32)0x0u) {
                                    u64 v25 = At<u64>((void*)m99, 0x0);
                                    u64 v26 = At<u64>((void*)v25, 0x8);
                                    u64 r6 = ((u64 (*)(u64))v26)(m99);
                                    m109 = r6;
                                } else {
                                    m109 = m96;
                                }
                                u32 v27 = At<u32>(a1, 0xE0);
                                if ((u64)((u64)l4 + 0x1) < (u64)v27) {
                                    u64 nl4 = (u64)((u64)l4 + 0x1);
                                    u64 nl5 = (u64)v27;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m118 = m109;
                                    break;
                                }
                            }
                            m129 = m118;
                        }
                        m141 = m129;
                    }
                    m153 = m141;
                }
                m225 = m153;
            } else {
                u64 v28 = At<u64>(a1, 0xF8);
                u32 v29 = (u32)At<u16>((void*)v28, 0x1A);
                u64 m214;
                if ((u64)v29 == 0) {
                    m214 = r0;
                } else {
                    u64 t31 = (u64)(v28 + (u64)v29);
                    u64 m207;
                    u64 l6 = t31;
                    for (;;) {
                        u32 v30 = (u32)At<u8>((void*)l6, 0x3);
                        u64 m197;
                        if (v30 == 0) {
                            m197 = 0x0;
                        } else {
                            u32 v31 = (u32)At<u16>((void*)l6, 0x4);
                            u64 m189;
                            u64 l7 = 0x0;
                            u64 l8 = (u64)v31;
                            for (;;) {
                                u64 t32 = (u64)((u8*)l6) + l8;
                                u64 v32 = At<u64>((void*)t32, 0x0);
                                u64 m182;
                                if (v32 != 0) {
                                    u32 v33 = (u32)At<u8>((void*)l6, 0x0);
                                    u64 m175;
                                    if (((v33 >> 2) & 1) == 0) {
                                        void* m165;
                                        if ((u64)(u64)self == 0) {
                                            u64 v34 = At<u64>(G_71013D0BA0, 0);
                                            u64 v35 = At<u64>(G_71013D0BA0, 0x8);
                                            At<u64>(frame, 0x15) = 0x0;
                                            At<u64>(frame, 0x8) = 0x0;
                                            At<u64>(frame, 0x10) = 0x0;
                                            At<u64>(frame, 0x20) = v34;
                                            At<u64>(frame, 0x28) = v35;
                                            At<u64>(frame, 0x30) = v34;
                                            At<u64>(frame, 0x38) = v35;
                                            m165 = (frame + 0x8);
                                        } else {
                                            m165 = self;
                                        }
                                        u64 r7 = Fn_memcpy((u8*)v32 + 0x15C, m165, 0x38);
                                        u32 v36 = (u32)At<u8>((void*)v32, 0x158);
                                        u32 t33 = (u32)(v36 | 0x1u);
                                        At<u8>((void*)v32, 0x158) = (u8)t33;
                                        m175 = r7;
                                    } else {
                                        void* m168;
                                        if ((u64)(u64)self == 0) {
                                            u64 v37 = At<u64>(G_71013D0BA0, 0);
                                            u64 v38 = At<u64>(G_71013D0BA0, 0x8);
                                            At<u64>(frame, 0x15) = 0x0;
                                            At<u64>(frame, 0x8) = 0x0;
                                            At<u64>(frame, 0x10) = 0x0;
                                            At<u64>(frame, 0x20) = v37;
                                            At<u64>(frame, 0x28) = v38;
                                            At<u64>(frame, 0x30) = v37;
                                            At<u64>(frame, 0x38) = v38;
                                            m168 = (frame + 0x8);
                                        } else {
                                            m168 = self;
                                        }
                                        u64 r8 = Fn_memcpy((u8*)v32 + 0x18C, m168, 0x38);
                                        u32 v39 = (u32)At<u8>((void*)v32, 0x188);
                                        u32 t34 = (u32)(v39 | 0x1u);
                                        At<u8>((void*)v32, 0x188) = (u8)t34;
                                        m175 = r8;
                                    }
                                    m182 = m175;
                                } else {
                                    m182 = 0x0;
                                }
                                u32 v40 = (u32)At<u8>((void*)l6, 0x3);
                                if ((u64)((u64)l7 + 0x1) < (u64)v40) {
                                    u64 nl7 = (u64)((u64)l7 + 0x1);
                                    u64 nl8 = (u64)((u64)l8 + 0x10);
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m189 = m182;
                                    break;
                                }
                            }
                            m197 = m189;
                        }
                        u64 v41 = At<u64>((void*)l6, 0x38);
                        if (v41 != 0) {
                            l6 = v41;
                            continue;
                        } else {
                            m207 = m197;
                            break;
                        }
                    }
                    m214 = m207;
                }
                m225 = m214;
            }
            m238 = m225;
        }
        m262 = m238;
        goto tail0;
    } else {
        u64 v42 = At<u64>(a1, 0xE0);
        u64 v43 = At<u64>(a1, 0xE8);
        __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 m256;
        if (v42 == 0) {
            m256 = r0;
        } else {
            void* m253;
            if ((u64)(u64)self == 0) {
                At<u64>(frame, 0x15) = 0x0;
                u64 v44 = At<u64>(G_71013D0BA0, 0);
                u64 v45 = At<u64>(G_71013D0BA0, 0x8);
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x20) = v44;
                At<u64>(frame, 0x28) = v45;
                At<u64>(frame, 0x30) = v44;
                At<u64>(frame, 0x38) = v45;
                m253 = (frame + 0x8);
            } else {
                m253 = self;
            }
            u64 r9 = Fn_memcpy((u8*)v42 + 0x15C, m253, 0x38);
            u32 v46 = (u32)At<u8>((void*)v42, 0x158);
            u32 t39 = (u32)(v46 | 0x1u);
            At<u8>((void*)v42, 0x158) = (u8)t39;
            m256 = r9;
        }
        u32 m260;
        u32 t41 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m260 = t41;
        if ((s32)m260 <= (s32)0x0u) {
            u64 v47 = At<u64>((void*)v43, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x8);
            ((void (*)(u64, u64))v48)(v43, v48); return;
        } else {
            m262 = m256;
            goto tail0;
        }
    }
    tail0:;
    {
        return;
    }
}
