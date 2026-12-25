// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_710022CE58; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

Result Fn_710022CE58(u64, void*, void*, u64, u64, void*, void*, u64, f32, f32, f32, f32, u64) __asm__("Fn_710022CE58");
u64 Fn_71002B9910(u64, void*, u64, u64, u64, void*, void*, u64, u64, u64, u64, f32) __asm__("Fn_71002B9910");
u64 Fn_71003C5C9C(u64) __asm__("Fn_71003C5C9C");
u64 Fn_7100466160(u64) __asm__("Fn_7100466160");
u64 Fn_71006593B8(u64, void*, void*, u64, u32, f32) __asm__("Fn_71006593B8");
u64 Fn_71007D2E0C(u64) __asm__("Fn_71007D2E0C");
u64 Fn_7100AD32D0(u64) __asm__("Fn_7100AD32D0");
Result Fn_7100AD32E0(u64, void*) __asm__("Fn_7100AD32E0");
bool Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindEntity5B4E08(u64, u64) __asm__("_Z16FindEntity5B4E08RK8ParamSetP11EntityWorld");
Result Fn_Holder94D234_GetRef(u64) __asm__("_ZNK12Holder94D2346GetRefEv");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");

struct ObjAD309C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

u64 InitAD309C(ObjAD309C* self, u64 a1, u64 a2);

