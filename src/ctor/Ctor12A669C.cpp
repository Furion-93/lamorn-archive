// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

u64 Fn_7100198C00(void*, u64) __asm__("Fn_7100198C00");
u64 Fn_BoxContains199098(u64, void*) __asm__("_Z17BoxContains199098PK14BoxOwner199098PK12BoxVec199098");
Result Fn_Registry698CC0_Find(u64, void*) __asm__("_ZN14Registry698CC04FindEPKj");

struct Obj12A669C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5D];
    u8 mUnk95;  // 0x95
};

u32 Fn_71012A669C(Obj12A669C* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71012A669C");

// 0x71012A669C
u32 Fn_71012A669C(Obj12A669C* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 loc14[0xC];
    alignas(16) u8 loc0[0x10];
    At<f32>(loc14, 0x0) = f0;
    At<f32>(loc14, 0x4) = f1;
    At<f32>(loc14, 0x8) = f2;
    u64 v0 = At<u64>(a1, 0x6F0268);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u32 m27;
    if (v1 == 0) {
        m27 = 0x1;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x38);
        u64 v3 = self->mUnk30;
        f32 v4 = At<f32>((void*)v2, 0x3C);
        f32 t0 = f0 - v4;
        f32 v5 = At<f32>((void*)v2, 0x44);
        f32 t1 = f2 - v5;
        f32 t2 = __builtin_elementwise_fma(t0, t0, 0.0f);
        f32 t3 = __builtin_elementwise_fma(t1, t1, t2);
        f32 v6 = At<f32>((void*)v3, 0x50);
        [[gnu::nodebug]] f32 t4 = v6 * v6;
        u32 m24;
        if (t3 < t4) {
            m24 = 0x0;
        } else {
            f32 v7 = At<f32>((void*)v3, 0x54);
            f32 t5 = v7 * v7;
            u32 m21;
            if (!(t5 < t3)) {
                u32 v8 = (u32)At<u8>((void*)v3, 0x6C);
                u32 v9 = (u32)self->mUnk95;
                u32 t6 = (u32)(v8 | v9);
                u32 m18;
                if (t6 != 0) {
                    u64 r0 = Fn_7100198C00(a1, v1);
                    At<u32>(loc3C, 0x0) = (u32)r0;
                    u64 v10 = At<u64>(a1, 0x6F0260);
                    new ((loc0 + 0x0)) Result(Fn_Registry698CC0_Find(v10, (loc3C + 0x0)));
                    u64 v11 = At<u64>(loc0, 0x0);
                    u64 r2 = Fn_BoxContains199098(v11, (loc14 + 0x0));
                    u64 v12 = At<u64>(loc0, 0x8);
                    u32 m1;
                    for (;;) {
                        u32 t7 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)(t7 - 0x1u);
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 != 0) {
                            continue;
                        } else {
                            m1 = t8;
                            break;
                        }
                    }
                    u64 m2;
                    if ((s32)m1 <= (s32)0x0u) {
                        u64 v13 = At<u64>(loc0, 0x8);
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        ((void (*)(u64))v15)(v13);
                        m2 = (u64)(u32)r2;
                    } else {
                        m2 = r2;
                    }
                    u32 m5;
                    if ((((u32)m2 >> 0) & 1) == 0) {
                        m5 = 0x0;
                    } else {
                        m5 = 0x1;
                    }
                    m18 = m5;
                } else {
                    f32 v16 = At<f32>((void*)v2, 0x40);
                    f32 t11 = f1 - v16;
                    u32 m15;
                    if (t11 < 0.0f) {
                        m15 = 0x0;
                    } else {
                        f32 v17 = At<f32>((void*)v3, 0x58);
                        u32 m12;
                        if (v17 < t11) {
                            m12 = 0x0;
                        } else {
                            u64 r4 = Fn_7100198C00(a1, v1);
                            At<u32>(loc3C, 0x0) = (u32)r4;
                            u64 v18 = At<u64>(a1, 0x6F0260);
                            new ((loc0 + 0x0)) Result(Fn_Registry698CC0_Find(v18, (loc3C + 0x0)));
                            u64 v19 = At<u64>(loc0, 0x0);
                            u64 r6 = Fn_BoxContains199098(v19, (loc14 + 0x0));
                            u64 v20 = At<u64>(loc0, 0x8);
                            u32 m7;
                            for (;;) {
                                u32 t12 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t13 = (u32)(t12 - 0x1u);
                                u32 t14 = t12;
                                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t15 != 0) {
                                    continue;
                                } else {
                                    m7 = t13;
                                    break;
                                }
                            }
                            u64 m8;
                            if ((s32)m7 <= (s32)0x0u) {
                                u64 v21 = At<u64>(loc0, 0x8);
                                u64 v22 = At<u64>((void*)v21, 0x0);
                                u64 v23 = At<u64>((void*)v22, 0x8);
                                ((void (*)(u64))v23)(v21);
                                m8 = (u64)(u32)r6;
                            } else {
                                m8 = r6;
                            }
                            u32 m11;
                            if ((((u32)m8 >> 0) & 1) == 0) {
                                m11 = 0x0;
                            } else {
                                m11 = 0x1;
                            }
                            m12 = m11;
                        }
                        m15 = m12;
                    }
                    m18 = m15;
                }
                m21 = m18;
            } else {
                m21 = 0x0;
            }
            m24 = m21;
        }
        m27 = m24;
    }
    return m27;
}
