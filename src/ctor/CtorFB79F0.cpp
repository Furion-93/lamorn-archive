// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 6 to Fn_7100268CC8; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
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

extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
u64 Fn_71000D2F10(u64, u64) __asm__("Fn_71000D2F10");
void Fn_7100268CC8(u64, u64, u64, u64, void*, void*, u64, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100268CC8");
void Fn_710029F348(void*) __asm__("Fn_710029F348");
void Fn_71002FFFD4(void*) __asm__("Fn_71002FFFD4");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u32 Fn_710057828C(u64) __asm__("Fn_710057828C");
void Fn_GetHandleFlag5C5208(u64, u64, void*) __asm__("_Z19GetHandleFlag5C5208P14FlagTableOwnerjPb");
u32 Fn_LookupName632F00(u64, u64, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_SetHandleFlag(u64, u64, u64) __asm__("_Z13SetHandleFlagP14FlagTableOwnerjb");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjFB79F0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Fn_7100FB79F0(ObjFB79F0* self, u64 a1, u32 a2, u32 a3) __asm__("Fn_7100FB79F0");

// 0x7100FB79F0
void Fn_7100FB79F0(ObjFB79F0* self, u64 a1, u32 a2, u32 a3) {
    alignas(16) u8 frame[0xCF0];
    u32 t0 = (u32)((u32)a3 | (u32)a2);
    At<u64>(frame, 0x38) = a1;
    if (!(((t0 >> 31) & 1) != 0)) {
        u32 v0 = (u32)self->mUnk1C;
        u32 v1 = self->mUnk38;
        u32 t1 = (u32)(v0 & 0xF8u);
        if (!((t1 == 0xD8u) ? (s32)v1 <= (s32)(u32)a3 : 1)) {
            u32 v2 = self->mUnk18;
            u64 v3 = At<u64>(frame, 0x38);
            u64 r0 = Fn_71000D2F10(v3, (u64)v2);
            if (!(r0 == 0)) {
                u64 v4 = self->mUnk40;
                u64 t2 = (u64)(((u64)(u32)a3 & 0xFFFFFFFF) << 4);
                u64 t3 = (u64)((u8*)v4) + t2;
                u32 v5 = At<u32>((void*)t3, 0x0);
                if (!((s32)v5 < (s32)0x1u)) {
                    u64 t4 = (u64)((u64)(u32)a3 << 4);
                    At<u64>(frame, 0x40) = t4;
                    u64 l0 = 0x0;
                    u64 l1 = 0x98;
                    u64 l2 = v4;
                    for (;;) {
                        u64 t5 = (u64)(l2 + ((u64)(u32)a3 << 4));
                        u64 v6 = At<u64>((void*)t5, 0x8);
                        u64 t6 = (u64)&((f32*)(v6))[l0];
                        u32 v7 = At<u32>((void*)t6, 0x0);
                        u64 m54;
                        if ((u32)(v7 + 0x1u) == 0) {
                            m54 = l2;
                        } else {
                            At<u8>(frame, 0xC84) = 0x0;
                            u64 t7 = (u64)((u8*)v6) + (l0 << 2);
                            u32 v8 = At<u32>((void*)t7, 0x0);
                            Fn_GetHandleFlag5C5208(r0, (u64)v8, (frame + 0xC84));
                            u32 m7;
                            if (v7 == (u32)a2) {
                                m7 = 0x0;
                            } else {
                                u64 v9 = self->mUnk30;
                                u64 v10 = At<u64>((void*)v9, 0x20);
                                u64 t8 = (u64)(v10 + ((u64)(u32)a3 << 5));
                                u64 v11 = At<u64>((void*)t8, 0x18);
                                u64 t9 = (u64)((u8*)v11) + l1;
                                u64 v12 = At<u64>((void*)t9, 0x0);
                                u32 m4;
                                if (v12 == 0) {
                                    u64 t10 = (u64)(v11 + l1);
                                    u64 v13 = At<u64>((void*)t10, 0x8);
                                    u64 v14 = At<u64>((void*)t10, 0x10);
                                    u64 t11 = (u64)(v13 | v14);
                                    u32 m2;
                                    if (t11 != 0) {
                                        u32 v15 = (u32)At<u8>(frame, 0xC84);
                                        u32 t12 = (u32)((v15 != 0x0u) ? 1 : 0);
                                        m2 = t12;
                                    } else {
                                        u64 v16 = At<u64>((void*)t10, 0x18);
                                        u32 m0;
                                        if (v16 != 0) {
                                            u32 v17 = (u32)At<u8>(frame, 0xC84);
                                            u32 t13 = (u32)((v17 != 0x0u) ? 1 : 0);
                                            m0 = t13;
                                        } else {
                                            m0 = 0x0;
                                        }
                                        m2 = m0;
                                    }
                                    m4 = m2;
                                } else {
                                    u32 v18 = (u32)At<u8>(frame, 0xC84);
                                    u32 t14 = (u32)((v18 != 0x0u) ? 1 : 0);
                                    m4 = t14;
                                }
                                m7 = m4;
                            }
                            u64 v19 = self->mUnk40;
                            At<u8>(frame, 0xC80) = 0x0;
                            u64 t15 = (u64)(v19 + ((u64)(u32)a3 << 4));
                            u64 v20 = At<u64>((void*)t15, 0x8);
                            u64 t16 = (u64)((u8*)v20) + (l0 << 2);
                            u32 v21 = At<u32>((void*)t16, 0x0);
                            Fn_GetHandleFlag5C5208(r0, (u64)v21, (frame + 0xC80));
                            u32 m15;
                            if (v7 != (u32)a2) {
                                m15 = 0x0;
                            } else {
                                u64 v22 = self->mUnk30;
                                u64 v23 = At<u64>((void*)v22, 0x20);
                                u64 t17 = (u64)(v23 + ((u64)(u32)a3 << 5));
                                u64 v24 = At<u64>((void*)t17, 0x18);
                                u64 t18 = (u64)(v24 + l1);
                                u64 v25 = At<u64>((void*)t18, -0x80);
                                u32 m12;
                                if (v25 == 0) {
                                    u64 v26 = At<u64>((void*)t18, -0x78);
                                    u64 v27 = At<u64>((void*)t18, -0x70);
                                    u64 t19 = (u64)(v26 | v27);
                                    u32 m10;
                                    if (t19 != 0) {
                                        u32 v28 = (u32)At<u8>(frame, 0xC80);
                                        u32 t20 = (u32)((v28 == 0x0u) ? 1 : 0);
                                        m10 = t20;
                                    } else {
                                        u64 v29 = At<u64>((void*)t18, -0x68);
                                        u32 m8;
                                        if (v29 != 0) {
                                            u32 v30 = (u32)At<u8>(frame, 0xC80);
                                            u32 t21 = (u32)((v30 == 0x0u) ? 1 : 0);
                                            m8 = t21;
                                        } else {
                                            m8 = 0x0;
                                        }
                                        m10 = m8;
                                    }
                                    m12 = m10;
                                } else {
                                    u32 v31 = (u32)At<u8>(frame, 0xC80);
                                    u32 t22 = (u32)((v31 == 0x0u) ? 1 : 0);
                                    m12 = t22;
                                }
                                m15 = m12;
                            }
                            u64 v32 = self->mUnk20;
                            u64 v33 = At<u64>((void*)v32, 0x38);
                            Fn_memcpy((frame + 0xC50), v33, 0x30);
                            u32 t23 = (u32)(m7 | m15);
                            if (!(t23 != 0x1u)) {
                                u64 v34 = self->mUnk30;
                                u64 v35 = At<u64>((void*)v34, 0x20);
                                u64 t24 = (u64)(v35 + ((u64)(u32)a3 << 5));
                                u64 v36 = At<u64>((void*)t24, 0x18);
                                u64 t25 = (u64)(v36 + l1);
                                u64 v37 = At<u64>((void*)t25, 0x90);
                                if (!(v37 == 0)) {
                                    u64 t26 = (u64)(t25 + 0x80ull);
                                    u32 r4 = Fn_LookupName632F00(r0, t26, 0x3);
                                    new ((frame + 0x80)) Result(Fn_NodeMatrixA7714(r0, (u64)r4));
                                    Fn_memcpy((frame + 0xC50), (u64)(u64)(frame + 0x80), 0x30);
                                }
                            }
                            if (!(m7 == 0)) {
                                u64 v38 = self->mUnk20;
                                u32 v39 = self->mUnk18;
                                u32 r7 = Fn_710057828C(v38);
                                u64 v40 = self->mUnk20;
                                u64 r8 = Fn_710049BE64(v40);
                                u64 v41 = self->mUnk30;
                                u64 v42 = self->mUnk20;
                                u64 v43 = At<u64>(frame, 0x38);
                                u64 v44 = At<u64>((void*)v41, 0x20);
                                u32 v45 = At<u32>((void*)v42, 0x18);
                                u64 t27 = (u64)(v44 + ((u64)(u32)a3 << 5));
                                u64 v46 = At<u64>((void*)t27, 0x18);
                                At<u8>(frame, 0xC4C) = 0x0;
                                At<u8>(frame, 0xC38) = 0x0;
                                At<u8>(frame, 0x78) = 0x0;
                                At<u8>(frame, 0x8) = 0x0;
                                At<u64>(frame, 0x0) = (u64)v45;
                                u64 t28 = (u64)(v46 + l1);
                                At<u64>(frame, 0x20) = 0x0;
                                At<u64>(frame, 0x28) = 0xFFFFFFFF;
                                At<void*>(frame, 0x18) = (frame + 0x48);
                                At<void*>(frame, 0x10) = (frame + 0x80);
                                Fn_7100268CC8(v43, (u64)v39, (u64)r7, r8, (frame + 0xC50), G_71013CB16C, t28, (frame + 0xC44), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
                                u32 v47 = (u32)At<u8>(frame, 0x78);
                                if (v47 != 0) {
                                    Fn_710029F348((frame + 0x48));
                                }
                                Fn_71002FFFD4((frame + 0x80));
                            }
                            if (!(m15 == 0)) {
                                u64 v48 = self->mUnk20;
                                u32 v49 = self->mUnk18;
                                u32 r12 = Fn_710057828C(v48);
                                u64 v50 = self->mUnk20;
                                u64 r13 = Fn_710049BE64(v50);
                                u64 v51 = self->mUnk30;
                                u64 v52 = self->mUnk20;
                                u64 v53 = At<u64>(frame, 0x38);
                                u64 v54 = At<u64>((void*)v51, 0x20);
                                u32 v55 = At<u32>((void*)v52, 0x18);
                                u64 t29 = (u64)(v54 + ((u64)(u32)a3 << 5));
                                u64 v56 = At<u64>((void*)t29, 0x18);
                                At<u8>(frame, 0xC4C) = 0x0;
                                At<u8>(frame, 0xC38) = 0x0;
                                At<u8>(frame, 0x78) = 0x0;
                                At<u8>(frame, 0x8) = 0x0;
                                At<u64>(frame, 0x0) = (u64)v55;
                                u64 t30 = (u64)(v56 + l1);
                                u64 t31 = (u64)(t30 - 0x80ull);
                                At<u64>(frame, 0x20) = 0x0;
                                At<u64>(frame, 0x28) = 0xFFFFFFFF;
                                At<void*>(frame, 0x18) = (frame + 0x48);
                                At<void*>(frame, 0x10) = (frame + 0x80);
                                Fn_7100268CC8(v53, (u64)v49, (u64)r12, r13, (frame + 0xC50), G_71013CB16C, t31, (frame + 0xC44), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
                                u32 v57 = (u32)At<u8>(frame, 0x78);
                                if (v57 != 0) {
                                    Fn_710029F348((frame + 0x48));
                                }
                                Fn_71002FFFD4((frame + 0x80));
                            }
                            u64 v58 = self->mUnk40;
                            u32 t32 = (u32)((v7 == (u32)a2) ? 1 : 0);
                            u64 t33 = (u64)(v58 + ((u64)(u32)a3 << 4));
                            u64 v59 = At<u64>((void*)t33, 0x8);
                            u64 t34 = (u64)((u8*)v59) + (l0 << 2);
                            u32 v60 = At<u32>((void*)t34, 0x0);
                            Fn_SetHandleFlag(r0, (u64)v60, (u64)t32);
                            u64 v61 = self->mUnk40;
                            m54 = v61;
                        }
                        u64 v62 = At<u64>(frame, 0x40);
                        u64 t35 = (u64)((u8*)m54) + v62;
                        u64 v63 = (u64)(s32)At<u32>((void*)t35, 0x0);
                        if ((s64)(u64)(u64)((u8*)l0 + 0x1) < (s64)v63) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x130;
                            u64 nl2 = m54;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}
