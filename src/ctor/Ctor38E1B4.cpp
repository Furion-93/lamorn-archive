// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_710038E4C0(void*, u64, void*) __asm__("Fn_710038E4C0");
void Fn_EventPoster_Post(void*, u64, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj38E1B4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x20];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x10];
    u64 mUnk80;  // 0x80
};

void Init38E1B4(Obj38E1B4* self, u64 a1, u8* a2, u8* a3);

// 0x710038E1B4
void Init38E1B4(Obj38E1B4* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0xF0];
    u64 v0 = self->mUnk40;
    u64 v1 = (u64)(s32)self->mUnk38;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 3));
        if (!(v0 == t0)) {
            new ((frame + 0x3C)) Result(Fn_710038E4C0(self, a1, a2));
            u32 v2 = (u32)At<u8>(frame, 0x6C);
            if (!(v2 == 0)) {
                u64 v3 = self->mUnk20;
                f32 v4 = At<f32>(frame, 0x48);
                f32 v5 = At<f32>(frame, 0x58);
                f32 v6 = At<f32>(frame, 0x68);
                u64 v7 = At<u64>((void*)v3, 0x38);
                f32 v8 = At<f32>((void*)v7, 0x8);
                f32 v9 = At<f32>((void*)v7, 0xC);
                f32 v10 = At<f32>((void*)v7, 0x18);
                f32 v11 = At<f32>((void*)v7, 0x1C);
                f32 t1 = v11 * v10;
                f32 v12 = At<f32>((void*)v7, 0x28);
                f32 v13 = At<f32>((void*)v7, 0x2C);
                f32 t2 = __builtin_elementwise_fma(v9, v8, t1);
                f32 t3 = v5 * v10;
                f32 t4 = __builtin_elementwise_fma(v8, v4, t3);
                u32 v14 = (u32)At<u8>((void*)v0, 0x4);
                f32 t5 = __builtin_elementwise_fma(v13, v12, t2);
                f32 t6 = __builtin_elementwise_fma(v12, v6, t4);
                u32 t7 = (u32)((t6 >= t5) ? 1 : 0);
                if (v14 != t7) {
                    u32 v15 = (u32)self->mUnk1C;
                    u32 t8 = (u32)(v15 & 0xF8u);
                    if (!(t8 != 0xD8u)) {
                        u32 v16 = At<u32>((void*)v0, 0x0);
                        At<u32>(frame, 0x0) = v16;
                        u32 t9 = (u32)((t6 >= t5) ? 0xB3A8EC22u : 0x5FA695CEu);
                        At<u8>(frame, 0x34) = 0x1;
                        Fn_memcpy((frame + 0x4), (frame + 0x3C), 0x30);
                        At<u64>(frame, 0x70) = 0x0;
                        At<void*>(frame, 0x78) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v17 = self->mUnk10;
                        u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x30);
                        if (!((u32)v18 == 0)) {
                            u64 v19 = At<u64>((void*)v17, 0x38);
                            u64 t14 = (u64)(v18 << 6);
                            u64 l0 = v19;
                            u64 l1 = t14;
                            for (;;) {
                                u32 v20 = At<u32>((void*)l0, 0x0);
                                if (v20 == t9) {
                                    Fn_FireConnection(self, a1, l0, (frame + 0x70), (frame + 0x0));
                                }
                                u64 t15 = (u64)(l1 - 0x40ull);
                                if (l1 != 0x40ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x40);
                                    u64 nl1 = t15;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        ReleaseRefAtWarm1((u8*)frame + 0x78);
                        if (!(t6 >= t5)) {
                            u64 v25 = self->mUnk68;
                            if (!(v25 == 0)) {
                                u64 l2 = v25;
                                for (;;) {
                                    u64 v26 = At<u64>((void*)l2, 0x18);
                                    u64 v27 = At<u64>((void*)l2, 0x20);
                                    u64 v28 = At<u64>((void*)l2, 0x28);
                                    u64 t20 = (u64)(v26 + (u64)((s64)v28 >> 1));
                                    u64 m5;
                                    if ((((u32)v28 >> 0) & 1) == 0) {
                                        m5 = v27;
                                    } else {
                                        u64 v29 = At<u64>((void*)t20, 0x0);
                                        u64 t21 = (u64)((u8*)v29) + v27;
                                        u64 v30 = At<u64>((void*)t21, 0x0);
                                        m5 = v30;
                                    }
                                    u64 v31 = At<u64>((void*)l2, 0x10);
                                    ((void (*)(u64, u64, void*, void*))m5)(t20, a1, a2, self);
                                    if (v31 == 0) {
                                        break;
                                    } else {
                                        l2 = v31;
                                        continue;
                                    }
                                }
                            }
                        } else {
                            u64 v32 = self->mUnk80;
                            if (v32 != 0) {
                                u64 l3 = v32;
                                for (;;) {
                                    u64 v33 = At<u64>((void*)l3, 0x18);
                                    u64 v34 = At<u64>((void*)l3, 0x20);
                                    u64 v35 = At<u64>((void*)l3, 0x28);
                                    u64 t22 = (u64)(v33 + (u64)((s64)v35 >> 1));
                                    u64 m15;
                                    if ((((u32)v35 >> 0) & 1) == 0) {
                                        m15 = v34;
                                    } else {
                                        u64 v36 = At<u64>((void*)t22, 0x0);
                                        u64 t23 = (u64)((u8*)v36) + v34;
                                        u64 v37 = At<u64>((void*)t23, 0x0);
                                        m15 = v37;
                                    }
                                    u64 v38 = At<u64>((void*)l3, 0x10);
                                    ((void (*)(u64, u64, void*, void*))m15)(t22, a1, a2, self);
                                    if (v38 == 0) {
                                        break;
                                    } else {
                                        l3 = v38;
                                        continue;
                                    }
                                }
                            }
                        }
                        u64 v39 = self->mUnk30;
                        u32 v40 = (u32)At<u8>((void*)v39, 0xC);
                        if ((v40 == 0) || (!(t6 >= t5))) {
                            u32 v41 = (u32)At<u8>((void*)v39, 0xD);
                            if (!(v41 == 0)) {
                                if (!(t6 >= t5)) {
                                    At<u64>(frame, 0x0) = 0x0;
                                    At<void*>(frame, 0x8) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    Fn_EventPoster_Post(self, 0x49435456, (frame + 0x0));
                                    ReleaseRefAtWarm1((u8*)frame + 0x8);
                                    At<u8>(a3, 0x1FC) = 0x1;
                                }
                            }
                        } else {
                            At<u64>(frame, 0x0) = 0x0;
                            At<void*>(frame, 0x8) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_EventPoster_Post(self, 0x49435456, (frame + 0x0));
                            ReleaseRefAtWarm1((u8*)frame + 0x8);
                            At<u8>(a3, 0x1FC) = 0x1;
                        }
                    }
                    At<u8>((void*)v0, 0x4) = (u8)t7;
                }
            }
        }
    } else {
        u32 v55 = At<u32>(a2, 0x0);
        u64 t48 = (u64)(v1 << 3);
        u64 l4 = t48;
        u64 l5 = v0;
        for (;;) {
            u32 v56 = At<u32>((void*)l5, 0x0);
            if (v56 != v55) {
                u64 t49 = (u64)(l4 - 0x8ull);
                if (l4 != 0x8ull) {
                    u64 nl4 = t49;
                    u64 nl5 = (u64)((u64)l5 + 0x8);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            } else {
                u64 t50 = (u64)(v0 + (v1 << 3));
                if (l5 == t50) {
                    break;
                } else {
                    new ((frame + 0x3C)) Result(Fn_710038E4C0(self, a1, a2));
                    u32 v57 = (u32)At<u8>(frame, 0x6C);
                    if (v57 == 0) {
                        break;
                    } else {
                        u64 v58 = self->mUnk20;
                        f32 v59 = At<f32>(frame, 0x48);
                        f32 v60 = At<f32>(frame, 0x58);
                        f32 v61 = At<f32>(frame, 0x68);
                        u64 v62 = At<u64>((void*)v58, 0x38);
                        f32 v63 = At<f32>((void*)v62, 0x8);
                        f32 v64 = At<f32>((void*)v62, 0xC);
                        f32 v65 = At<f32>((void*)v62, 0x18);
                        f32 v66 = At<f32>((void*)v62, 0x1C);
                        f32 t51 = v66 * v65;
                        f32 v67 = At<f32>((void*)v62, 0x28);
                        f32 v68 = At<f32>((void*)v62, 0x2C);
                        f32 t52 = __builtin_elementwise_fma(v64, v63, t51);
                        f32 t53 = v60 * v65;
                        f32 t54 = __builtin_elementwise_fma(v63, v59, t53);
                        u32 v69 = (u32)At<u8>((void*)l5, 0x4);
                        f32 t55 = __builtin_elementwise_fma(v68, v67, t52);
                        f32 t56 = __builtin_elementwise_fma(v67, v61, t54);
                        u32 t57 = (u32)((t56 >= t55) ? 1 : 0);
                        if (v69 != t57) {
                            u32 v70 = (u32)self->mUnk1C;
                            u32 t58 = (u32)(v70 & 0xF8u);
                            if (!(t58 != 0xD8u)) {
                                u32 v71 = At<u32>((void*)l5, 0x0);
                                At<u32>(frame, 0x0) = v71;
                                u32 t59 = (u32)((t56 >= t55) ? 0xB3A8EC22u : 0x5FA695CEu);
                                At<u8>(frame, 0x34) = 0x1;
                                Fn_memcpy((frame + 0x4), (frame + 0x3C), 0x30);
                                At<u64>(frame, 0x70) = 0x0;
                                At<void*>(frame, 0x78) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v72 = self->mUnk10;
                                u64 v73 = (u64)(s32)At<u32>((void*)v72, 0x30);
                                if (!((u32)v73 == 0)) {
                                    u64 v74 = At<u64>((void*)v72, 0x38);
                                    u64 t64 = (u64)(v73 << 6);
                                    u64 l6 = v74;
                                    u64 l7 = t64;
                                    for (;;) {
                                        u32 v75 = At<u32>((void*)l6, 0x0);
                                        if (v75 == t59) {
                                            Fn_FireConnection(self, a1, l6, (frame + 0x70), (frame + 0x0));
                                        }
                                        u64 t65 = (u64)(l7 - 0x40ull);
                                        if (l7 != 0x40ull) {
                                            u64 nl6 = (u64)((u64)l6 + 0x40);
                                            u64 nl7 = t65;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                ReleaseRefAtWarm1((u8*)frame + 0x78);
                                if (!(t56 >= t55)) {
                                    u64 v80 = self->mUnk68;
                                    if (!(v80 == 0)) {
                                        u64 l8 = v80;
                                        for (;;) {
                                            u64 v81 = At<u64>((void*)l8, 0x18);
                                            u64 v82 = At<u64>((void*)l8, 0x20);
                                            u64 v83 = At<u64>((void*)l8, 0x28);
                                            u64 t70 = (u64)(v81 + (u64)((s64)v83 >> 1));
                                            u64 m81;
                                            if ((((u32)v83 >> 0) & 1) == 0) {
                                                m81 = v82;
                                            } else {
                                                u64 v84 = At<u64>((void*)t70, 0x0);
                                                u64 t71 = (u64)((u8*)v84) + v82;
                                                u64 v85 = At<u64>((void*)t71, 0x0);
                                                m81 = v85;
                                            }
                                            u64 v86 = At<u64>((void*)l8, 0x10);
                                            ((void (*)(u64, u64, void*, void*))m81)(t70, a1, a2, self);
                                            if (v86 == 0) {
                                                break;
                                            } else {
                                                l8 = v86;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v87 = self->mUnk80;
                                    if (v87 != 0) {
                                        u64 l9 = v87;
                                        for (;;) {
                                            u64 v88 = At<u64>((void*)l9, 0x18);
                                            u64 v89 = At<u64>((void*)l9, 0x20);
                                            u64 v90 = At<u64>((void*)l9, 0x28);
                                            u64 t72 = (u64)(v88 + (u64)((s64)v90 >> 1));
                                            u64 m91;
                                            if ((((u32)v90 >> 0) & 1) == 0) {
                                                m91 = v89;
                                            } else {
                                                u64 v91 = At<u64>((void*)t72, 0x0);
                                                u64 t73 = (u64)((u8*)v91) + v89;
                                                u64 v92 = At<u64>((void*)t73, 0x0);
                                                m91 = v92;
                                            }
                                            u64 v93 = At<u64>((void*)l9, 0x10);
                                            ((void (*)(u64, u64, void*, void*))m91)(t72, a1, a2, self);
                                            if (v93 == 0) {
                                                break;
                                            } else {
                                                l9 = v93;
                                                continue;
                                            }
                                        }
                                    }
                                }
                                u64 v94 = self->mUnk30;
                                u32 v95 = (u32)At<u8>((void*)v94, 0xC);
                                if ((v95 == 0) || (!(t56 >= t55))) {
                                    u32 v96 = (u32)At<u8>((void*)v94, 0xD);
                                    if (!(v96 == 0)) {
                                        if (!(t56 >= t55)) {
                                            At<u64>(frame, 0x0) = 0x0;
                                            At<void*>(frame, 0x8) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            Fn_EventPoster_Post(self, 0x49435456, (frame + 0x0));
                                            ReleaseRefAtWarm1((u8*)frame + 0x8);
                                            At<u8>(a3, 0x1FC) = 0x1;
                                        }
                                    }
                                } else {
                                    At<u64>(frame, 0x0) = 0x0;
                                    At<void*>(frame, 0x8) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    Fn_EventPoster_Post(self, 0x49435456, (frame + 0x0));
                                    ReleaseRefAtWarm1((u8*)frame + 0x8);
                                    At<u8>(a3, 0x1FC) = 0x1;
                                }
                            }
                            At<u8>((void*)l5, 0x4) = (u8)t57;
                            break;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}
