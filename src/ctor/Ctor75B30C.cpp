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

extern u8 G_7101263ECC[] __asm__("g_7101263ECC");
extern u8 G_7101263F34[] __asm__("g_7101263F34");
extern u8 G_7101263F98[] __asm__("g_7101263F98");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101A2AC74[] __asm__("g_7101A2AC74") __attribute__((aligned(4)));
u64 Fn_710075B680(u64, u64) __asm__("Fn_710075B680");
void Fn_710075B6D0(void*) __asm__("Fn_710075B6D0");
void Fn_710075B728(void*, void*) __asm__("Fn_710075B728");
void Fn_710075B7F4(void*) __asm__("Fn_710075B7F4");
Result Fn_710075B8E8(u64, void*) __asm__("Fn_710075B8E8");
Result Fn_710075B8F0(u64, void*) __asm__("Fn_710075B8F0");
Result Fn_710075B8F8(u64, void*) __asm__("Fn_710075B8F8");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj75B30C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x1E4];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x5BC];
    u64 mUnk828;  // 0x828
    u8 mPad830[0x78];
    u32 mUnk8A8;  // 0x8A8
    u8 mPad8AC[0x154];
    f32 mUnkA00;  // 0xA00
    u8 mUnkA04;  // 0xA04
};

void Init75B30C(Obj75B30C* self, u64 a1, u64 a2);

