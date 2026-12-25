// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101823D28 __asm__("g_7101823D28");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71002179E0(void*, u64) __asm__("Fn_71002179E0");
void Fn_710069CD74(u64, u64, void*) __asm__("Fn_710069CD74");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats3f Fn_SafeNormalizedXZ2181AC(void*) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj217728 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x69C];
    u32 mUnk724;  // 0x724
    u8 mPad728[0x49];
    u8 mUnk771;  // 0x771
};

void Init217728(Obj217728* self, u64 a1, f32 f0);

// 0x7100217728
void Init217728(Obj217728* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    Fn_71002179E0(self, a1);
    u32 v0 = self->mUnk724;
    if ((u32)(v0 + 0x1u) != 0) {
        u32 v1 = self->mUnk80;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64))v4)(v2);
        u64 v5 = At<u64>((void*)v2, 0x2E8);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        u32 v8 = (u32)At<u16>((void*)v7, 0x14);
        u64 t3 = (u64)((u8*)v7) + (u64)v8;
        u64 v9 = At<u64>((void*)t3, 0x0);
        if (v9 == 0) {
            u64 v10 = self->mUnk20;
            self->mUnk724 = 0xFFFFFFFF;
            u32 v11 = self->mUnk18;
            At<u32>(loc8, 0x0) = v11;
            u64 v12 = At<u64>((void*)v10, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Fn_memcpy((loc8 + 0x4), v12, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v13 = self->mUnk10;
            u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x30);
            if (!((u32)v14 == 0)) {
                u64 v15 = At<u64>((void*)v13, 0x38);
                u64 t8 = (u64)(v14 << 6);
                u64 l0 = v15;
                u64 l1 = t8;
                for (;;) {
                    u32 v16 = At<u32>((void*)l0, 0x0);
                    if (v16 == 0x173D6AA3u) {
                        Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                    }
                    u64 t9 = (u64)(l1 - 0x40ull);
                    if (l1 != 0x40ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x40);
                        u64 nl1 = t9;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v17 = At<u64>(loc8, 0x40);
            u32 m5;
            u32 t11 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m5 = t11;
            if (!((s32)m5 > (s32)0x0u)) {
                u64 v18 = At<u64>(loc8, 0x40);
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x8);
                ((void (*)(u64))v20)(v18);
            }
        } else {
            u32 v21 = self->mUnk724;
            u64 v22 = G_7101823D28;
            u64 l2 = v9;
            for (;;) {
            cont3:;
                u64 v23 = At<u64>((void*)l2, 0x20);
                if (v23 == 0) {
                    u64 v24 = At<u64>((void*)l2, 0x10);
                    if (v24 != 0) {
                        l2 = v24;
                        continue;
                    } else {
                        u64 v25 = self->mUnk20;
                        self->mUnk724 = 0xFFFFFFFF;
                        u32 v26 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v26;
                        u64 v27 = At<u64>((void*)v25, 0x38);
                        At<u8>(loc8, 0x34) = 0x1;
                        Fn_memcpy((loc8 + 0x4), v27, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v28 = self->mUnk10;
                        u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x30);
                        if (!((u32)v29 == 0)) {
                            u64 v30 = At<u64>((void*)v28, 0x38);
                            u64 t18 = (u64)(v29 << 6);
                            u64 l3 = v30;
                            u64 l4 = t18;
                            for (;;) {
                                u32 v31 = At<u32>((void*)l3, 0x0);
                                if (v31 == 0x173D6AA3u) {
                                    Fn_FireConnection(self, a1, l3, (loc8 + 0x38), (loc8 + 0x0));
                                }
                                u64 t19 = (u64)(l4 - 0x40ull);
                                if (l4 != 0x40ull) {
                                    u64 nl3 = (u64)((u64)l3 + 0x40);
                                    u64 nl4 = t19;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v32 = At<u64>(loc8, 0x40);
                        u32 m13;
                        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m13 = t21;
                        if ((s32)m13 > (s32)0x0u) {
                            break;
                        } else {
                            u64 v33 = At<u64>(loc8, 0x40);
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x8);
                            ((void (*)(u64))v35)(v33);
                            break;
                        }
                    }
                } else {
                    u64 l5 = v23;
                    for (;;) {
                        u32 v36 = At<u32>((void*)l2, 0x18);
                        u64 t24 = (u64)((u64)v36 & 0xFull);
                        u64 t25 = (u64)&((u64*)(v22))[t24];
                        u64 v37 = At<u64>((void*)t25, 0x0);
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x10);
                        u64 r8 = ((u64 (*)(u64, u64, u32))v39)(v37, l2, (u64)v21);
                        if (r8 != 0) {
                            goto brk3;
                        } else {
                            u64 v40 = At<u64>((void*)l5, 0x10);
                            if (v40 != 0) {
                                l5 = v40;
                                continue;
                            } else {
                                u64 v41 = At<u64>((void*)l2, 0x10);
                                if (v41 != 0) {
                                    l2 = v41;
                                    goto cont3;
                                } else {
                                    u64 v42 = self->mUnk20;
                                    self->mUnk724 = 0xFFFFFFFF;
                                    u32 v43 = self->mUnk18;
                                    At<u32>(loc8, 0x0) = v43;
                                    u64 v44 = At<u64>((void*)v42, 0x38);
                                    At<u8>(loc8, 0x34) = 0x1;
                                    Fn_memcpy((loc8 + 0x4), v44, 0x30);
                                    At<u64>(loc8, 0x38) = 0x0;
                                    At<void*>(loc8, 0x40) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v45 = self->mUnk10;
                                    u64 v46 = (u64)(s32)At<u32>((void*)v45, 0x30);
                                    if (!((u32)v46 == 0)) {
                                        u64 v47 = At<u64>((void*)v45, 0x38);
                                        u64 t30 = (u64)(v46 << 6);
                                        u64 l6 = v47;
                                        u64 l7 = t30;
                                        for (;;) {
                                            u32 v48 = At<u32>((void*)l6, 0x0);
                                            if (v48 == 0x173D6AA3u) {
                                                Fn_FireConnection(self, a1, l6, (loc8 + 0x38), (loc8 + 0x0));
                                            }
                                            u64 t31 = (u64)(l7 - 0x40ull);
                                            if (l7 != 0x40ull) {
                                                u64 nl6 = (u64)((u64)l6 + 0x40);
                                                u64 nl7 = t31;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v49 = At<u64>(loc8, 0x40);
                                    u32 m21;
                                    u32 t33 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m21 = t33;
                                    if ((s32)m21 > (s32)0x0u) {
                                        goto brk3;
                                    } else {
                                        u64 v50 = At<u64>(loc8, 0x40);
                                        u64 v51 = At<u64>((void*)v50, 0x0);
                                        u64 v52 = At<u64>((void*)v51, 0x8);
                                        ((void (*)(u64))v52)(v50);
                                        goto brk3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            brk3:;
        }
    }
    u32 v53 = (u32)self->mUnk771;
    if (v53 != 0) {
        u64 v54 = self->mUnk30;
        u32 v55 = (u32)At<u8>((void*)v54, 0xC9);
        if (v55 != 0) {
            u32 v56 = self->mUnk724;
            if ((u32)(v56 + 0x1u) != 0) {
                f32 v57 = At<f32>(self, 0x728);
                f32 v58 = At<f32>(self, 0x768);
                if (!(v57 < v58)) {
                    self->mUnk771 = 0x0;
                    At<u32>(self, 0x728) = 0x0;
                    At<u64>(self, 0x768) = 0x3F80000000000000;
                } else {
                    u32 v59 = self->mUnk84;
                    if (!((u32)(v59 + 0x1u) == 0)) {
                        u64 t36 = (u64)((u64)v59 & 0x1FFFFull);
                        u64 t37 = (u64)((Stride<16>*)(u64)a1 + t36);
                        u64 t38 = (u64)((u8*)t37) + 0x570160ull;
                        u64 v60 = At<u64>((void*)t38, 0x0);
                        if (!(v60 == 0)) {
                            u32 v61 = At<u32>((void*)v60, 0x18);
                            if (!(v61 != v59)) {
                                u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                                u32 t39 = (u32)(v62 & 0x6u);
                                if (!(t39 != 0x2u)) {
                                    u64 v63 = At<u64>((void*)v60, 0x0);
                                    u64 v64 = At<u64>((void*)v63, 0x10);
                                    u64 r12 = ((u64 (*)(u64, f32, f32))v64)(v60, v57, v58);
                                    if (!((u32)r12 != 0xA60A6693u)) {
                                        f32 v65 = At<f32>(self, 0x76C);
                                        f32 t40 = v65 * f0;
                                        f32 v66 = At<f32>(self, 0x768);
                                        f32 v67 = At<f32>(self, 0x728);
                                        f32 t41 = v66 - v67;
                                        f32 t42 = t40 - t41;
                                        f32 t43 = (t42 >= 0.0f) ? t41 : t40;
                                        Floats3f r13 = Fn_SafeNormalizedXZ2181AC((u8*)self + 0x75C);
                                        f32 t44 = r13.f0 * t43;
                                        f32 t45 = r13.f1 * t43;
                                        At<f32>(loc8, 0x0) = t44;
                                        At<f32>(loc8, 0x4) = t45;
                                        f32 t46 = r13.f2 * t43;
                                        At<f32>(loc8, 0x8) = t46;
                                        Fn_710069CD74(v60, a1, (loc8 + 0x0));
                                        f32 v68 = At<f32>(self, 0x728);
                                        f32 t47 = t43 + v68;
                                        At<f32>(self, 0x728) = t47;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            f32 v69 = At<f32>(self, 0x728);
            f32 v70 = At<f32>(self, 0x768);
            if (!(v69 < v70)) {
                self->mUnk771 = 0x0;
                At<u32>(self, 0x728) = 0x0;
                At<u64>(self, 0x768) = 0x3F80000000000000;
            } else {
                u32 v71 = self->mUnk84;
                if (!((u32)(v71 + 0x1u) == 0)) {
                    u64 t48 = (u64)((u64)v71 & 0x1FFFFull);
                    u64 t49 = (u64)((Stride<16>*)(u64)a1 + t48);
                    u64 t50 = (u64)((u8*)t49) + 0x570160ull;
                    u64 v72 = At<u64>((void*)t50, 0x0);
                    if (!(v72 == 0)) {
                        u32 v73 = At<u32>((void*)v72, 0x18);
                        if (!(v73 != v71)) {
                            u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
                            u32 t51 = (u32)(v74 & 0x6u);
                            if (!(t51 != 0x2u)) {
                                u64 v75 = At<u64>((void*)v72, 0x0);
                                u64 v76 = At<u64>((void*)v75, 0x10);
                                u64 r15 = ((u64 (*)(u64, f32, f32))v76)(v72, v69, v70);
                                if (!((u32)r15 != 0xA60A6693u)) {
                                    f32 v77 = At<f32>(self, 0x76C);
                                    f32 t52 = v77 * f0;
                                    f32 v78 = At<f32>(self, 0x768);
                                    f32 v79 = At<f32>(self, 0x728);
                                    f32 t53 = v78 - v79;
                                    f32 t54 = t52 - t53;
                                    f32 t55 = (t54 >= 0.0f) ? t53 : t52;
                                    Floats3f r16 = Fn_SafeNormalizedXZ2181AC((u8*)self + 0x75C);
                                    f32 t56 = r16.f0 * t55;
                                    f32 t57 = r16.f1 * t55;
                                    At<f32>(loc8, 0x0) = t56;
                                    At<f32>(loc8, 0x4) = t57;
                                    f32 t58 = r16.f2 * t55;
                                    At<f32>(loc8, 0x8) = t58;
                                    Fn_710069CD74(v72, a1, (loc8 + 0x0));
                                    f32 v80 = At<f32>(self, 0x728);
                                    f32 t59 = t55 + v80;
                                    At<f32>(self, 0x728) = t59;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
