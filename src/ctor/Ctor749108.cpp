// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
void Fn_71003628D0(void*, void*) __asm__("Fn_71003628D0");
u32 Fn_71004CB930(u64, void*, u64, u32) __asm__("Fn_71004CB930");
void Fn_71004CBB40(u64, u64) __asm__("Fn_71004CBB40");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Props749510_Load(u64, void*, u64) __asm__("_ZN11Props7495104LoadER12CInputStream");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum618190(void*) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Obj749108 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    u32 mUnk3C;  // 0x3C
};

void Init749108(Obj749108* self, u8* a1, u64 a2);

// 0x7100749108
void Init749108(Obj749108* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc10, 0x0);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(loc0, 0x0) = (u8*)self + 0x10;
        At<void*>(loc0, 0x8) = (u8*)self + 0x8;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc10, 0x0);
                m8 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc10, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc10, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m12 = v17;
                m11 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v14;
                m11 = v20;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m11;
            }
            if ((s32)m9 > (s32)0xD9678CD0u) {
                if ((s32)m9 <= (s32)0xE884FC4u) {
                    if (m9 != 0xF0D563DCu) {
                        if (m9 != 0xD9678CD1u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_71003628D0((u8*)self + 0x34, a1);
                        }
                    } else {
                        Fn_ReadBool((u8*)self + 0x40, a1);
                    }
                } else {
                    if (m9 != 0xE884FC5u) {
                        if (m9 != 0x3FB9875Fu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            u32 r7 = Fn_ReadEnum618190(a1);
                            self->mUnk3C = r7;
                        }
                    } else {
                        u64 v22 = At<u64>(loc0, 0x8);
                        Fn_Props749510_Load(v22, a1, a2);
                    }
                }
            } else {
                if (m9 != 0xB640FBE2u) {
                    if (m9 != 0x8B7596C0u) {
                        if (m9 != 0xC69A945Eu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_71003628D0((u8*)self + 0x38, a1);
                        }
                    } else {
                        u32 r11 = Fn_ReadEnum618190(a1);
                        self->mUnk30 = r11;
                    }
                } else {
                    u32 v23 = self->mUnk20;
                    u64 v24 = At<u64>(loc0, 0x0);
                    u32 r12 = Fn_71004CB930(v24, a1, a2, (u64)v23);
                    if (!(r12 == 0)) {
                        u64 l2 = 0x0;
                        for (;;) {
                            u32 v25 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc10, 0x0) = 0x0;
                            u32 m28;
                            if (v25 == 0) {
                                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                                u32 v26 = At<u32>(loc10, 0x0);
                                m28 = v26;
                            } else {
                                u64 v27 = At<u64>(a1, 0x20);
                                u64 v28 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v27) + v28;
                                u32 v29 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v28 + 0x4;
                                u64 v30 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v30 + 0x4;
                                m28 = v29;
                            }
                            u32 v31 = At<u32>(a1, 0x38);
                            u32 m29;
                            if (v31 == 0) {
                                u32 t8 = (u32)__builtin_bswap32(m28);
                                m29 = t8;
                            } else {
                                m29 = m28;
                            }
                            if (m29 == 0) {
                                At<u64>(loc10, 0x0) = 0x0;
                                At<u64>(loc10, 0x8) = v7;
                                for (;;) {
                                    u32 t9 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t10 = (u32)(t9 + 0x1u);
                                    u32 t11 = t9;
                                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t12 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            } else {
                                new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m29, a2));
                            }
                            u64 v32 = At<u64>(loc10, 0x0);
                            u64 v33 = At<u64>(loc10, 0x8);
                            for (;;) {
                                u32 t13 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t14 = (u32)(t13 + 0x1u);
                                u32 t15 = t13;
                                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t16 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v34 = self->mUnk20;
                            u32 v35 = self->mUnk24;
                            u32 m34;
                            if ((s32)v34 >= (s32)v35) {
                                u64 v36 = At<u64>(loc0, 0x0);
                                u32 t17 = (u32)(v35 << 1);
                                u32 t18 = (u32)((v35 == 0x0u) ? 0x4u : t17);
                                u64 t19 = (u64)(s32)t18;
                                Fn_71004CBB40(v36, t19);
                                u32 v37 = self->mUnk20;
                                m34 = v37;
                            } else {
                                m34 = v34;
                            }
                            u64 v38 = self->mUnk28;
                            u32 t20 = (u32)(m34 + 0x1u);
                            self->mUnk20 = t20;
                            u64 t21 = (u64)(v38 + ((u64)(s32)m34 << 4));
                            At<u64>((void*)t21, 0x0) = v32;
                            At<u64>((void*)t21, 0x8) = v33;
                            for (;;) {
                                u32 t22 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t23 = (u32)(t22 + 0x1u);
                                u32 t24 = t22;
                                u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t25 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m38;
                            for (;;) {
                                u32 t26 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t27 = (u32)(t26 - 0x1u);
                                u32 t28 = t26;
                                u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t29 != 0) {
                                    continue;
                                } else {
                                    m38 = t27;
                                    break;
                                }
                            }
                            if (!((s32)m38 > (s32)0x0u)) {
                                u64 v39 = At<u64>((void*)v7, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x8);
                                ((void (*)(u64, u64))v40)(v7, JUNK_X(1));
                            }
                            u64 v41 = At<u64>(loc10, 0x8);
                            u32 m40;
                            for (;;) {
                                u32 t30 = __atomic_load_n((u32*)((u8*)v41 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t31 = (u32)(t30 - 0x1u);
                                u32 t32 = t30;
                                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v41 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t33 != 0) {
                                    continue;
                                } else {
                                    m40 = t31;
                                    break;
                                }
                            }
                            if ((s32)m40 <= (s32)0x0u) {
                                u64 v42 = At<u64>(loc10, 0x8);
                                u64 v43 = At<u64>((void*)v42, 0x0);
                                u64 v44 = At<u64>((void*)v43, 0x8);
                                ((void (*)(u64, u64))v44)(v42, JUNK_X(1));
                            }
                            u32 t34 = (u32)((u32)l2 + 0x1u);
                            if (t34 != r12) {
                                l2 = (u64)t34;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            u32 t35 = (u32)((u32)l1 + 0x1u);
            if (t35 != t2) {
                l1 = (u64)t35;
                continue;
            } else {
                break;
            }
        }
    }
}