// 0x710075B30C
void Init75B30C(Obj75B30C* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x48];
    alignas(8) u8 loc0[0x8];
    u64 v0 = (u64)(s32)self->mUnk268;
    u64 m113;
    if ((u32)v0 == 0) {
        Fn_710075B6D0((u8*)self + 0x268);
        At<u64>(loc8, 0x30) = 0x0;
        u64 v1 = At<u64>(G_71013CB294, 0);
        u64 v2 = At<u64>(G_71013CB294, 0x8);
        u32 v3 = At<u32>(G_71013CB294, 0x10);
        At<u64>(loc8, 0x20) = 0x0;
        At<u64>(loc8, 0x28) = 0x0;
        At<u32>(loc8, 0x0) = (u32)a2;
        At<u32>(loc8, 0x4) = 0xFFFFFFFF;
        At<u32>(loc8, 0x38) = 0xFFFFFFFF;
        At<u16>(loc8, 0x44) = 0x0;
        At<u32>(loc8, 0x18) = v3;
        At<u64>(loc8, 0x3C) = 0x7F7FFFFF;
        At<u64>(loc8, 0x8) = v1;
        At<u64>(loc8, 0x10) = v2;
        Fn_710075B728((u8*)self + 0x268, (loc8 + 0x0));
        Fn_710075B7F4((loc8 + 0x0));
        if (!((u32)((u32)a2 + 0x1u) == 0)) {
            u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v4 = At<u64>((void*)t2, 0x0);
            if (!(v4 == 0)) {
                u32 v5 = At<u32>((void*)v4, 0x18);
                if (!(v5 != (u32)a2)) {
                    u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                    u32 t3 = (u32)(v6 & 0x6u);
                    if (!(t3 != 0x2u)) {
                        u64 v7 = At<u64>((void*)v4, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x10);
                        u64 r3 = ((u64 (*)(u64))v8)(v4);
                        if (!((u32)r3 != 0xCB0DB5E2u)) {
                            u64 v9 = At<u64>((void*)v4, 0x20);
                            u64 r4 = Fn_710075B680(v9, a1);
                            if (r4 != 0) {
                                u64 v10 = (u64)(s32)self->mUnk268;  // cold
                                u64 v11 = self->mUnk828;  // cold
                                u32 v12 = At<u32>((void*)r4, 0x18);  // cold
                                u32 v13 = At<u32>((void*)r4, 0xCC);  // cold
                                u64 t4 = (u64)(v11 + (u64)((u64)v10 - 0x1) * 0x48ull);  // cold
                                At<u32>((void*)t4, 0x4) = v12;  // cold
                                At<u64>(loc8, 0x10) = 0x0;  // cold
                                At<u64>(loc8, 0x18) = 0x0;  // cold
                                At<void*>(loc8, 0x0) = self;  // cold
                                At<void*>(loc8, 0x8) = G_7101263ECC;  // cold
                                new ((loc0 + 0x0)) Result(Fn_710075B8E8(r4, (loc8 + 0x0)));  // cold
                                u64 v14 = At<u64>(loc0, 0x0);  // cold
                                At<u64>(loc0, 0x0) = 0x0;  // cold
                                u64 v15 = At<u64>((void*)t4, 0x20);  // cold
                                if (v15 != v14) {  // cold
                                    At<u64>((void*)t4, 0x20) = v14;  // cold
                                    if (!(v15 == 0)) {  // cold
                                        u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                                        u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                                        ((void (*)(u64))v17)(v15);  // cold
                                    }
                                    u64 v18 = At<u64>(loc0, 0x0);  // cold
                                    if (!(v18 == 0)) {  // cold
                                        At<u64>(loc0, 0x0) = 0x0;  // cold
                                        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
                                        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                                        ((void (*)(u64))v20)(v18);  // cold
                                    }
                                }
                                At<void*>(loc8, 0x0) = self;  // cold
                                At<void*>(loc8, 0x8) = G_7101263F34;  // cold
                                At<u64>(loc8, 0x10) = 0x0;  // cold
                                At<u64>(loc8, 0x18) = 0x0;  // cold
                                new ((loc0 + 0x0)) Result(Fn_710075B8F0(r4, (loc8 + 0x0)));  // cold
                                u64 v21 = At<u64>(loc0, 0x0);  // cold
                                At<u64>(loc0, 0x0) = 0x0;  // cold
                                u64 t5 = (u64)(v11 + (u64)((u64)v10 - 0x1) * 0x48ull);  // cold
                                u64 v22 = At<u64>((void*)t5, 0x28);  // cold
                                if (v22 != v21) {  // cold
                                    At<u64>((void*)t5, 0x28) = v21;  // cold
                                    if (!(v22 == 0)) {  // cold
                                        u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                                        u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                                        ((void (*)(u64))v24)(v22);  // cold
                                    }
                                    u64 v25 = At<u64>(loc0, 0x0);  // cold
                                    if (!(v25 == 0)) {  // cold
                                        At<u64>(loc0, 0x0) = 0x0;  // cold
                                        u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                                        u64 v27 = At<u64>((void*)v26, 0x8);  // cold
                                        ((void (*)(u64))v27)(v25);  // cold
                                    }
                                }
                                At<void*>(loc8, 0x0) = self;  // cold
                                At<void*>(loc8, 0x8) = G_7101263F98;  // cold
                                At<u64>(loc8, 0x10) = 0x0;  // cold
                                At<u64>(loc8, 0x18) = 0x0;  // cold
                                new ((loc0 + 0x0)) Result(Fn_710075B8F8(r4, (loc8 + 0x0)));  // cold
                                u64 v28 = At<u64>(loc0, 0x0);  // cold
                                At<u64>(loc0, 0x0) = 0x0;  // cold
                                u64 t6 = (u64)(v11 + (u64)((u64)v10 - 0x1) * 0x48ull);  // cold
                                u64 v29 = At<u64>((void*)t6, 0x30);  // cold
                                if (v29 != v28) {  // cold
                                    At<u64>((void*)t6, 0x30) = v28;  // cold
                                    if (!(v29 == 0)) {  // cold
                                        u64 v30 = At<u64>((void*)v29, 0x0);  // cold
                                        u64 v31 = At<u64>((void*)v30, 0x8);  // cold
                                        ((void (*)(u64))v31)(v29);  // cold
                                    }
                                    u64 v32 = At<u64>(loc0, 0x0);  // cold
                                    if (!(v32 == 0)) {  // cold
                                        At<u64>(loc0, 0x0) = 0x0;  // cold
                                        u64 v33 = At<u64>((void*)v32, 0x0);  // cold
                                        u64 v34 = At<u64>((void*)v33, 0x8);  // cold
                                        ((void (*)(u64))v34)(v32);  // cold
                                    }
                                }
                                u64 t7 = (u64)(v11 + (u64)((u64)v10 - 0x1) * 0x48ull);  // cold
                                u32 t8 = (u32)(((s32)v13 > (s32)0x0u) ? 1 : 0);  // cold
                                At<u8>((void*)t7, 0x45) = (u8)t8;  // cold
                                u32 v35 = self->mUnk8A8;  // cold
                                u32 t9 = (u32)(v35 + v13);  // cold
                                self->mUnk8A8 = t9;  // cold
                            }
                        }
                    }
                }
            }
        }
        u64 v36 = self->mUnk48;
        if (!(v36 == 0)) {
            u32 v37 = (u32)self->mUnk1C;
            u32 t10 = (u32)(v37 & 0xF8u);
            u32 v38 = self->mUnk80;
            u32 v39 = self->mUnk268;
            u64 v40 = At<u64>((void*)v36, 0x0);
            u32 t11 = (u32)((((t10 == 0xD8u) ? v38 != 0x0u : 0) ? v39 != 0x0u : 0) ? 1 : 0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            ((void (*)(u64, void*, u64))v41)(v36, (u8*)self + 0x40, (u64)t11);
        }
        u64 v42 = self->mUnk30;
        u32 v43 = At<u32>((void*)v42, 0x4C);
        if (!(v43 > 0x4u)) {
            u32 t12 = (u32)(0x1u << (v43 & 31));
            if (!((u32)(t12 & 0x15u) == 0)) {
                u32 v44 = self->mUnk268;
                if (!(v44 == 0)) {
                    f32 v45 = At<f32>((void*)v42, 0x50);
                    f32 t13 = __builtin_fabsf(v45);
                    f32 v46 = At<f32>(G_71013BEEAC, 0);
                    if (!(t13 < v46)) {
                        f32 v47 = self->mUnkA00;  // cold
                        f32 t14 = __builtin_fabsf(v47);  // cold
                        if (t14 < v46) {  // cold
                            self->mUnkA00 = v45;  // cold
                        } else {
                            if (!(!(v47 > v45))) {  // cold
                                self->mUnkA00 = v45;  // cold
                            }
                        }
                    } else {
                        self->mUnkA04 = 0x1;
                    }
                }
            }
        }
        u32 v48 = At<u32>(G_7101A2AC74, 0);
        u64 r15 = Fn_CEntityComponent_SendState(self, (u64)v48, a1);
        m113 = r15;
    } else {
        u64 v49 = self->mUnk828;
        u64 m106;
        u64 l0 = v49;
        u64 l1 = 0x0;
        for (;;) {
            u32 v50 = At<u32>((void*)l0, 0x0);
            if (v50 == (u32)a2) {
                if ((u32)((u32)l1 + 0x1u) != 0) {
                    m106 = (u64)(u64)self;
                    break;
                } else {
                    Fn_710075B6D0((u8*)self + 0x268);
                    At<u64>(loc8, 0x30) = 0x0;
                    u64 v51 = At<u64>(G_71013CB294, 0);
                    u64 v52 = At<u64>(G_71013CB294, 0x8);
                    u32 v53 = At<u32>(G_71013CB294, 0x10);
                    At<u64>(loc8, 0x20) = 0x0;
                    At<u64>(loc8, 0x28) = 0x0;
                    At<u32>(loc8, 0x0) = (u32)a2;
                    At<u32>(loc8, 0x4) = 0xFFFFFFFF;
                    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
                    At<u16>(loc8, 0x44) = 0x0;
                    At<u32>(loc8, 0x18) = v53;
                    At<u64>(loc8, 0x3C) = 0x7F7FFFFF;
                    At<u64>(loc8, 0x8) = v51;
                    At<u64>(loc8, 0x10) = v52;
                    Fn_710075B728((u8*)self + 0x268, (loc8 + 0x0));
                    Fn_710075B7F4((loc8 + 0x0));
                    if (!((u32)((u32)a2 + 0x1u) == 0)) {
                        u64 t15 = (u64)((u64)a2 & 0x1FFFFull);
                        u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
                        u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                        u64 v54 = At<u64>((void*)t17, 0x0);
                        if (!(v54 == 0)) {
                            u32 v55 = At<u32>((void*)v54, 0x18);
                            if (!(v55 != (u32)a2)) {
                                u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                                u32 t18 = (u32)(v56 & 0x6u);
                                if (!(t18 != 0x2u)) {
                                    u64 v57 = At<u64>((void*)v54, 0x0);
                                    u64 v58 = At<u64>((void*)v57, 0x10);
                                    u64 r19 = ((u64 (*)(u64))v58)(v54);
                                    if (!((u32)r19 != 0xCB0DB5E2u)) {
                                        u64 v59 = At<u64>((void*)v54, 0x20);
                                        u64 r20 = Fn_710075B680(v59, a1);
                                        if (r20 != 0) {
                                            u64 v60 = (u64)(s32)self->mUnk268;  // cold
                                            u64 v61 = self->mUnk828;  // cold
                                            u32 v62 = At<u32>((void*)r20, 0x18);  // cold
                                            u32 v63 = At<u32>((void*)r20, 0xCC);  // cold
                                            u64 t19 = (u64)(v61 + (u64)((u64)v60 - 0x1) * 0x48ull);  // cold
                                            At<u32>((void*)t19, 0x4) = v62;  // cold
                                            At<u64>(loc8, 0x10) = 0x0;  // cold
                                            At<u64>(loc8, 0x18) = 0x0;  // cold
                                            At<void*>(loc8, 0x0) = self;  // cold
                                            At<void*>(loc8, 0x8) = G_7101263ECC;  // cold
                                            new ((loc0 + 0x0)) Result(Fn_710075B8E8(r20, (loc8 + 0x0)));  // cold
                                            u64 v64 = At<u64>(loc0, 0x0);  // cold
                                            At<u64>(loc0, 0x0) = 0x0;  // cold
                                            u64 v65 = At<u64>((void*)t19, 0x20);  // cold
                                            if (v65 != v64) {  // cold
                                                At<u64>((void*)t19, 0x20) = v64;  // cold
                                                if (!(v65 == 0)) {  // cold
                                                    u64 v66 = At<u64>((void*)v65, 0x0);  // cold
                                                    u64 v67 = At<u64>((void*)v66, 0x8);  // cold
                                                    ((void (*)(u64))v67)(v65);  // cold
                                                }
                                                u64 v68 = At<u64>(loc0, 0x0);  // cold
                                                if (!(v68 == 0)) {  // cold
                                                    At<u64>(loc0, 0x0) = 0x0;  // cold
                                                    u64 v69 = At<u64>((void*)v68, 0x0);  // cold
                                                    u64 v70 = At<u64>((void*)v69, 0x8);  // cold
                                                    ((void (*)(u64))v70)(v68);  // cold
                                                }
                                            }
                                            At<void*>(loc8, 0x0) = self;  // cold
                                            At<void*>(loc8, 0x8) = G_7101263F34;  // cold
                                            At<u64>(loc8, 0x10) = 0x0;  // cold
                                            At<u64>(loc8, 0x18) = 0x0;  // cold
                                            new ((loc0 + 0x0)) Result(Fn_710075B8F0(r20, (loc8 + 0x0)));  // cold
                                            u64 v71 = At<u64>(loc0, 0x0);  // cold
                                            At<u64>(loc0, 0x0) = 0x0;  // cold
                                            u64 t20 = (u64)(v61 + (u64)((u64)v60 - 0x1) * 0x48ull);  // cold
                                            u64 v72 = At<u64>((void*)t20, 0x28);  // cold
                                            if (v72 != v71) {  // cold
                                                At<u64>((void*)t20, 0x28) = v71;  // cold
                                                if (!(v72 == 0)) {  // cold
                                                    u64 v73 = At<u64>((void*)v72, 0x0);  // cold
                                                    u64 v74 = At<u64>((void*)v73, 0x8);  // cold
                                                    ((void (*)(u64))v74)(v72);  // cold
                                                }
                                                u64 v75 = At<u64>(loc0, 0x0);  // cold
                                                if (!(v75 == 0)) {  // cold
                                                    At<u64>(loc0, 0x0) = 0x0;  // cold
                                                    u64 v76 = At<u64>((void*)v75, 0x0);  // cold
                                                    u64 v77 = At<u64>((void*)v76, 0x8);  // cold
                                                    ((void (*)(u64))v77)(v75);  // cold
                                                }
                                            }
                                            At<void*>(loc8, 0x0) = self;  // cold
                                            At<void*>(loc8, 0x8) = G_7101263F98;  // cold
                                            At<u64>(loc8, 0x10) = 0x0;  // cold
                                            At<u64>(loc8, 0x18) = 0x0;  // cold
                                            new ((loc0 + 0x0)) Result(Fn_710075B8F8(r20, (loc8 + 0x0)));  // cold
                                            u64 v78 = At<u64>(loc0, 0x0);  // cold
                                            At<u64>(loc0, 0x0) = 0x0;  // cold
                                            u64 t21 = (u64)(v61 + (u64)((u64)v60 - 0x1) * 0x48ull);  // cold
                                            u64 v79 = At<u64>((void*)t21, 0x30);  // cold
                                            if (v79 != v78) {  // cold
                                                At<u64>((void*)t21, 0x30) = v78;  // cold
                                                if (!(v79 == 0)) {  // cold
                                                    u64 v80 = At<u64>((void*)v79, 0x0);  // cold
                                                    u64 v81 = At<u64>((void*)v80, 0x8);  // cold
                                                    ((void (*)(u64))v81)(v79);  // cold
                                                }
                                                u64 v82 = At<u64>(loc0, 0x0);  // cold
                                                if (!(v82 == 0)) {  // cold
                                                    At<u64>(loc0, 0x0) = 0x0;  // cold
                                                    u64 v83 = At<u64>((void*)v82, 0x0);  // cold
                                                    u64 v84 = At<u64>((void*)v83, 0x8);  // cold
                                                    ((void (*)(u64))v84)(v82);  // cold
                                                }
                                            }
                                            u64 t22 = (u64)(v61 + (u64)((u64)v60 - 0x1) * 0x48ull);  // cold
                                            u32 t23 = (u32)(((s32)v63 > (s32)0x0u) ? 1 : 0);  // cold
                                            At<u8>((void*)t22, 0x45) = (u8)t23;  // cold
                                            u32 v85 = self->mUnk8A8;  // cold
                                            u32 t24 = (u32)(v85 + v63);  // cold
                                            self->mUnk8A8 = t24;  // cold
                                        }
                                    }
                                }
                            }
                        }
                    }
                    u64 v86 = self->mUnk48;
                    if (!(v86 == 0)) {
                        u32 v87 = (u32)self->mUnk1C;
                        u32 t25 = (u32)(v87 & 0xF8u);
                        u32 v88 = self->mUnk80;
                        u32 v89 = self->mUnk268;
                        u64 v90 = At<u64>((void*)v86, 0x0);
                        u32 t26 = (u32)((((t25 == 0xD8u) ? v88 != 0x0u : 0) ? v89 != 0x0u : 0) ? 1 : 0);
                        u64 v91 = At<u64>((void*)v90, 0x10);
                        ((void (*)(u64, void*, u64))v91)(v86, (u8*)self + 0x40, (u64)t26);
                    }
                    u64 v92 = self->mUnk30;
                    u32 v93 = At<u32>((void*)v92, 0x4C);
                    if (!(v93 > 0x4u)) {
                        u32 t27 = (u32)(0x1u << (v93 & 31));
                        if (!((u32)(t27 & 0x15u) == 0)) {
                            u32 v94 = self->mUnk268;
                            if (!(v94 == 0)) {
                                f32 v95 = At<f32>((void*)v92, 0x50);
                                f32 t28 = __builtin_fabsf(v95);
                                f32 v96 = At<f32>(G_71013BEEAC, 0);
                                if (!(t28 < v96)) {
                                    f32 v97 = self->mUnkA00;  // cold
                                    f32 t29 = __builtin_fabsf(v97);  // cold
                                    if (t29 < v96) {  // cold
                                        self->mUnkA00 = v95;  // cold
                                    } else {
                                        if (!(!(v97 > v95))) {  // cold
                                            self->mUnkA00 = v95;  // cold
                                        }
                                    }
                                } else {
                                    self->mUnkA04 = 0x1;
                                }
                            }
                        }
                    }
                    u32 v98 = At<u32>(G_7101A2AC74, 0);
                    u64 r31 = Fn_CEntityComponent_SendState(self, (u64)v98, a1);
                    m106 = r31;
                    break;
                }
            } else {
                if (v0 != (u64)((u64)l1 + 0x1)) {
                    u64 nl0 = (u64)((u64)l0 + 0x48);
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    Fn_710075B6D0((u8*)self + 0x268);
                    At<u64>(loc8, 0x30) = 0x0;
                    u64 v99 = At<u64>(G_71013CB294, 0);
                    u64 v100 = At<u64>(G_71013CB294, 0x8);
                    u32 v101 = At<u32>(G_71013CB294, 0x10);
                    At<u64>(loc8, 0x20) = 0x0;
                    At<u64>(loc8, 0x28) = 0x0;
                    At<u32>(loc8, 0x0) = (u32)a2;
                    At<u32>(loc8, 0x4) = 0xFFFFFFFF;
                    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
                    At<u16>(loc8, 0x44) = 0x0;
                    At<u32>(loc8, 0x18) = v101;
                    At<u64>(loc8, 0x3C) = 0x7F7FFFFF;
                    At<u64>(loc8, 0x8) = v99;
                    At<u64>(loc8, 0x10) = v100;
                    Fn_710075B728((u8*)self + 0x268, (loc8 + 0x0));
                    Fn_710075B7F4((loc8 + 0x0));
                    if (!((u32)((u32)a2 + 0x1u) == 0)) {
                        u64 t30 = (u64)((u64)a2 & 0x1FFFFull);
                        u64 t31 = (u64)((Stride<16>*)(u64)a1 + t30);
                        u64 t32 = (u64)((u8*)t31) + 0x570160ull;
                        u64 v102 = At<u64>((void*)t32, 0x0);
                        if (!(v102 == 0)) {
                            u32 v103 = At<u32>((void*)v102, 0x18);
                            if (!(v103 != (u32)a2)) {
                                u32 v104 = (u32)At<u8>((void*)v102, 0x1C);
                                u32 t33 = (u32)(v104 & 0x6u);
                                if (!(t33 != 0x2u)) {
                                    u64 v105 = At<u64>((void*)v102, 0x0);
                                    u64 v106 = At<u64>((void*)v105, 0x10);
                                    u64 r35 = ((u64 (*)(u64))v106)(v102);
                                    if (!((u32)r35 != 0xCB0DB5E2u)) {
                                        u64 v107 = At<u64>((void*)v102, 0x20);
                                        u64 r36 = Fn_710075B680(v107, a1);
                                        if (r36 != 0) {
                                            u64 v108 = (u64)(s32)self->mUnk268;  // cold
                                            u64 v109 = self->mUnk828;  // cold
                                            u32 v110 = At<u32>((void*)r36, 0x18);  // cold
                                            u32 v111 = At<u32>((void*)r36, 0xCC);  // cold
                                            u64 t34 = (u64)(v109 + (u64)((u64)v108 - 0x1) * 0x48ull);  // cold
                                            At<u32>((void*)t34, 0x4) = v110;  // cold
                                            At<u64>(loc8, 0x10) = 0x0;  // cold
                                            At<u64>(loc8, 0x18) = 0x0;  // cold
                                            At<void*>(loc8, 0x0) = self;  // cold
                                            At<void*>(loc8, 0x8) = G_7101263ECC;  // cold
                                            new ((loc0 + 0x0)) Result(Fn_710075B8E8(r36, (loc8 + 0x0)));  // cold
                                            u64 v112 = At<u64>(loc0, 0x0);  // cold
                                            At<u64>(loc0, 0x0) = 0x0;  // cold
                                            u64 v113 = At<u64>((void*)t34, 0x20);  // cold
                                            if (v113 != v112) {  // cold
                                                At<u64>((void*)t34, 0x20) = v112;  // cold
                                                if (!(v113 == 0)) {  // cold
                                                    u64 v114 = At<u64>((void*)v113, 0x0);  // cold
                                                    u64 v115 = At<u64>((void*)v114, 0x8);  // cold
                                                    ((void (*)(u64))v115)(v113);  // cold
                                                }
                                                u64 v116 = At<u64>(loc0, 0x0);  // cold
                                                if (!(v116 == 0)) {  // cold
                                                    At<u64>(loc0, 0x0) = 0x0;  // cold
                                                    u64 v117 = At<u64>((void*)v116, 0x0);  // cold
                                                    u64 v118 = At<u64>((void*)v117, 0x8);  // cold
                                                    ((void (*)(u64))v118)(v116);  // cold
                                                }
                                            }
                                            At<void*>(loc8, 0x0) = self;  // cold
                                            At<void*>(loc8, 0x8) = G_7101263F34;  // cold
                                            At<u64>(loc8, 0x10) = 0x0;  // cold
                                            At<u64>(loc8, 0x18) = 0x0;  // cold
                                            new ((loc0 + 0x0)) Result(Fn_710075B8F0(r36, (loc8 + 0x0)));  // cold
                                            u64 v119 = At<u64>(loc0, 0x0);  // cold
                                            At<u64>(loc0, 0x0) = 0x0;  // cold
                                            u64 t35 = (u64)(v109 + (u64)((u64)v108 - 0x1) * 0x48ull);  // cold
                                            u64 v120 = At<u64>((void*)t35, 0x28);  // cold
                                            if (v120 != v119) {  // cold
                                                At<u64>((void*)t35, 0x28) = v119;  // cold
                                                if (!(v120 == 0)) {  // cold
                                                    u64 v121 = At<u64>((void*)v120, 0x0);  // cold
                                                    u64 v122 = At<u64>((void*)v121, 0x8);  // cold
                                                    ((void (*)(u64))v122)(v120);  // cold
                                                }
                                                u64 v123 = At<u64>(loc0, 0x0);  // cold
                                                if (!(v123 == 0)) {  // cold
                                                    At<u64>(loc0, 0x0) = 0x0;  // cold
                                                    u64 v124 = At<u64>((void*)v123, 0x0);  // cold
                                                    u64 v125 = At<u64>((void*)v124, 0x8);  // cold
                                                    ((void (*)(u64))v125)(v123);  // cold
                                                }
                                            }
                                            At<void*>(loc8, 0x0) = self;  // cold
                                            At<void*>(loc8, 0x8) = G_7101263F98;  // cold
                                            At<u64>(loc8, 0x10) = 0x0;  // cold
                                            At<u64>(loc8, 0x18) = 0x0;  // cold
                                            new ((loc0 + 0x0)) Result(Fn_710075B8F8(r36, (loc8 + 0x0)));  // cold
                                            u64 v126 = At<u64>(loc0, 0x0);  // cold
                                            At<u64>(loc0, 0x0) = 0x0;  // cold
                                            u64 t36 = (u64)(v109 + (u64)((u64)v108 - 0x1) * 0x48ull);  // cold
                                            u64 v127 = At<u64>((void*)t36, 0x30);  // cold
                                            if (v127 != v126) {  // cold
                                                At<u64>((void*)t36, 0x30) = v126;  // cold
                                                if (!(v127 == 0)) {  // cold
                                                    u64 v128 = At<u64>((void*)v127, 0x0);  // cold
                                                    u64 v129 = At<u64>((void*)v128, 0x8);  // cold
                                                    ((void (*)(u64))v129)(v127);  // cold
                                                }
                                                u64 v130 = At<u64>(loc0, 0x0);  // cold
                                                if (!(v130 == 0)) {  // cold
                                                    At<u64>(loc0, 0x0) = 0x0;  // cold
                                                    u64 v131 = At<u64>((void*)v130, 0x0);  // cold
                                                    u64 v132 = At<u64>((void*)v131, 0x8);  // cold
                                                    ((void (*)(u64))v132)(v130);  // cold
                                                }
                                            }
                                            u64 t37 = (u64)(v109 + (u64)((u64)v108 - 0x1) * 0x48ull);  // cold
                                            u32 t38 = (u32)(((s32)v111 > (s32)0x0u) ? 1 : 0);  // cold
                                            At<u8>((void*)t37, 0x45) = (u8)t38;  // cold
                                            u32 v133 = self->mUnk8A8;  // cold
                                            u32 t39 = (u32)(v133 + v111);  // cold
                                            self->mUnk8A8 = t39;  // cold
                                        }
                                    }
                                }
                            }
                        }
                    }
                    u64 v134 = self->mUnk48;
                    if (!(v134 == 0)) {
                        u32 v135 = (u32)self->mUnk1C;
                        u32 t40 = (u32)(v135 & 0xF8u);
                        u32 v136 = self->mUnk80;
                        u32 v137 = self->mUnk268;
                        u64 v138 = At<u64>((void*)v134, 0x0);
                        u32 t41 = (u32)((((t40 == 0xD8u) ? v136 != 0x0u : 0) ? v137 != 0x0u : 0) ? 1 : 0);
                        u64 v139 = At<u64>((void*)v138, 0x10);
                        ((void (*)(u64, void*, u64))v139)(v134, (u8*)self + 0x40, (u64)t41);
                    }
                    u64 v140 = self->mUnk30;
                    u32 v141 = At<u32>((void*)v140, 0x4C);
                    if (!(v141 > 0x4u)) {
                        u32 t42 = (u32)(0x1u << (v141 & 31));
                        if (!((u32)(t42 & 0x15u) == 0)) {
                            u32 v142 = self->mUnk268;
                            if (!(v142 == 0)) {
                                f32 v143 = At<f32>((void*)v140, 0x50);
                                f32 t43 = __builtin_fabsf(v143);
                                f32 v144 = At<f32>(G_71013BEEAC, 0);
                                if (!(t43 < v144)) {
                                    f32 v145 = self->mUnkA00;  // cold
                                    f32 t44 = __builtin_fabsf(v145);  // cold
                                    if (t44 < v144) {  // cold
                                        self->mUnkA00 = v143;  // cold
                                    } else {
                                        if (!(!(v145 > v143))) {  // cold
                                            self->mUnkA00 = v143;  // cold
                                        }
                                    }
                                } else {
                                    self->mUnkA04 = 0x1;
                                }
                            }
                        }
                    }
                    u32 v146 = At<u32>(G_7101A2AC74, 0);
                    u64 r47 = Fn_CEntityComponent_SendState(self, (u64)v146, a1);
                    m106 = r47;
                    break;
                }
            }
        }
        m113 = m106;
    }

}
