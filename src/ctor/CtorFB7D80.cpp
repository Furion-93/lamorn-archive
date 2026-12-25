// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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
u64 Fn_710057828C(u64) __asm__("Fn_710057828C");
u64 Fn_GetHandleFlag5C5208(u64, u64, void*) __asm__("_Z19GetHandleFlag5C5208P14FlagTableOwnerjPb");
u64 Fn_LookupName632F00(u64, u64, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_SetHandleFlag(u64, u64, u64) __asm__("_Z13SetHandleFlagP14FlagTableOwnerjb");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjFB7D80 {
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

u64 Fn_7100FB7D80(ObjFB7D80* self, u64 a1, u32 a2, u64 a3) __asm__("Fn_7100FB7D80");

// 0x7100FB7D80
u64 Fn_7100FB7D80(ObjFB7D80* self, u64 a1, u32 a2, u64 a3) {
    alignas(16) u8 frame[0xCD0];
    u32 t0 = (u32)((u32)a3 | (u32)a2);
    u64 m52;
    if (((t0 >> 31) & 1) != 0) {
        m52 = (u64)(u64)self;
    } else {
        u32 v0 = (u32)self->mUnk1C;
        u32 v1 = self->mUnk38;
        u32 t1 = (u32)(v0 & 0xF8u);
        u64 m49;
        if ((t1 == 0xD8u) ? (s32)v1 <= (s32)(u32)a3 : 1) {
            m49 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk40;
            u64 t2 = (u64)(((u64)(u32)a3 & 0xFFFFFFFF) << 4);
            u64 t3 = (u64)((u8*)v2) + t2;
            u32 v3 = At<u32>((void*)t3, 0x0);
            u64 m45;
            if ((s32)v3 <= (s32)(u32)a2) {
                m45 = (u64)(u64)self;
            } else {
                u32 v4 = self->mUnk18;
                u64 r0 = Fn_71000D2F10(a1, (u64)v4);
                u64 m41;
                if (r0 == 0) {
                    m41 = r0;
                } else {
                    u64 v5 = self->mUnk40;
                    At<u8>(frame, 0xC6C) = 0x0;
                    u64 t4 = (u64)(v5 + ((u64)(u32)a3 << 4));
                    u64 v6 = At<u64>((void*)t4, 0x8);
                    u64 t5 = (u64)((u8*)v6) + ((u64)(u32)(u32)a2 << 2);
                    u32 v7 = At<u32>((void*)t5, 0x0);
                    u64 r1 = Fn_GetHandleFlag5C5208(r0, (u64)v7, (frame + 0xC6C));
                    u64 m37;
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        m37 = r1;
                    } else {
                        u32 v8 = (u32)At<u8>(frame, 0xC6C);
                        u64 m33;
                        if (v8 == 0) {
                            m33 = r1;
                        } else {
                            u64 v9 = self->mUnk30;
                            u64 v10 = At<u64>((void*)v9, 0x20);
                            u64 t6 = (u64)(v10 + ((u64)(u32)a3 << 5));
                            u64 v11 = At<u64>((void*)t6, 0x18);
                            u64 t7 = (u64)(v11 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);
                            u64 v12 = At<u64>((void*)t7, 0x98);
                            if (v12 == 0) {
                                u64 v13 = At<u64>((void*)t7, 0xA0);  // warm 1
                                u64 t8 = (u64)(v11 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);  // warm 1
                                u64 v14 = At<u64>((void*)t8, 0xA8);  // warm 1
                                u64 t9 = (u64)(v13 | v14);  // warm 1
                                if (t9 != 0) {  // warm 1
                                    u64 v15 = self->mUnk20;  // warm 1
                                    u64 v16 = At<u64>((void*)v15, 0x38);  // warm 1
                                    Fn_memcpy((frame + 0xC3C), v16, 0x30);  // warm 1
                                    u64 v17 = At<u64>((void*)v9, 0x20);  // warm 1
                                    u64 t10 = (u64)(v17 + ((u64)(u32)a3 << 5));  // warm 1
                                    u64 v18 = At<u64>((void*)t10, 0x18);  // warm 1
                                    u64 t11 = (u64)(v18 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);  // warm 1
                                    u64 v19 = At<u64>((void*)t11, 0x128);  // warm 1
                                    u64 m0;  // warm 1
                                    if (v19 == 0) {  // warm 1
                                        m0 = v15;  // warm 1
                                    } else {
                                        u64 t12 = (u64)(v18 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);  // cold
                                        u64 t13 = (u64)(t12 + 0x118ull);  // cold
                                        u64 r3 = Fn_LookupName632F00(r0, t13, 0x3);  // cold
                                        new ((frame + 0xC3C)) Result(Fn_NodeMatrixA7714(r0, (u64)(u32)r3));  // cold
                                        u64 v20 = self->mUnk20;  // cold
                                        m0 = v20;  // cold
                                    }
                                    u32 v21 = self->mUnk18;  // cold
                                    u64 r5 = Fn_710057828C(m0);  // cold
                                    u64 v22 = self->mUnk20;  // cold
                                    u64 r6 = Fn_710049BE64(v22);  // cold
                                    u64 v23 = self->mUnk30;  // cold
                                    u64 v24 = At<u64>((void*)v23, 0x20);  // cold
                                    u64 t14 = (u64)(v24 + ((u64)(u32)a3 << 5));  // cold
                                    u64 v25 = At<u64>((void*)t14, 0x18);  // cold
                                    At<u8>(frame, 0xC38) = 0x0;  // cold
                                    u64 t15 = (u64)(v25 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);  // cold
                                    u64 v26 = self->mUnk20;  // cold
                                    u64 t16 = (u64)(t15 + 0x98ull);  // cold
                                    u32 v27 = At<u32>((void*)v26, 0x18);  // cold
                                    At<u8>(frame, 0xC28) = 0x0;  // cold
                                    At<u8>(frame, 0x68) = 0x0;  // cold
                                    At<u8>(frame, 0x8) = 0x0;  // cold
                                    At<void*>(frame, 0x10) = (frame + 0x70);  // cold
                                    At<void*>(frame, 0x18) = (frame + 0x38);  // cold
                                    At<u64>(frame, 0x0) = (u64)v27;  // cold
                                    At<u64>(frame, 0x20) = 0x0;  // cold
                                    At<u64>(frame, 0x28) = 0xFFFFFFFF;  // cold
                                    Fn_7100268CC8(a1, (u64)v21, (u64)(u32)r5, r6, (frame + 0xC3C), G_71013CB16C, t16, (frame + 0xC30), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));  // cold
                                    u32 v28 = (u32)At<u8>(frame, 0x68);  // cold
                                    if (v28 != 0) {  // cold
                                        Fn_710029F348((frame + 0x38));  // cold
                                    }
                                    Fn_71002FFFD4((frame + 0x70));  // cold
                                } else {
                                    u64 t17 = (u64)(v11 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);  // cold
                                    u64 v29 = self->mUnk20;  // cold
                                    u64 v30 = At<u64>((void*)t17, 0xB0);  // cold
                                    u64 v31 = At<u64>((void*)v29, 0x38);  // cold
                                    Fn_memcpy((frame + 0xC3C), v31, 0x30);  // cold
                                    if (v30 != 0) {  // cold
                                        u64 v32 = At<u64>((void*)v9, 0x20);  // cold
                                        u64 t18 = (u64)(v32 + ((u64)(u32)a3 << 5));  // cold
                                        u64 v33 = At<u64>((void*)t18, 0x18);  // cold
                                        u64 t19 = (u64)(v33 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);  // cold
                                        u64 v34 = At<u64>((void*)t19, 0x128);  // cold
                                        u64 m3;  // cold
                                        if (v34 == 0) {  // cold
                                            m3 = v29;  // cold
                                        } else {
                                            u64 t20 = (u64)(v33 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);  // cold
                                            u64 t21 = (u64)(t20 + 0x118ull);  // cold
                                            u64 r11 = Fn_LookupName632F00(r0, t21, 0x3);  // cold
                                            new ((frame + 0xC3C)) Result(Fn_NodeMatrixA7714(r0, (u64)(u32)r11));  // cold
                                            u64 v35 = self->mUnk20;  // cold
                                            m3 = v35;  // cold
                                        }
                                        u32 v36 = self->mUnk18;  // cold
                                        u64 r13 = Fn_710057828C(m3);  // cold
                                        u64 v37 = self->mUnk20;  // cold
                                        u64 r14 = Fn_710049BE64(v37);  // cold
                                        u64 v38 = self->mUnk30;  // cold
                                        u64 v39 = At<u64>((void*)v38, 0x20);  // cold
                                        u64 t22 = (u64)(v39 + ((u64)(u32)a3 << 5));  // cold
                                        u64 v40 = At<u64>((void*)t22, 0x18);  // cold
                                        At<u8>(frame, 0xC38) = 0x0;  // cold
                                        u64 t23 = (u64)(v40 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);  // cold
                                        u64 v41 = self->mUnk20;  // cold
                                        u64 t24 = (u64)(t23 + 0x98ull);  // cold
                                        u32 v42 = At<u32>((void*)v41, 0x18);  // cold
                                        At<u8>(frame, 0xC28) = 0x0;  // cold
                                        At<u8>(frame, 0x68) = 0x0;  // cold
                                        At<u8>(frame, 0x8) = 0x0;  // cold
                                        At<void*>(frame, 0x10) = (frame + 0x70);  // cold
                                        At<void*>(frame, 0x18) = (frame + 0x38);  // cold
                                        At<u64>(frame, 0x0) = (u64)v42;  // cold
                                        At<u64>(frame, 0x20) = 0x0;  // cold
                                        At<u64>(frame, 0x28) = 0xFFFFFFFF;  // cold
                                        Fn_7100268CC8(a1, (u64)v36, (u64)(u32)r13, r14, (frame + 0xC3C), G_71013CB16C, t24, (frame + 0xC30), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));  // cold
                                        u32 v43 = (u32)At<u8>(frame, 0x68);  // cold
                                        if (v43 != 0) {  // cold
                                            Fn_710029F348((frame + 0x38));  // cold
                                        }
                                        Fn_71002FFFD4((frame + 0x70));  // cold
                                    }
                                }
                            } else {
                                u64 v44 = self->mUnk20;
                                u64 v45 = At<u64>((void*)v44, 0x38);
                                Fn_memcpy((frame + 0xC3C), v45, 0x30);
                                u64 v46 = At<u64>((void*)v9, 0x20);
                                u64 t25 = (u64)(v46 + ((u64)(u32)a3 << 5));
                                u64 v47 = At<u64>((void*)t25, 0x18);
                                u64 t26 = (u64)(v47 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);
                                u64 v48 = At<u64>((void*)t26, 0x128);
                                u64 m22;
                                if (v48 == 0) {
                                    m22 = v44;
                                } else {
                                    u64 t27 = (u64)(v47 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);
                                    u64 t28 = (u64)(t27 + 0x118ull);
                                    u64 r19 = Fn_LookupName632F00(r0, t28, 0x3);
                                    new ((frame + 0xC3C)) Result(Fn_NodeMatrixA7714(r0, (u64)(u32)r19));
                                    u64 v49 = self->mUnk20;
                                    m22 = v49;
                                }
                                u32 v50 = self->mUnk18;
                                u64 r21 = Fn_710057828C(m22);
                                u64 v51 = self->mUnk20;
                                u64 r22 = Fn_710049BE64(v51);
                                u64 v52 = self->mUnk30;
                                u64 v53 = At<u64>((void*)v52, 0x20);
                                u64 t29 = (u64)(v53 + ((u64)(u32)a3 << 5));
                                u64 v54 = At<u64>((void*)t29, 0x18);
                                At<u8>(frame, 0xC38) = 0x0;
                                u64 t30 = (u64)(v54 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x130u);
                                u64 v55 = self->mUnk20;
                                u64 t31 = (u64)(t30 + 0x98ull);
                                u32 v56 = At<u32>((void*)v55, 0x18);
                                At<u8>(frame, 0xC28) = 0x0;
                                At<u8>(frame, 0x68) = 0x0;
                                At<u8>(frame, 0x8) = 0x0;
                                At<void*>(frame, 0x10) = (frame + 0x70);
                                At<void*>(frame, 0x18) = (frame + 0x38);
                                At<u64>(frame, 0x0) = (u64)v56;
                                At<u64>(frame, 0x20) = 0x0;
                                At<u64>(frame, 0x28) = 0xFFFFFFFF;
                                Fn_7100268CC8(a1, (u64)v50, (u64)(u32)r21, r22, (frame + 0xC3C), G_71013CB16C, t31, (frame + 0xC30), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
                                u32 v57 = (u32)At<u8>(frame, 0x68);
                                if (v57 != 0) {
                                    Fn_710029F348((frame + 0x38));  // cold
                                }
                                Fn_71002FFFD4((frame + 0x70));
                            }
                            u64 v58 = self->mUnk40;
                            u64 t32 = (u64)(v58 + ((u64)(u32)a3 << 4));
                            u64 v59 = At<u64>((void*)t32, 0x8);
                            u64 t33 = (u64)((u8*)v59) + ((u64)(u32)a2 << 2);
                            u32 v60 = At<u32>((void*)t33, 0x0);
                            u64 r26 = Fn_SetHandleFlag(r0, (u64)v60, 0x0);
                            m33 = r26;
                        }
                        m37 = m33;
                    }
                    m41 = m37;
                }
                m45 = m41;
            }
            m49 = m45;
        }
        m52 = m49;
    }
    return m52;
}
