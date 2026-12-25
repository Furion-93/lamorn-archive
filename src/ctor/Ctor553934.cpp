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

extern u64 G_7101822E08 __asm__("g_7101822E08");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Obj553934 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void Fn_7100553934(Obj553934* self, u8* a1, u64 a2) __asm__("Fn_7100553934");

// 0x7100553934
void Fn_7100553934(Obj553934* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x0);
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
        u64 v7 = G_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc8, 0x0);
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
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc8, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m11 = v17;
                m12 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v14;
                m12 = v20;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            if (m9 == 0xB64D380Du) {
                u32 v22 = (u32)At<u8>(a1, 0x29);
                At<u8>(loc8, 0x0) = 0x0;
                u32 m15;
                if (v22 == 0) {
                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                    u32 v23 = (u32)At<u8>(loc8, 0x0);
                    m15 = v23;
                } else {
                    u64 v24 = At<u64>(a1, 0x20);
                    u64 v25 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v24) + v25;
                    u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                    u64 v27 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                    m15 = v26;
                }
                u32 t8 = (u32)((m15 != 0x0u) ? 1 : 0);
                self->mUnk28 = (u8)t8;
            } else {
                if (m9 != 0x309511A2u) {
                    if (m9 != 0x952B7D87u) {
                        Fn_CInputStream_Skip(a1, (u64)m13);
                    } else {
                        Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                        u64 v28 = At<u64>(loc8, 0x0);
                        u64 v29 = At<u64>(loc8, 0x8);
                        self->mUnk00 = v28;
                        self->mUnk08 = v29;
                        u32 v30 = At<u32>(loc8, 0x10);
                        self->mUnk10 = v30;
                    }
                } else {
                    u32 v31 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc8, 0x0) = 0x0;
                    u32 m21;
                    u32 m20;
                    if (v31 == 0) {
                        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                        u32 v32 = At<u32>(loc8, 0x0);
                        u32 v33 = At<u32>(a1, 0x38);
                        m21 = v33;
                        m20 = v32;
                    } else {
                        u64 v34 = At<u64>(a1, 0x20);
                        u64 v35 = At<u64>(a1, 0x8);
                        u64 t9 = (u64)((u8*)v34) + v35;
                        u32 v36 = At<u32>((void*)t9, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v35 + 0x4;
                        u64 v37 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v37 + 0x4;
                        m21 = m11;
                        m20 = v36;
                    }
                    u32 m22;
                    if (m21 == 0) {
                        u32 t10 = (u32)((u32)(m20) >> 24 | ((u32)(m20) >> 8 & 0xFF00) | ((u32)(m20) << 8 & 0xFF0000) | (u32)(m20) << 24);  // cold
                        m22 = t10;  // cold
                    } else {
                        m22 = m20;
                    }
                    if (m22 == 0) {
                        At<u64>(loc8, 0x0) = 0x0;
                        At<u64>(loc8, 0x8) = v7;
                        for (;;) {
                            u32 t11 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t12 = (u32)(t11 + 0x1u);
                            u32 t13 = t11;
                            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t14 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    } else {
                        new ((loc8 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m22, a2));
                    }
                    u64 v38 = At<u64>(loc8, 0x0);
                    u64 v39 = At<u64>(loc8, 0x8);
                    for (;;) {
                        u32 t15 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t16 = (u32)(t15 + 0x1u);
                        u32 t17 = t15;
                        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t18 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v40 = self->mUnk18;
                    u64 m32;
                    if (v40 != v38) {
                        u64 v41 = self->mUnk20;
                        u32 m28;
                        for (;;) {
                            u32 t19 = __atomic_load_n((u32*)((u8*)v41 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t20 = (u32)(t19 - 0x1u);
                            u32 t21 = t19;
                            u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v41 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t22 != 0) {
                                continue;
                            } else {
                                m28 = t20;
                                break;
                            }
                        }
                        if ((s32)m28 <= (s32)0x0u) {
                            u64 v42 = self->mUnk20;
                            u64 v43 = At<u64>((void*)v42, 0x0);
                            u64 v44 = At<u64>((void*)v43, 0x8);
                            ((void (*)(u64, u64))v44)(v42, JUNK_X(1));
                        }
                        self->mUnk18 = v38;
                        self->mUnk20 = v39;
                        for (;;) {
                            u32 t23 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t24 = (u32)(t23 + 0x1u);
                            u32 t25 = t23;
                            u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t26 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        m32 = v7;
                    } else {
                        m32 = v39;
                    }
                    u32 m36;
                    for (;;) {
                        u32 t27 = __atomic_load_n((u32*)((u8*)m32 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t28 = (u32)(t27 - 0x1u);
                        u32 t29 = t27;
                        u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m32 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t30 != 0) {
                            continue;
                        } else {
                            m36 = t28;
                            break;
                        }
                    }
                    if ((s32)m36 <= (s32)0x0u) {
                        u64 v45 = At<u64>((void*)m32, 0x0);
                        u64 v46 = At<u64>((void*)v45, 0x8);
                        ((void (*)(u64, u64))v46)(m32, JUNK_X(1));
                    }
                    u64 v47 = At<u64>(loc8, 0x8);
                    u32 m38;
                    for (;;) {
                        u32 t31 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t32 = (u32)(t31 - 0x1u);
                        u32 t33 = t31;
                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t34 != 0) {
                            continue;
                        } else {
                            m38 = t32;
                            break;
                        }
                    }
                    if (!((s32)m38 > (s32)0x0u)) {
                        u64 v48 = At<u64>(loc8, 0x8);
                        u64 v49 = At<u64>((void*)v48, 0x0);
                        u64 v50 = At<u64>((void*)v49, 0x8);
                        ((void (*)(u64, u64))v50)(v48, JUNK_X(1));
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
