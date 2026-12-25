// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100083558(void*, void*, u32, void*, void*) __asm__("Fn_7100083558");
void Fn_7100092874(u64, u64, u32) __asm__("Fn_7100092874");
void Fn_71000BC8FC(void*, void*, f32) __asm__("Fn_71000BC8FC");
void Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
void Fn_7100443B38(void*, void*, u32) __asm__("Fn_7100443B38");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj4436BC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u64 mUnk120;  // 0x120
    u8 mPad128[0x48];
    f32 mUnk170;  // 0x170
    u32 mUnk174;  // 0x174
    f32 mUnk178;  // 0x178
    u8 mPad17C[0xA];
    u8 mUnk186;  // 0x186
    u8 mUnk187;  // 0x187
    u8 mPad188[0x3];
    u8 mUnk18B;  // 0x18B
};

void Fn_71004436BC(Obj4436BC* self, u8* a1, u32 a2, u32 a3) __asm__("Fn_71004436BC");

// 0x71004436BC
void Fn_71004436BC(Obj4436BC* self, u8* a1, u32 a2, u32 a3) {
    alignas(8) u8 loc8[0x108];
    Fn_7100443B38(self, a1, (u64)(u32)a3);
    At<void*>(loc8, 0x10) = G_7101809EB8;
    Fn_7100083558(self, (u8*)a1 + 0x38, 0x9FDD0768, (loc8 + 0x10), (u8*)self + 0x158);
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)self->mUnk186;
    u32 v2 = At<u32>((void*)v0, 0x48);
    u32 t0 = (u32)((v2 == 0x1u) ? 1 : 0);
    if (v1 != t0) {
        u64 v3 = self->mUnk20;
        self->mUnk186 = (u8)t0;
        u32 v4 = self->mUnk18;
        At<u32>(loc8, 0x10) = v4;
        u64 v5 = At<u64>((void*)v3, 0x38);
        At<u8>(loc8, 0x44) = 0x1;
        Fn_memcpy((loc8 + 0x14), v5, 0x30);
        At<u64>(loc8, 0x0) = 0x0;
        At<void*>(loc8, 0x8) = G_7101825338;
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 + 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk10;
        u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x30);
        if (!((u32)v7 == 0)) {
            u64 v8 = At<u64>((void*)v6, 0x38);
            u64 t5 = (u64)(v7 << 6);
            u64 l0 = v8;
            u64 l1 = t5;
            for (;;) {
                u32 v9 = At<u32>((void*)l0, 0x0);
                if (v9 == 0xA5E1E779u) {
                    Fn_FireConnection(self, a1, l0, (loc8 + 0x0), (loc8 + 0x10));
                }
                u64 t6 = (u64)(l1 - 0x40ull);
                if (l1 != 0x40ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x40);
                    u64 nl1 = t6;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v10 = At<u64>(loc8, 0x8);
        u32 m4;
        for (;;) {
            u32 t7 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
            u32 t8 = (u32)(t7 - 0x1u);
            u32 t9 = t7;
            u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t10 != 0) {
                continue;
            } else {
                m4 = t8;
                break;
            }
        }
        if ((s32)m4 <= (s32)0x0u) {
            u64 v11 = At<u64>(loc8, 0x8);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            ((void (*)(u64))v13)(v11);
        }
        u32 v14 = (u32)self->mUnk186;
        u32 t11 = (u32)((v14 == 0x0u) ? 0xCF170E3Du : 0xCB61BC41u);
        u64 v15 = self->mUnk20;
        u32 v16 = self->mUnk18;
        u64 v17 = At<u64>((void*)v15, 0x38);
        At<u32>(loc8, 0x10) = v16;
        At<u8>(loc8, 0x44) = 0x1;
        Fn_memcpy((loc8 + 0x14), v17, 0x30);
        At<u64>(loc8, 0x0) = 0x0;
        At<void*>(loc8, 0x8) = G_7101825338;
        for (;;) {
            u32 t12 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = (u32)(t12 + 0x1u);
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v18 = self->mUnk10;
        u64 v19 = (u64)(s32)At<u32>((void*)v18, 0x30);
        if (!((u32)v19 == 0)) {
            u64 v20 = At<u64>((void*)v18, 0x38);
            u64 t16 = (u64)(v19 << 6);
            u64 l2 = v20;
            u64 l3 = t16;
            for (;;) {
                u32 v21 = At<u32>((void*)l2, 0x0);
                if (v21 == t11) {
                    Fn_FireConnection(self, a1, l2, (loc8 + 0x0), (loc8 + 0x10));
                }
                u64 t17 = (u64)(l3 - 0x40ull);
                if (l3 != 0x40ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x40);
                    u64 nl3 = t17;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v22 = At<u64>(loc8, 0x8);
        u32 m10;
        for (;;) {
            u32 t18 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
            u32 t19 = (u32)(t18 - 0x1u);
            u32 t20 = t18;
            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t21 != 0) {
                continue;
            } else {
                m10 = t19;
                break;
            }
        }
        if (!((s32)m10 > (s32)0x0u)) {
            u64 v23 = At<u64>(loc8, 0x8);
            u64 v24 = At<u64>((void*)v23, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x8);
            ((void (*)(u64))v25)(v23);
        }
    }
    f32 m12;
    if ((u32)a2 == 0x1u) {
        m12 = 0.0f;
    } else {
        u64 v26 = self->mUnk30;
        u32 v27 = (u32)At<u8>((void*)v26, 0x66);
        f32 m11;
        if (v27 != 0) {
            f32 v28 = self->mUnk178;
            f32 v29 = At<f32>((void*)v26, 0x50);
            f32 t22 = v28 * v29;
            m11 = t22;
        } else {
            f32 v30 = At<f32>((void*)v26, 0x4C);
            m11 = v30;
        }
        m12 = m11;
    }
    u64 v31 = self->mUnk120;
    self->mUnk170 = m12;
    self->mUnk174 = 0xBF800000;
    self->mUnk187 = 0x0;
    if (v31 != 0) {
        u64 v32 = At<u64>((void*)v31, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x38);
        u64 r8 = ((u64 (*)(u64, f32, f32))v33)(v31, m12, JUNK_S(1));
        if (!(r8 == 0)) {
            f32 v34 = self->mUnk170;
            At<f32>((void*)r8, 0x10) = v34;
        }
    }
    self->mUnk18B = 0x1;
    Fn_71000BC8FC(self, a1, 0.0f);
    u64 v35 = self->mUnk30;
    u32 v36 = (u32)At<u8>((void*)v35, 0x78);
    if (!(v36 == 0)) {
        u64 v37 = self->mUnk20;
        At<u8>(loc8, 0x14) = 0x0;
        At<u64>(loc8, 0xA0) = 0x0;
        At<u64>(loc8, 0xA8) = 0x0;
        u64 v38 = (u64)(s32)At<u32>((void*)v37, 0xC8);
        At<void*>(loc8, 0xB0) = (loc8 + 0x1C);
        At<u32>(loc8, 0x10) = 0x0;
        At<u32>(loc8, 0x18) = 0x0;
        if (!((u32)v38 == 0)) {
            u64 v39 = At<u64>((void*)v37, 0xD0);
            u64 t23 = (u64)(v38 << 2);
            u64 m16;
            u64 l4 = 0x0;
            u64 l5 = v39;
            u64 l6 = t23;
            for (;;) {
                u32 v40 = At<u32>((void*)l5, 0x0);
                u64 t24 = (u64)((v40 == 0xFBBDACDu) ? l4 + 1 : l4);
                u64 t25 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl4 = t24;
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t25;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m16 = t24;
                    break;
                }
            }
            if (m16 != 0) {
                Fn_710026E1E0((loc8 + 0x10), m16);
                u64 v41 = (u64)(s32)At<u32>((void*)v37, 0xA8);
                if (!((u32)v41 == 0)) {
                    u64 l7 = v41;
                    u64 l8 = 0x0;
                    for (;;) {
                        u64 v42 = At<u64>((void*)v37, 0xD0);
                        u64 t26 = (u64)((u8*)v42) + l8;
                        u32 v43 = At<u32>((void*)t26, 0x0);
                        if (v43 == 0xFBBDACDu) {
                            u64 v44 = At<u64>((void*)v37, 0xB0);
                            u64 t27 = (u64)(v44 + l8);
                            Fn_710026DFF8((loc8 + 0x10), t27);
                        }
                        u64 t28 = (u64)(l7 - 0x1ull);
                        if (l7 != 0x1ull) {
                            u64 nl7 = t28;
                            u64 nl8 = (u64)((u64)l8 + 0x4);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
        u32 v45 = At<u32>(loc8, 0x10);
        if (v45 != 0) {
            u64 v46 = At<u64>(loc8, 0xB0);
            u64 l9 = v46;
            for (;;) {
                u32 v47 = At<u32>((void*)l9, 0x0);
                if (!((u32)(v47 + 0x1u) == 0)) {
                    u64 t29 = (u64)((u64)v47 & 0x1FFFFull);
                    u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                    u64 v48 = At<u64>((void*)t31, 0x0);
                    if (!(v48 == 0)) {
                        u32 v49 = At<u32>((void*)v48, 0x18);
                        if (!(v49 != v47)) {
                            u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                            u32 t32 = (u32)(v50 & 0x6u);
                            if (!(t32 != 0x2u)) {
                                u64 v51 = At<u64>((void*)v48, 0x0);
                                u64 v52 = At<u64>((void*)v51, 0x10);
                                u64 r12 = ((u64 (*)(u64, u64))v52)(v48, JUNK_X(1));
                                if (!((u32)r12 != 0xB4361E7Bu)) {
                                    u64 v53 = At<u64>(a1, 0x6F02B8);
                                    if (!(v53 == 0)) {
                                        u32 v54 = At<u32>((void*)v48, 0x150);
                                        if (!((u32)(v54 + 0x1u) == 0)) {
                                            u64 t33 = (u64)((u64)v54 & 0x7FFull);
                                            u64 t34 = (u64)&((u64*)(v53))[t33];
                                            u64 v55 = At<u64>((void*)t34, 0x10);
                                            if (!(v55 == 0)) {
                                                u32 v56 = At<u32>((void*)v55, 0x0);
                                                if (!(v56 != v54)) {
                                                    u64 v57 = At<u64>((void*)v37, 0x38);
                                                    Fn_7100092874(v55, v57, 0x0);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                u64 v58 = At<u64>(loc8, 0xB0);
                u64 v59 = (u64)(s32)At<u32>(loc8, 0x10);
                u64 t35 = (u64)&((f32*)(v58))[v59];
                if ((u64)((u64)l9 + 0x4) == t35) {
                    break;
                } else {
                    l9 = (u64)((u64)l9 + 0x4);
                    continue;
                }
            }
        }
        u64 v60 = At<u64>(loc8, 0xA8);
        if (v60 != 0) {
            HeapFree((void*)v60);
        }
    }
}
