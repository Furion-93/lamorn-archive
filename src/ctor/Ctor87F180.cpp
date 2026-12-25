// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_7101A9C768 __asm__("g_7101A9C768");
extern u32 G_7101A9E424 __asm__("g_7101A9E424");
u64 Fn_7100EC9188(void*, u64) __asm__("Fn_7100EC9188");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj87F180 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x6EF0];
    u64 mUnk6F28;  // 0x6F28
    u64 mUnk6F30;  // 0x6F30
    u8 mPad6F38[0x50];
    u64 mUnk6F88;  // 0x6F88
    u64 mUnk6F90;  // 0x6F90
};

u64 Fn_710087F180(Obj87F180* self, u8* a1) __asm__("Fn_710087F180");

// 0x710087F180
u64 Fn_710087F180(Obj87F180* self, u8* a1) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0xB8];
    u64 v0 = self->mUnk6F88;
    u64 v1 = self->mUnk6F90;
    u64 t0 = (u64)(v0 | v1);
    u64 m5;
    void* m4;
    if (t0 == 0) {
        m5 = t0;
        m4 = a1;
    } else {
        u64 t1 = (u64)((u64)(u64)self + 0x6F88ull);
        u64 v2 = At<u64>(a1, 0x10);
        u64 v3 = At<u64>((void*)v2, 0x8);
        u64 r0 = Fn_7100EC9188((u8*)v3 + 0x7F5D8, t1);
        u64 v4 = self->mUnk30;
        u64 v5 = At<u64>((void*)r0, 0x0);
        u64 v6 = At<u64>((void*)v4, 0x74);
        u32 m0;
        if ((u8*)v5 == (u8*)v6) {
            u64 v7 = At<u64>((void*)r0, 0x8);
            u64 v8 = At<u64>((void*)v4, 0x7C);
            u32 t2 = (u32)(((u8*)v7 == (u8*)v8) ? 1 : 0);
            m0 = t2;
        } else {
            m0 = 0x0;
        }
        m5 = (u64)m0;
        m4 = a1;
    }
    u64 v9 = self->mUnk6F28;
    u64 v10 = self->mUnk6F30;
    At<u64>(loc8, 0x48) = v9;
    At<u64>(loc8, 0x50) = v10;
    u64 t3 = (u64)(self) + 0x6FA4ull;
    u32 v11 = At<u32>((void*)t3, 0x0);
    void* m8;
    if (v11 == 0) {
        void* m7;
        if ((u32)m5 == 0) {
            m7 = (loc8 + 0x48);
        } else {
            u64 v12 = self->mUnk30;
            m7 = (u8*)v12 + 0x74;
        }
        m8 = m7;
    } else {
        u64 v13 = self->mUnk30;
        m8 = (u8*)v13 + 0x64;
    }
    u64 v14 = self->mUnk20;
    u64 v15 = At<u64>((void*)v14, 0x38);
    u64 v16 = At<u64>((void*)m8, 0x0);
    u64 v17 = At<u64>((void*)m8, 0x8);
    u32 v18 = self->mUnk18;
    At<u32>(loc8, 0x10) = v18;
    At<u8>(loc8, 0x44) = 0x1;
    u64 r1 = Fn_memcpy((loc8 + 0x14), v15, 0x30);
    u64 v19 = self->mUnk10;
    At<void*>(loc0, 0x0) = m4;
    u32 v20 = G_7101A9E424;
    u32 v21 = At<u32>((void*)v19, 0x30);
    u64 v22 = At<u64>((void*)v19, 0x38);
    u64 t4 = (u64)(s32)v21;
    u64 t5 = (u64)(v22 + (t4 << 6));
    u32 m27;
    u64 m25;
    u64 m26;
    u64 m23;
    if (v20 == 0) {
        u32 m17;
        u64 m15;
        u64 m16;
        u64 m13;
        if (v21 == 0) {
            m17 = v21;
            m15 = v22;
            m16 = v22;
            m13 = r1;
        } else {
            u64 t6 = (u64)(t4 << 6);
            u64 m12;
            u64 m9;
            u64 l0 = t6;
            u64 l1 = v22;
            for (;;) {
                u64 v23 = At<u64>((void*)l1, 0x20);
                if (v23 == 0) {
                    u64 t7 = (u64)(l0 - 0x40ull);
                    if (l0 != 0x40ull) {
                        u64 nl0 = t7;
                        u64 nl1 = (u64)((u64)l1 + 0x40);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m12 = t5;
                        m9 = v23;
                        break;
                    }
                } else {
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x10);
                    u64 r2 = ((u64 (*)(u64))v25)(v23);
                    if ((u32)r2 == 0x9C79C858u) {
                        m12 = l1;  // cold
                        m9 = r2;  // cold
                        break;
                    } else {
                        u64 t8 = (u64)(l0 - 0x40ull);
                        if (l0 != 0x40ull) {
                            u64 nl0 = t8;
                            u64 nl1 = (u64)((u64)l1 + 0x40);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m12 = t5;
                            m9 = r2;
                            break;
                        }
                    }
                }
            }
            u64 v26 = At<u64>((void*)v19, 0x38);
            u32 v27 = At<u32>((void*)v19, 0x30);
            m17 = v27;
            m15 = v26;
            m16 = m12;
            m13 = m9;
        }
        m27 = m17;
        m25 = m15;
        m26 = m16;
        m23 = m13;
    } else {
        u64 m22;
        if (v21 == 0) {
            m22 = v22;
        } else {
            u64 t9 = (u64)(t4 << 6);
            u64 m19;
            u64 l2 = 0x0;
            for (;;) {
                u64 t10 = (u64)((u8*)v22) + l2;
                u32 v28 = At<u32>((void*)t10, 0x0);
                if (v20 == v28) {
                    u64 t11 = (u64)(v22 + l2);
                    m19 = t11;
                    break;
                } else {
                    if (t9 != (u64)((u64)l2 + 0x40)) {
                        l2 = (u64)((u64)l2 + 0x40);
                        continue;
                    } else {
                        m19 = t5;
                        break;
                    }
                }
            }
            m22 = m19;
        }
        m27 = v21;
        m25 = v22;
        m26 = m22;
        m23 = r1;
    }
    u64 t12 = (u64)(s32)m27;
    u64 t13 = (u64)(m25 + (t12 << 6));
    u64 m53;
    if ((u8*)m26 == (u8*)t13) {
        m53 = m23;
    } else {
        u64 v29 = (u64)Got_7101822E08;
        u64 m50;
        u64 l3 = m23;
        u64 l4 = m26;
        for (;;) {
            u64 v30 = At<u64>((void*)l4, 0x20);
            u64 v31 = At<u64>((void*)v30, 0x8);
            u64 m39;
            if ((u8*)v16 == (u8*)v31) {
                u64 v32 = At<u64>((void*)v30, 0x10);
                u64 m38;
                if ((u8*)v17 != (u8*)v32) {
                    m38 = l3;
                } else {
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u64>(loc8, 0x8) = v29;
                    __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v33 = At<u64>(loc0, 0x0);
                    u64 r3 = Fn_FireConnection(self, v33, l4, (loc8 + 0x0), (loc8 + 0x10));
                    u64 v34 = At<u64>(loc8, 0x8);
                    u32 m31;
                    u32 t19 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m31 = t19;
                    u64 m36;
                    if ((s32)m31 > (s32)0x0u) {
                        m36 = r3;
                    } else {
                        u64 v35 = At<u64>(loc8, 0x8);
                        u64 v36 = At<u64>((void*)v35, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        u64 r4 = ((u64 (*)(u64))v37)(v35);
                        m36 = r4;
                    }
                    m38 = m36;
                }
                m39 = m38;
            } else {
                m39 = l3;
            }
            u64 v38 = At<u64>((void*)v19, 0x38);
            u64 v39 = (u64)(s32)At<u32>((void*)v19, 0x30);
            u64 t22 = (u64)(v38 + (v39 << 6));
            u32 v40 = G_7101A9C768;
            u64 m49;
            u64 m48;
            if (v20 == v40) {
                u64 m43;
                u64 m42;
                if ((u8*)((u64)l4 + 0x40) == (u8*)t22) {
                    m43 = (u64)((u64)l4 + 0x40);
                    m42 = m39;
                } else {
                    u64 m41;
                    u64 m40;
                    u64 l5 = m39;
                    u64 l6 = (u64)((u64)l4 + 0x40);
                    for (;;) {
                        u64 v41 = At<u64>((void*)l6, 0x20);
                        if (v41 == 0) {
                            if ((u8*)((u64)l6 + 0x40) != (u8*)t22) {
                                u64 nl5 = v41;
                                u64 nl6 = (u64)((u64)l6 + 0x40);
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m41 = t22;
                                m40 = v41;
                                break;
                            }
                        } else {
                            u64 v42 = At<u64>((void*)v41, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x10);
                            u64 r5 = ((u64 (*)(u64))v43)(v41);
                            if ((u32)r5 == 0x9C79C858u) {
                                m41 = l6;
                                m40 = r5;
                                break;
                            } else {
                                if ((u8*)((u64)l6 + 0x40) != (u8*)t22) {
                                    u64 nl5 = r5;
                                    u64 nl6 = (u64)((u64)l6 + 0x40);
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m41 = t22;
                                    m40 = r5;
                                    break;
                                }
                            }
                        }
                    }
                    m43 = m41;
                    m42 = m40;
                }
                m49 = m43;
                m48 = m42;
            } else {
                u64 m46;
                if ((u8*)((u64)l4 + 0x40) == (u8*)t22) {
                    m46 = (u64)((u64)l4 + 0x40);
                } else {
                    u64 m44;
                    u64 l7 = (u64)((u64)l4 + 0x40);
                    for (;;) {
                        u32 v44 = At<u32>((void*)l7, 0x0);
                        if (v20 == v44) {
                            m44 = l7;
                            break;
                        } else {
                            if ((u8*)((u64)l7 + 0x40) != (u8*)t22) {
                                l7 = (u64)((u64)l7 + 0x40);
                                continue;
                            } else {
                                m44 = t22;
                                break;
                            }
                        }
                    }
                    m46 = m44;
                }
                m49 = m46;
                m48 = m39;
            }
            if ((u8*)m49 != (u8*)t13) {
                u64 nl3 = m48;
                u64 nl4 = m49;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m50 = m48;
                break;
            }
        }
        m53 = m50;
    }
    return m53;
}
