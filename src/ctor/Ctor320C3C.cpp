// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101826000[] __asm__("g_7101826000");
extern u32 G_7101826D70 __asm__("g_7101826D70");
u64 Fn_7100320FA0(u64, void*, f32, f32, f32, f32) __asm__("Fn_7100320FA0");
void Fn_7100321258(u64, void*, u32) __asm__("Fn_7100321258");
u64 Fn_7100602430(void*, void*, u32) __asm__("Fn_7100602430");
void Fn_71007F9868(void*, void*, u32) __asm__("Fn_71007F9868");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj320C3C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x1];
    u8 mUnk91;  // 0x91
    u8 mUnk92;  // 0x92
};

void Init320C3C(Obj320C3C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100320C3C
void Init320C3C(Obj320C3C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0x48];
    At<u32>(loc4, 0x0) = 0x0;
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u32 v2 = (u32)At<u8>((void*)v1, 0x134);
    u64 v3 = At<u64>((void*)v1, 0x190);
    if (!((v2 == 0x0u) ? v3 == 0x0ull : 0)) {
        u64 v4 = At<u64>((void*)v1, 0x1D0);
        u32 v5 = (u32)At<u8>((void*)v4, 0x134);
        if (!(v5 != 0)) {
            u64 v6 = At<u64>((void*)v4, 0x190);
            u64 t1 = (u64)((v6 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v6 + 0x1C0));
            u32 v7 = self->mUnk8C;
            u32 v8 = At<u32>((void*)t1, 0x0);
            if (!((v8 == v7) ? v6 == 0x0ull : 1)) {
                u64 r0 = Fn_7100320FA0(v6, (loc4 + 0x0), f0, f1, f2, f3);
                if (!((((u32)r0 >> 0) & 1) == 0)) {
                    f32 v9 = At<f32>(loc4, 0x0);
                    u64 v10 = self->mUnk30;
                    f32 t2 = v9 - f0;
                    u32 v11 = (u32)At<u8>((void*)v10, 0x36);
                    At<f32>(loc4, 0x0) = t2;
                    if (v11 != 0) {
                        u32 v12 = (u32)self->mUnk91;
                        if (!(v12 != 0)) {
                            u64 v13 = At<u64>(a1, 0x10);
                            u64 v14 = At<u64>((void*)v13, 0x8);
                            u64 t3 = (u64)((u8*)v14) + 0x7F5D0ull;
                            u64 v15 = At<u64>((void*)t3, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x1C0);
                            u64 v17 = (u64)(s32)At<u32>((void*)v15, 0x1B8);
                            u64 t4 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x14u);
                            u64 m7;
                            if ((s32)(u32)v17 < (s32)0x1u) {
                                m7 = v16;
                            } else {
                                u64 t5 = (u64)&((f32*)(v17))[v17];
                                u32 v18 = At<u32>((void*)v10, 0x1C);
                                u64 t6 = (u64)(t5 << 2);
                                u64 t7 = (u64)(((unsigned __int128)(u64)t6 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                u64 t8 = (u64)(t7 >> 4);
                                u64 m1;
                                u64 l0 = v16;
                                u64 l1 = t8;
                                for (;;) {
                                    u64 t9 = (u64)(l1 >> 1);
                                    u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                                    u64 t11 = (u64)(l1 + t10);
                                    u64 t12 = (u64)(l0 + t9 * 0x14ull);
                                    u32 v19 = At<u32>((void*)t12, 0x0);
                                    u64 t13 = (u64)((v19 < v18) ? t11 : t9);
                                    u64 t14 = (u64)((v19 < v18) ? (u64)(u64)((u8*)t12 + 0x14) : l0);
                                    if ((s64)t13 > (s64)0x0ull) {
                                        u64 nl0 = t14;
                                        u64 nl1 = t13;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m1 = t14;
                                        break;
                                    }
                                }
                                m7 = m1;
                            }
                            f32 m15;
                            if (t4 == m7) {
                                m15 = 0.0f;
                            } else {
                                u32 v20 = At<u32>((void*)v10, 0x1C);
                                u32 v21 = At<u32>((void*)m7, 0x0);
                                f32 m11;
                                if (v20 >= v21) {
                                    u64 v22 = At<u64>((void*)v15, 0x1D0);
                                    f32 m8;
                                    if (v22 == 0) {
                                        m8 = 0.0f;
                                    } else {
                                        u64 t15 = (u64)(m7 - v16);
                                        u64 t16 = (u64)(t15 >> 2);
                                        u64 t17 = (u64)(t16 * 0x3333333333333334ull);
                                        u64 t18 = (u64)((u8*)v22) + t17;
                                        f32 v23 = At<f32>((void*)t18, 0x0);
                                        m8 = v23;
                                    }
                                    m11 = m8;
                                } else {
                                    m11 = 0.0f;
                                }
                                m15 = m11;
                            }
                            u32 v24 = G_7101826D70;
                            f32 t19 = t2 - m15;
                            u32 t20 = (u32)((v24 == 0x0u) ? 1 : 0);
                            u64 t21 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t20];
                            f32 v25 = At<f32>((void*)t21, 0x0);
                            if (!(!(t19 < v25))) {
                                Fn_71007F9868((u8*)v15 + 0x200, (u8*)v10 + 0x1C, 0x0);
                                self->mUnk91 = 0x1;
                            }
                        }
                    }
                    u32 v26 = (u32)self->mUnk92;
                    if (!(v26 != 0)) {
                        u32 v27 = G_7101826D70;
                        f32 v28 = At<f32>(loc4, 0x0);
                        u32 t22 = (u32)((v27 == 0x0u) ? 1 : 0);
                        u64 t23 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t22];
                        f32 v29 = At<f32>((void*)t23, 0x0);
                        if (v28 <= v29) {
                            u64 v30 = self->mUnk20;
                            u32 v31 = self->mUnk18;
                            At<u32>(loc8, 0x0) = v31;
                            u64 v32 = At<u64>((void*)v30, 0x38);
                            At<u8>(loc8, 0x34) = 0x1;
                            Floats4f r2 = Fn_memcpy((loc8 + 0x4), v32, 0x30);
                            At<u64>(loc8, 0x38) = 0x0;
                            At<void*>(loc8, 0x40) = G_7101825338;
                            for (;;) {
                                u32 t24 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t25 = (u32)(t24 + 0x1u);
                                u32 t26 = t24;
                                u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t27 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v33 = self->mUnk10;
                            u64 v34 = (u64)(s32)At<u32>((void*)v33, 0x30);
                            if (!((u32)v34 == 0)) {
                                u64 v35 = At<u64>((void*)v33, 0x38);
                                u64 t28 = (u64)(v34 << 6);
                                u64 l7 = v35;
                                u64 l8 = t28;
                                for (;;) {
                                    u32 v36 = At<u32>((void*)l7, 0x0);
                                    if (v36 == 0x19F04212u) {
                                        Pair2 p3 = Fn_FireConnection(self, a1, l7, (loc8 + 0x38), (loc8 + 0x0));
                                        u64 y3 = p3.y;
                                    }
                                    u64 t29 = (u64)(l8 - 0x40ull);
                                    if (l8 != 0x40ull) {
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x40;
                                        u64 nl8 = t29;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v37 = At<u64>(loc8, 0x40);
                            u32 m61;
                            for (;;) {
                                u32 t30 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t31 = (u32)(t30 - 0x1u);
                                u32 t32 = t30;
                                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t33 != 0) {
                                    continue;
                                } else {
                                    m61 = t31;
                                    break;
                                }
                            }
                            if ((s32)m61 <= (s32)0x0u) {
                                u64 v38 = At<u64>(loc8, 0x40);
                                u64 v39 = At<u64>((void*)v38, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x8);
                                ((void (*)(u64))v40)(v38);
                            }
                            u32 v41 = self->mUnk88;
                            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v41, 0xC9EEBC83u);
                            if (ent0) {
                                u64 v42 = (u64)ent0;
                                u32 v47 = self->mUnk88;
                                u64 r6 = Fn_7100602430(a1, self, (u64)v47);
                                if ((u32)((u32)r6 + 0x1u) == 0) {
                                    u32 v48 = self->mUnk18;
                                    Fn_7100321258(v42, a1, (u64)v48);
                                }
                            }
                            self->mUnk92 = 0x1;
                        }
                    }
                }
            }
        }
    }
}
