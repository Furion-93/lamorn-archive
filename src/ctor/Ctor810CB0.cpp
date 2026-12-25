// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 5 to Fn_710078A110; gen_ctor counted 0 (ldp / big-frame miscount) and kept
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

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Result Fn_71001F3140(void*) __asm__("Fn_71001F3140");
Result Fn_710078A110(u64, u64, u64, u64, u64, void*, void*, void*, f32, f32, u64, u64, u64, u64, u64) __asm__("Fn_710078A110");
void Fn_7100811138(u64, void*, void*, void*) __asm__("Fn_7100811138");
void Fn_7100811198(u64, void*, void*, void*) __asm__("Fn_7100811198");
void Fn_71008112F4(void*, void*, void*, void*, void*, void*, u64, void*, f32) __asm__("Fn_71008112F4");
void Fn_7100811364(void*, u64, void*) __asm__("Fn_7100811364");
void Fn_7100811550(void*, f32, f32, f32) __asm__("Fn_7100811550");
void Fn_7100812C28(void*, void*, u64, void*) __asm__("Fn_7100812C28");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 Fn_Get788BC0(u64, u64) __asm__("_Z9Get788BC0P9Obj788BC0Ph");
Floats3f Fn_Get788EB0(u64, u64) __asm__("_Z9Get788EB0P9Obj788EB0Ph");
f32 Fn_Get81178C(void*, void*, f32, f32, f32) __asm__("_Z9Get81178CP9Obj81178CPhfff");
Floats3f Fn_Init650794_Init(void*, void*) __asm__("_ZN10Init6507944InitERKj");
Result Fn_Init8119C0(void*, u64, void*, void*, void*, void*, f32) __asm__("_Z10Init8119C0P9Obj8119C0mPhS1_mmf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj810CB0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x84];
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    f32 mUnkE0;  // 0xE0
    u8 mPadE4[0x18C];
    f32 mUnk270;  // 0x270
    f32 mUnk274;  // 0x274
    u8 mPad278[0x8];
    f32 mUnk280;  // 0x280
    f32 mUnk284;  // 0x284
    u8 mPad288[0x80];
    f32 mUnk308;  // 0x308
    u8 mPad30C[0x28];
    f32 mUnk334;  // 0x334
    u32 mUnk338;  // 0x338
    u8 mPad33C[0x8];
    u32 mUnk344;  // 0x344
    u8 mPad348[0x108];
    f32 mUnk450;  // 0x450
    u8 mPad454[0x8];
    f32 mUnk45C;  // 0x45C
    f32 mUnk460;  // 0x460
    f32 mUnk464;  // 0x464
    f32 mUnk468;  // 0x468
};