// 0x7100AD309C
u64 InitAD309C(ObjAD309C* self, u64 a1, u64 a2) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0xE0];
    u64 r0 = Fn_7100AD32D0(a2);
    u64 m40;
    if (r0 == 0) {
        m40 = r0;
    } else {
        u64 r1 = Fn_71007D2E0C(r0);
        u64 m36;
        if (r1 == 0) {
            m36 = r1;
        } else {
            u64 r2 = Fn_FindEntity5B4E08(r1, a1);
            u64 m32;
            if (r2 == 0) {
                m32 = r2;
            } else {
                u64 v0 = At<u64>((void*)r2, 0xA8);
                new ((loc20 + 0x4C)) Result(Fn_Holder94D234_GetRef(r0));
                u32 v1 = (u32)At<u8>(loc20, 0x7C);
                u64 m29;
                if (v1 == 0) {
                    m29 = 0x0;
                } else {
                    f32 v2 = At<f32>(loc20, 0x58);
                    f32 v3 = At<f32>(loc20, 0x68);
                    f32 v4 = At<f32>(loc20, 0x78);
                    At<u32>(loc20, 0xBC) = 0x0;
                    At<f32>(loc20, 0x40) = v2;
                    At<f32>(loc20, 0x44) = v3;
                    u32 v5 = self->mUnk18;
                    At<f32>(loc20, 0x48) = v4;
                    u64 r4 = Fn_71006593B8(v0, (loc20 + 0x40), (loc20 + 0xBC), (u64)v5, 0x0, 0.0f);
                    u64 m26;
                    if ((u32)r4 != 0) {
                        u64 r5 = Fn_7100466160(v0);
                        u64 m16;
                        if (r5 == 0) {
                            u64 v6 = self->mUnk08;
                            new ((loc20 + 0x30)) Result(Fn_7100AD32E0(a2, (u8*)v6 + 0x8));
                            u32 v7 = (u32)At<u8>(loc20, 0x3C);
                            u32 m5;
                            if (v7 == 0) {
                                m5 = 0x0;
                            } else {
                                bool r7 = Fn_CanNormalizeVec((loc20 + 0x30));
                                u32 m3;
                                if (!r7) {
                                    m3 = 0x1;
                                } else {
                                    f32 r8 = Fn_Normalize((loc20 + 0x30));
                                    u64 v8 = At<u64>(loc20, 0x30);
                                    At<u64>(loc20, 0x20) = v8;
                                    u32 v9 = At<u32>(loc20, 0x38);
                                    At<u32>(loc20, 0x28) = v9;
                                    u64 v10 = self->mUnk08;
                                    u32 v11 = At<u32>((void*)v10, 0x14);
                                    f32 m1;
                                    if (v11 == 0x2u) {
                                        u32 v12 = (u32)At<u8>((void*)v10, 0x2C);
                                        f32 m0;
                                        if (v12 == 0) {
                                            f32 v13 = At<f32>((void*)v10, 0x24);
                                            m0 = v13;
                                        } else {
                                            m0 = r8;
                                        }
                                        m1 = m0;
                                    } else {
                                        f32 v14 = At<f32>((void*)v10, 0x24);
                                        m1 = v14;
                                    }
                                    f32 v15 = At<f32>((void*)v10, 0x28);
                                    f32 v16 = At<f32>((void*)v0, 0xBAC);
                                    f32 v17 = At<f32>((void*)v0, 0xBA8);
                                    u32 v18 = self->mUnk18;
                                    u64 r9 = Fn_71003C5C9C(v0);
                                    u32 v19 = At<u32>((void*)v0, 0xC08);
                                    At<u32>(loc0, 0x0) = 0xFFFFFFFF;
                                    new ((loc20 + 0x0)) Result(Fn_710022CE58(v0, (loc20 + 0x40), (loc20 + 0x20), (u64)v18, (u64)(u32)r9, (u8*)v0 + 0xBF0, (u8*)v0 + 0xBF4, (u64)v19, m1, v15, v16, v17, (u64)At<u32>(loc0, 0x0)));
                                    u32 v20 = (u32)At<u8>(loc20, 0x1C);
                                    u32 v21 = (u32)At<u8>(loc20, 0x18);
                                    u32 t0 = (u32)(((v20 != 0x0u) ? v21 == 0x0u : 0) ? 1 : 0);
                                    m3 = t0;
                                }
                                m5 = m3;
                            }
                            m16 = (u64)m5;
                        } else {
                            u32 v22 = self->mUnk18;
                            u64 r11 = Fn_71003C5C9C(v0);
                            u64 v23 = self->mUnk08;
                            u32 v24 = (u32)At<u8>((void*)v0, 0xD13);
                            u32 v25 = At<u32>((void*)v0, 0xC08);
                            f32 v26 = At<f32>((void*)v23, 0x28);
                            u64 r12 = Fn_71002B9910(r5, (loc20 + 0x40), (u64)v22, (u64)(u32)r11, (u64)v24, (u8*)v0 + 0xBF0, (u8*)v0 + 0xBF4, (u64)v25, 0x1, 0x0, 0x0, v26);
                            u64 m14;
                            if (r12 == 0) {
                                m14 = r12;
                            } else {
                                u64 v27 = At<u64>((void*)r12, 0x150);
                                Floats3f r13 = Fn_Mtx34MulPoint((u8*)r5 + 0x235F0, (u8*)v27 + 0x4);
                                At<f32>(loc20, 0x40) = r13.f0;
                                At<f32>(loc20, 0x44) = r13.f1;
                                At<f32>(loc20, 0x48) = r13.f2;
                                u64 v28 = self->mUnk08;
                                new ((loc20 + 0x30)) Result(Fn_7100AD32E0(a2, (u8*)v28 + 0x8));
                                u32 v29 = (u32)At<u8>(loc20, 0x3C);
                                u32 m12;
                                if (v29 == 0) {
                                    m12 = 0x0;
                                } else {
                                    bool r15 = Fn_CanNormalizeVec((loc20 + 0x30));
                                    u32 m10;
                                    if (!r15) {
                                        m10 = 0x1;
                                    } else {
                                        f32 r16 = Fn_Normalize((loc20 + 0x30));
                                        u64 v30 = At<u64>(loc20, 0x30);
                                        At<u64>(loc20, 0x20) = v30;
                                        u32 v31 = At<u32>(loc20, 0x38);
                                        At<u32>(loc20, 0x28) = v31;
                                        u64 v32 = self->mUnk08;
                                        u32 v33 = At<u32>((void*)v32, 0x14);
                                        f32 m8;
                                        if (v33 == 0x2u) {
                                            u32 v34 = (u32)At<u8>((void*)v32, 0x2C);
                                            f32 m7;
                                            if (v34 == 0) {
                                                f32 v35 = At<f32>((void*)v32, 0x24);
                                                m7 = v35;
                                            } else {
                                                m7 = r16;
                                            }
                                            m8 = m7;
                                        } else {
                                            f32 v36 = At<f32>((void*)v32, 0x24);
                                            m8 = v36;
                                        }
                                        f32 v37 = At<f32>((void*)v32, 0x28);
                                        f32 v38 = At<f32>((void*)v0, 0xBAC);
                                        f32 v39 = At<f32>((void*)v0, 0xBA8);
                                        u32 v40 = self->mUnk18;
                                        u64 r17 = Fn_71003C5C9C(v0);
                                        u32 v41 = At<u32>((void*)v0, 0xC08);
                                        At<u32>(loc0, 0x0) = 0xFFFFFFFF;
                                        new ((loc20 + 0x0)) Result(Fn_710022CE58(v0, (loc20 + 0x40), (loc20 + 0x20), (u64)v40, (u64)(u32)r17, (u8*)v0 + 0xBF0, (u8*)v0 + 0xBF4, (u64)v41, m8, v37, v38, v39, (u64)At<u32>(loc0, 0x0)));
                                        u32 v42 = (u32)At<u8>(loc20, 0x1C);
                                        u32 v43 = (u32)At<u8>(loc20, 0x18);
                                        u32 t1 = (u32)(((v42 != 0x0u) ? v43 == 0x0u : 0) ? 1 : 0);
                                        m10 = t1;
                                    }
                                    m12 = m10;
                                }
                                m14 = (u64)m12;
                            }
                            m16 = m14;
                        }
                        m26 = m16;
                    } else {
                        f32 v44 = At<f32>(loc20, 0xBC);
                        f32 v45 = At<f32>(loc20, 0x44);
                        f32 t2 = v45 - v44;
                        At<f32>(loc20, 0x44) = t2;
                        u64 v46 = self->mUnk08;
                        new ((loc20 + 0x30)) Result(Fn_7100AD32E0(a2, (u8*)v46 + 0x8));
                        u32 v47 = (u32)At<u8>(loc20, 0x3C);
                        u32 m24;
                        if (v47 == 0) {
                            m24 = 0x0;
                        } else {
                            bool r20 = Fn_CanNormalizeVec((loc20 + 0x30));
                            u32 m22;
                            if (!r20) {
                                m22 = 0x1;
                            } else {
                                f32 r21 = Fn_Normalize((loc20 + 0x30));
                                u64 v48 = At<u64>(loc20, 0x30);
                                At<u64>(loc20, 0x20) = v48;
                                u32 v49 = At<u32>(loc20, 0x38);
                                At<u32>(loc20, 0x28) = v49;
                                u64 v50 = self->mUnk08;
                                u32 v51 = At<u32>((void*)v50, 0x14);
                                f32 m20;
                                if (v51 == 0x2u) {
                                    u32 v52 = (u32)At<u8>((void*)v50, 0x2C);
                                    f32 m19;
                                    if (v52 == 0) {
                                        f32 v53 = At<f32>((void*)v50, 0x24);
                                        m19 = v53;
                                    } else {
                                        m19 = r21;
                                    }
                                    m20 = m19;
                                } else {
                                    f32 v54 = At<f32>((void*)v50, 0x24);
                                    m20 = v54;
                                }
                                f32 v55 = At<f32>((void*)v50, 0x28);
                                f32 v56 = At<f32>((void*)v0, 0xBAC);
                                f32 v57 = At<f32>((void*)v0, 0xBA8);
                                u32 v58 = self->mUnk18;
                                u64 r22 = Fn_71003C5C9C(v0);
                                u32 v59 = At<u32>((void*)v0, 0xC08);
                                At<u32>(loc0, 0x0) = 0xFFFFFFFF;
                                new ((loc20 + 0x0)) Result(Fn_710022CE58(v0, (loc20 + 0x40), (loc20 + 0x20), (u64)v58, (u64)(u32)r22, (u8*)v0 + 0xBF0, (u8*)v0 + 0xBF4, (u64)v59, m20, v55, v56, v57, (u64)At<u32>(loc0, 0x0)));
                                u32 v60 = (u32)At<u8>(loc20, 0x1C);
                                u32 v61 = (u32)At<u8>(loc20, 0x18);
                                u32 t3 = (u32)(((v60 != 0x0u) ? v61 == 0x0u : 0) ? 1 : 0);
                                m22 = t3;
                            }
                            m24 = m22;
                        }
                        m26 = (u64)m24;
                    }
                    m29 = m26;
                }
                m32 = m29;
            }
            m36 = m32;
        }
        m40 = m36;
    }
    return m40;
}
