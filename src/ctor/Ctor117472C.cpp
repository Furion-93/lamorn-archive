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

u64 Fn_7100AC7B44(u64, void*) __asm__("Fn_7100AC7B44");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GetEF9840(u64) __asm__("_Z9GetEF9840P9ObjEF9840");
void Fn_InitF23A64(u64, void*, void*, void*) __asm__("_Z10InitF23A64P9ObjF23A64PhS1_m") NOCAPTURE;
f32 Fn_ParamSize2A1930(void*, u64, u32, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
void Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm") NOCAPTURE;
Result Fn_Source3D8CF0_Block(void*) __asm__("_ZN12Source3D8CF05BlockEv") NOCAPTURE;

struct Obj117472C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Init117472C(Obj117472C* self, u8* a1, u8* a2);

// 0x710117472C
u32 Init117472C(Obj117472C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x48];
    new ((loc8 + 0x14)) Result(Fn_Source3D8CF0_Block(a2));
    u32 v0 = (u32)At<u8>(loc8, 0x44);
    u32 m28;
    if (v0 == 0) {
        m28 = 0x0;
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        u64 r1 = ((u64 (*)(void*))v2)(a2);
        u64 v3 = At<u64>((void*)r1, 0x20);
        u64 r2 = Fn_7100AC7B44(v3, a1);
        u32 m25;
        if (r2 == 0) {
            m25 = 0x0;
        } else {
            u64 v4 = self->mUnk08;
            f32 v5 = At<f32>(loc8, 0x20);
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = 0x0;
            f32 v6 = At<f32>(loc8, 0x30);
            f32 v7 = At<f32>(loc8, 0x40);
            u64 v8 = (u64)(s32)At<u32>((void*)v4, 0x24);
            Fn_ReserveU32HeapArray((loc8 + 0x0), v8);
            u64 v9 = self->mUnk08;
            Fn_InitF23A64(r2, a1, (u8*)v9 + 0x8, (loc8 + 0x0));
            u64 v10 = At<u64>(loc8, 0x8);
            u64 v11 = (u64)(s32)At<u32>(loc8, 0x0);
            u32 m20;
            if ((u32)v11 == 0) {
                u64 v12 = self->mUnk08;
                u32 v13 = (u32)At<u8>((void*)v12, 0x29);
                u32 t0 = (u32)((v13 != 0x0u) ? 1 : 0);
                Fn_Free(v10);
                m20 = t0;
            } else {
                u64 t1 = (u64)(v11 << 2);
                u32 m11;
                u64 l0 = v10;
                u64 l1 = t1;
                for (;;) {
                    u32 v14 = At<u32>((void*)l0, 0x0);
                    u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v14);
                    if (r6 == 0) {
                        u64 t2 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            u64 v15 = At<u64>(loc8, 0x8);
                            u64 v16 = self->mUnk08;
                            u32 v17 = (u32)At<u8>((void*)v16, 0x29);
                            u32 t3 = (u32)((v17 != 0x0u) ? 1 : 0);
                            Fn_Free(v15);
                            m11 = t3;
                            break;
                        }
                    } else {
                        u64 v18 = At<u64>((void*)r6, 0x20);
                        if (v18 == 0) {
                            u64 t4 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t4;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                u64 v19 = At<u64>(loc8, 0x8);
                                u64 v20 = self->mUnk08;
                                u32 v21 = (u32)At<u8>((void*)v20, 0x29);
                                u32 t5 = (u32)((v21 != 0x0u) ? 1 : 0);
                                Fn_Free(v19);
                                m11 = t5;
                                break;
                            }
                        } else {
                            u64 v22 = At<u64>((void*)v18, 0x38);
                            u64 v23 = self->mUnk08;
                            f32 v24 = At<f32>((void*)v22, 0x3C);
                            f32 v25 = At<f32>((void*)v22, 0x44);
                            u32 v26 = (u32)At<u8>((void*)v23, 0x28);
                            f32 t6 = v24 - v5;
                            f32 t7 = v25 - v7;
                            f32 m1;
                            if (v26 == 0) {
                                f32 v27 = At<f32>((void*)v22, 0x40);
                                f32 t8 = v27 - v6;
                                [[gnu::nodebug]] f32 t9 = t8 * t8;
                                [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(t6, t6, t9);
                                f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
                                m1 = t11;
                            } else {
                                f32 t12 = t7 * t7;
                                f32 t13 = __builtin_elementwise_fma(t6, t6, t12);
                                m1 = t13;
                            }
                            u64 r9 = Fn_GetEF9840(v18);
                            f32 m2;
                            if ((((u32)r9 >> 0) & 1) == 0) {
                                m2 = 0.0f;
                            } else {
                                f32 r10 = Fn_ParamSize2A1930(a1, v18, 0x0, 0.0f, JUNK_S(1));
                                m2 = r10;
                            }
                            u64 v28 = self->mUnk08;
                            f32 v29 = At<f32>((void*)v28, 0x20);
                            f32 t14 = m2 + v29;
                            f32 t15 = t14 * t14;
                            if (!(m1 > t15)) {
                                f32 v30 = At<f32>((void*)v28, 0x1C);
                                if (!(v30 > 0.0f)) {
                                    u32 v31 = (u32)At<u8>((void*)v28, 0x29);
                                    if (v31 != 0) {
                                        u64 t16 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)((u64)l0 + 0x4);
                                            u64 nl1 = t16;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            u64 v32 = At<u64>(loc8, 0x8);
                                            u64 v33 = self->mUnk08;
                                            u32 v34 = (u32)At<u8>((void*)v33, 0x29);
                                            u32 t17 = (u32)((v34 != 0x0u) ? 1 : 0);
                                            Fn_Free(v32);
                                            m11 = t17;
                                            break;
                                        }
                                    } else {
                                        u64 v35 = At<u64>(loc8, 0x8);
                                        Fn_Free(v35);
                                        m11 = 0x1;
                                        break;
                                    }
                                } else {
                                    f32 t18 = m2 + v30;
                                    f32 t19 = t18 * t18;
                                    if (m1 < t19) {
                                        u32 v36 = (u32)At<u8>((void*)v28, 0x29);
                                        if (v36 != 0) {
                                            u64 v37 = At<u64>(loc8, 0x8);
                                            Fn_Free(v37);
                                            m11 = 0x0;
                                            break;
                                        } else {
                                            u64 t20 = (u64)(l1 - 0x4ull);
                                            if (l1 != 0x4ull) {
                                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                                u64 nl1 = t20;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                u64 v38 = At<u64>(loc8, 0x8);
                                                u64 v39 = self->mUnk08;
                                                u32 v40 = (u32)At<u8>((void*)v39, 0x29);
                                                u32 t21 = (u32)((v40 != 0x0u) ? 1 : 0);
                                                Fn_Free(v38);
                                                m11 = t21;
                                                break;
                                            }
                                        }
                                    } else {
                                        u32 v41 = (u32)At<u8>((void*)v28, 0x29);
                                        if (v41 != 0) {
                                            u64 t22 = (u64)(l1 - 0x4ull);
                                            if (l1 != 0x4ull) {
                                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                                u64 nl1 = t22;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                u64 v42 = At<u64>(loc8, 0x8);
                                                u64 v43 = self->mUnk08;
                                                u32 v44 = (u32)At<u8>((void*)v43, 0x29);
                                                u32 t23 = (u32)((v44 != 0x0u) ? 1 : 0);
                                                Fn_Free(v42);
                                                m11 = t23;
                                                break;
                                            }
                                        } else {
                                            u64 v45 = At<u64>(loc8, 0x8);
                                            Fn_Free(v45);
                                            m11 = 0x1;
                                            break;
                                        }
                                    }
                                }
                            } else {
                                u32 v46 = (u32)At<u8>((void*)v28, 0x29);
                                if (v46 != 0) {
                                    u64 v47 = At<u64>(loc8, 0x8);
                                    Fn_Free(v47);
                                    m11 = 0x0;
                                    break;
                                } else {
                                    u64 t24 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t24;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        u64 v48 = At<u64>(loc8, 0x8);
                                        u64 v49 = self->mUnk08;
                                        u32 v50 = (u32)At<u8>((void*)v49, 0x29);
                                        u32 t25 = (u32)((v50 != 0x0u) ? 1 : 0);
                                        Fn_Free(v48);
                                        m11 = t25;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                m20 = m11;
            }
            m25 = m20;
        }
        m28 = m25;
    }
    return m28;
}