u64 Init810CB0(Obj810CB0* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x7100810CB0
u64 Init810CB0(Obj810CB0* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 loc40[0x150];
    alignas(8) u8 loc28[0x18];
    alignas(16) u8 loc0[0x28];
    Fn_7100811364(self, a1, a4);
    u64 v0 = At<u64>(a2, 0x38);
    f32 v1 = At<f32>((void*)v0, 0x3C);
    f32 v2 = At<f32>((void*)v0, 0x40);
    f32 v3 = At<f32>((void*)v0, 0x44);
    Fn_7100811550((u8*)self + 0x58, v1, v2, v3);
    u64 v4 = (u64)(s32)At<u32>(a2, 0x1D0);
    u32 m49;
    u32 m48;
    f32 m41;
    if ((u32)v4 == 0) {
        m49 = 0x0;
        m48 = 0x0;
        m41 = 0.0f;
    } else {
        u64 v5 = At<u64>(a2, 0x1D8);
        u64 t0 = (u64)(v4 << 4);
        u32 m34;
        u32 m33;
        f32 m26;
        u64 l0 = 0x0;
        for (;;) {
            u64 t1 = (u64)((u8*)v5) + l0;
            u64 v6 = At<u64>((void*)t1, 0x0);
            u32 v7 = At<u32>((void*)v6, 0x8);
            u32 t2 = (u32)((v7 == 0x46u) ? 1 : 0);
            if (v7 == 0x46u) {
                Fn_7100811198(v6, (u8*)self + 0x300, (u8*)self + 0x348, (u8*)self + 0xD0);
                u32 v8 = (u32)At<u8>((void*)v6, 0x330);
                u64 t3 = (u64)((v8 == 0x0u) ? (u64)(u64)((u8*)v6 + 0x300) : (u64)(u64)((u8*)v6 + 0x32C));
                u64 v9 = (u64)(s32)At<u32>(a2, 0x1D0);
                f32 v10 = At<f32>((void*)t3, 0x0);
                if ((u32)v9 == 0) {
                    m34 = 0x1;
                    m33 = 0x1;
                    m26 = v10;
                    break;
                } else {
                    u64 v11 = At<u64>(a2, 0x1D8);
                    u64 t4 = (u64)(v11 + (v9 << 4));
                    u32 m7;
                    u64 l1 = v11;
                    for (;;) {
                        u64 v12 = At<u64>((void*)l1, 0x0);
                        u32 v13 = At<u32>((void*)v12, 0x8);
                        if (v13 == 0x43u) {
                            Fn_7100811138(v12, (u8*)self + 0x300, (u8*)self + 0x348, (u8*)self + 0xD0);
                            m7 = 0x1;
                            break;
                        } else {
                            if ((u64)(u64)((u8*)l1 + 0x10) != t4) {
                                l1 = (u64)(u64)(u8*)l1 + 0x10;
                                continue;
                            } else {
                                m7 = t2;
                                break;
                            }
                        }
                    }
                    m34 = m7;
                    m33 = t2;
                    m26 = v10;
                    break;
                }
            } else {
                if (t0 != (u64)(u64)((u8*)l0 + 0x10)) {
                    l0 = (u64)(u64)(u8*)l0 + 0x10;
                    continue;
                } else {
                    u64 t5 = (u64)(v5 + (v4 << 4));
                    u32 m19;
                    u64 l2 = v5;
                    for (;;) {
                        u64 v14 = At<u64>((void*)l2, 0x0);
                        u32 v15 = At<u32>((void*)v14, 0x8);
                        if (v15 == 0x43u) {
                            Fn_7100811138(v14, (u8*)self + 0x300, (u8*)self + 0x348, (u8*)self + 0xD0);
                            m19 = 0x1;
                            break;
                        } else {
                            if ((u64)(u64)((u8*)l2 + 0x10) != t5) {
                                l2 = (u64)(u64)(u8*)l2 + 0x10;
                                continue;
                            } else {
                                m19 = t2;
                                break;
                            }
                        }
                    }
                    m34 = m19;
                    m33 = t2;
                    m26 = 0.0f;
                    break;
                }
            }
        }
        m49 = m34;
        m48 = m33;
        m41 = m26;
    }
    u32 v16 = At<u32>(a4, 0x0);
    u64 r5 = Fn_FindKind7AA90231(a1, (u64)v16);
    u64 m91;
    if (r5 == 0) {
        m91 = r5;
    } else {
        u64 v17 = At<u64>((void*)r5, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x10);
        u64 r6 = ((u64 (*)(u64))v18)(r5);
        u64 m72;
        if ((u32)r6 != 0x3FFFCCB4u) {
            m72 = r6;
        } else {
            u64 v19 = At<u64>(a2, 0x38);
            Fn_memcpy((loc40 + 0xA8), v19, 0x30);
            u64 v20 = At<u64>((void*)r5, 0x0);
            u64 v21 = At<u64>((void*)v20, 0xC8);
            u64 r8 = ((u64 (*)(u64))v21)(r5);
            f32 v22 = At<f32>((void*)r8, 0xF8);
            new ((loc40 + 0x9C)) Result(Fn_71001F3140((loc40 + 0xA8)));
            if (m49 == 0) {
                u64 v23 = At<u64>((void*)r5, 0x0);
                u64 v24 = At<u64>((void*)v23, 0xA8);
                u64 r10 = ((u64 (*)(u64, u64))v24)(r5, a1);
                Fn_memcpy((loc40 + 0x6C), r10, 0x30);
                u64 v25 = At<u64>(a2, 0x38);
                Fn_7100812C28((u8*)self + 0x348, (loc40 + 0x6C), v25, (loc40 + 0x9C));
                f32 v26 = self->mUnk450;
                f32 v27 = G_71013BEF24;
                f32 v28 = G_71013BE4D4;
                f32 t6 = v26 * -10.0f;
                f32 v29 = At<f32>(loc40, 0x9C);
                f32 t7 = t6 * v27;
                f32 t8 = v29 + t7;
                f32 t9 = t8 * v28;
                At<f32>(loc40, 0x9C) = t8;
                self->mUnk280 = t8;
                self->mUnk270 = t8;
                f32 t10 = t9 + -15.0f;
                f32 t11 = t10 / 35.0f;
                f32 t12 = 0.0f - t11;
                f32 t13 = (t12 >= 0.0f) ? 0.0f : t11;
                f32 t14 = t13 + -1.0f;
                f32 t15 = t13 * 60.0f;
                f32 t16 = (t14 >= 0.0f) ? 60.0f : t15;
                self->mUnk284 = t16;
                self->mUnk274 = t16;
                Floats3f r13 = Fn_Init650794_Init((u8*)self + 0x300, (loc40 + 0x9C));
                f32 v30 = At<f32>(loc40, 0x9C);
                f32 t17 = v30 * v28;
                u32 v31 = At<u32>(loc40, 0xA0);
                self->mUnkD4 = v31;
                self->mUnkD8 = v31;
                u64 v32 = self->mUnk10;
                f32 r14 = Fn_EvaluateCurveAt((u8*)v32 + 0x78, 0x0, t17, r13.f1, r13.f2);
                f32 v33 = self->mUnk308;
                At<f32>(loc40, 0x30) = r14;
                u64 v34 = self->mUnk10;
                At<f32>(loc40, 0x0) = v33;
                At<u8>(loc40, 0x34) = 0x1;
                Fn_71008112F4((u8*)self + 0x348, (u8*)v34 + 0x48, (u8*)v34 + 0x8, (u8*)v34 + 0x78, (u8*)v34 + 0xA8, (loc40 + 0x0), r5, (loc40 + 0x30), v22);
            } else {
                f32 v35 = self->mUnk308;
                f32 t18 = (m48 != 0x0u) ? m41 : v35;
                At<f32>(loc40, 0x9C) = t18;
            }
            u32 v36 = At<u32>(loc40, 0xA4);
            u64 v37 = At<u64>(loc40, 0x9C);
            self->mUnk344 = v36;
            At<u64>(self, 0x33C) = v37;
            f32 v38 = At<f32>(a2, 0x394);
            self->mUnk338 = v36;
            self->mUnk468 = v38;
            f32 v39 = self->mUnkE0;
            self->mUnk334 = v39;
            u64 v40 = At<u64>((void*)r5, 0x0);
            u64 v41 = At<u64>((void*)v40, 0xA8);
            u64 r16 = ((u64 (*)(u64, u64, f32))v41)(r5, a1, v39);
            Fn_memcpy((loc40 + 0x6C), r16, 0x30);
            u64 v42 = At<u64>((void*)r5, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x88);
            Floats3f r18 = ((Floats3f (*)(u64, u64, void*))v43)(r5, a1, a2);
            At<f32>(loc40, 0x60) = r18.f0;
            At<f32>(loc40, 0x64) = r18.f1;
            At<f32>(loc40, 0x68) = r18.f2;
            f32 r19 = Fn_Get81178C(self, (loc40 + 0x9C), v22, r18.f1, r18.f2);
            f32 v44 = self->mUnkE0;
            At<f32>(loc40, 0x0) = v44;
            new ((loc40 + 0x30)) Result(Fn_Init8119C0(self, a1, (loc40 + 0x9C), (loc40 + 0x0), (loc40 + 0x6C), (loc40 + 0x60), r19));
            u64 v45 = self->mUnk18;
            u64 v46 = self->mUnk28;
            u64 v47 = self->mUnk38;
            u64 v48 = self->mUnk48;
            Floats3f r21 = Fn_Get788EB0(r5, a1);
            u64 v49 = self->mUnk10;
            At<f32>(loc28, 0xC) = r21.f0;
            At<f32>(loc28, 0x10) = r21.f1;
            At<f32>(loc28, 0x14) = r21.f2;
            f32 v50 = At<f32>(loc40, 0x74);
            f32 v51 = At<f32>(loc40, 0x84);
            At<f32>(loc28, 0x0) = v50;
            At<f32>(loc28, 0x4) = v51;
            f32 v52 = At<f32>(loc40, 0x94);
            f32 v53 = At<f32>((void*)v49, 0x3C);
            u64 v54 = At<u64>((void*)r5, 0x20);
            At<f32>(loc28, 0x8) = v52;
            u64 r22 = Fn_Get788BC0(a1, v54);
            u32 t19 = (u32)((u32)r22 & 0x1u);
            At<u8>(loc0, 0x20) = (u8)t19;
            At<u8>(loc0, 0x18) = 0x1;
            At<void*>(loc0, 0x0) = (loc40 + 0x30);
            At<void*>(loc0, 0x8) = (u8*)self + 0x58;
            At<void*>(loc0, 0x10) = a4;
            new ((loc40 + 0x0)) Result(Fn_710078A110(a1, v45, v46, v47, v48, (loc28 + 0xC), (loc40 + 0x60), (loc28 + 0x0), v53, 0.0f, (u64)At<void*>(loc0, 0x0), (u64)At<void*>(loc0, 0x8), (u64)At<void*>(loc0, 0x10), (u64)At<u8>(loc0, 0x18), (u64)At<u8>(loc0, 0x20)));
            u64 r24 = Fn_memcpy((loc40 + 0x30), (u64)(u64)(loc40 + 0x0), 0x30);
            f32 v55 = At<f32>(loc40, 0xB4);
            f32 v56 = At<f32>(loc40, 0xC4);
            f32 v57 = At<f32>(loc40, 0x38);
            f32 v58 = At<f32>(loc40, 0x3C);
            f32 t20 = v55 - v58;
            f32 v59 = At<f32>(loc40, 0x48);
            f32 v60 = At<f32>(loc40, 0x4C);
            f32 t21 = v56 - v60;
            f32 v61 = At<f32>(loc40, 0x30);
            f32 v62 = At<f32>(loc40, 0x34);
            f32 v63 = At<f32>(loc40, 0x40);
            f32 v64 = At<f32>(loc40, 0x44);
            f32 t22 = t21 * v63;
            f32 t23 = __builtin_elementwise_fma(t20, v61, t22);
            f32 v65 = At<f32>(loc40, 0xD4);
            f32 t24 = t21 * v59;
            f32 t25 = t21 * v64;
            f32 v66 = At<f32>(loc40, 0x58);
            f32 v67 = At<f32>(loc40, 0x5C);
            f32 t26 = __builtin_elementwise_fma(t20, v57, t24);
            f32 t27 = __builtin_elementwise_fma(t20, v62, t25);
            f32 t28 = v65 - v67;
            f32 v68 = At<f32>(loc40, 0x50);
            f32 v69 = At<f32>(loc40, 0x54);
            f32 t29 = __builtin_elementwise_fma(t28, v69, t27);
            f32 t30 = __builtin_elementwise_fma(t28, v68, t23);
            self->mUnk460 = t29;
            f32 t31 = __builtin_elementwise_fma(t28, v66, t26);
            self->mUnk45C = t30;
            self->mUnk464 = t31;
            m72 = r24;
        }
        m91 = m72;
    }
    return m91;
}
