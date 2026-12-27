// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
u64 Fn_710019195C(u64, void*, u32, u64, f32, f32, f32, f32) __asm__("Fn_710019195C");
u64 Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
void Fn_71004D18A0(void*) __asm__("Fn_71004D18A0");
f32 Fn_7100533D90(void*, void*) __asm__("Fn_7100533D90");
u64 Fn_7101364DA8(void*, void*) __asm__("Fn_7101364DA8");
u64 Fn_CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 Fn_Frame4D173C_HasLengthXZ(u64) __asm__("_ZNK11Frame4D173C11HasLengthXZEv");
Result Fn_Get1364D04(void*, void*, u32) __asm__("_Z10Get1364D04P10Obj1364D04mj");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result Fn_QuatPosToMatrix285734(void*, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");
Floats4f Fn_QuatSlerp(void*, void*, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
f32 Fn_SineRatio(f32, f32, f32) __asm__("_Z9SineRatiofff");
Result Fn_Translated80FA14(u64, void*) __asm__("_Z16Translated80FA14PK8Matrix34PK11Vec3_80FA14");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1364540 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA0];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x8];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0xE0];
    f32 mUnk1C8;  // 0x1C8
    f32 mUnk1CC;  // 0x1CC
    f32 mUnk1D0;  // 0x1D0
    u8 mUnk1D4;  // 0x1D4
    u8 mPad1D5[0x3];
    f32 mUnk1D8;  // 0x1D8
    f32 mUnk1DC;  // 0x1DC
};

u64 Fn_7101364540(Obj1364540* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7101364540");

// 0x7101364540
u64 Fn_7101364540(Obj1364540* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(4) u8 loc14[0xCC];
    alignas(8) u8 loc8[0xC];
    u32 v0 = self->mUnkD8;
    u64 t0 = (u32)v0 & 0x1FFFFu;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    Floats4f r0 = ((Floats4f (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x2E8);
    u64 r1 = Fn_710019195C(v4, a1, (u64)(u32)a2, a3, f0, r0.f1, r0.f2, r0.f3);
    switch (a2) {
        case 0:
            return Fn_7101364DA8(self, a1);
        case 2: {
            u32 v5 = self->mUnkE4;
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v5);
            if (!ent0) {
                m3 = 0x0;
            } else {
                u64 m1;
                u64 m0;
                u64 v6 = (u64)ent0;
                m0 = v6;
                m1 = m0;
                m3 = m1;
            }
            m6 = m3;
            u64 r2 = Fn_CastEntity61E1A4(m6);
            At<u32>((void*)r2, 0x108) = 0x1;
            new ((loc14 + 0x9C)) Result(Fn_Get1364D04(self, a1, 0x0));
            f32 v9 = At<f32>(loc14, 0xA8);
            f32 v10 = At<f32>(loc14, 0xB8);
            At<f32>(loc14, 0x30) = v9;
            At<f32>(loc14, 0x34) = v10;
            f32 v11 = At<f32>(loc14, 0xC8);
            At<f32>(loc14, 0x38) = v11;
            f32 r4 = Fn_7100533D90(a1, (loc14 + 0x30));
            u64 xj4_0 = JUNK_X(0);
            f32 v12 = G_71013BEF18;
            f32 t7 = r4 + -3.0f;
            f32 t8 = __builtin_fabsf(t7);
            u64 m20;
            if (t8 < v12) {
                m20 = xj4_0;
            } else {
                u64 v13 = self->mUnk20;
                f32 t9 = 3.0f - r4;
                u64 v14 = At<u64>((void*)v13, 0x38);
                f32 t10 = t9 * 0.0f;
                At<f32>(loc14, 0x20) = t10;
                At<f32>(loc14, 0x24) = t9;
                At<f32>(loc14, 0x28) = t10;
                new ((loc14 + 0x6C)) Result(Fn_Translated80FA14(v14, (loc14 + 0x20)));
                u32 v15 = self->mUnkE4;
                u64 m14;
                u64 m11;
                EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v15);
                if (!ent1) {
                    m11 = 0x0;
                } else {
                    u64 m9;
                    u64 m8;
                    u64 v16 = (u64)ent1;
                    m8 = v16;
                    m9 = m8;
                    m11 = m9;
                }
                m14 = m11;
                u64 r6 = Fn_CastEntity61E1A4(m14);
                u64 r7 = Fn_7100216650(r6, a1, (loc14 + 0x6C), 0x1, 0x0, 0x0);
                m20 = r7;
            }
            return m20;
        }
        case 1: {
            u64 v19 = self->mUnk20;
            u64 v20 = At<u64>((void*)v19, 0x38);
            u64 r8 = Fn_Frame4D173C_HasLengthXZ(v20);
            u64 m72;
            if ((((u32)r8 >> 0) & 1) == 0) {
                m72 = r8;
            } else {
                Fn_memcpy((loc14 + 0x9C), v20, 0x30);
                Fn_71004D18A0((loc14 + 0x9C));
                u32 v21 = (u32)self->mUnk1D4;
                if (!(v21 == 0)) {
                    f32 v22 = self->mUnk1C8;
                    f32 t15 = __builtin_fabsf(v22);
                    f32 v23 = G_71013BEE0C;
                    if (t15 < v23) {
                        f32 v24 = self->mUnk1CC;
                        f32 t16 = __builtin_fabsf(v24);
                        if (!(t16 < v23)) {
                            u64 v25 = self->mUnk30;
                            f32 v26 = self->mUnk1D8;
                            f32 v27 = At<f32>((void*)v25, 0x250);
                            if (!(!(v26 < v27))) {
                                f32 t17 = v26 + f0;
                                self->mUnk1D8 = t17;
                                f32 v28 = At<f32>((void*)v25, 0x250);
                                f32 t18 = t17 / v28;
                                f32 r11 = Fn_SineRatio(0.0f, t18, 1.0f);
                                f32 v29 = self->mUnk1DC;
                                self->mUnk1DC = r11;
                                f32 v30 = self->mUnk1C8;
                                f32 v31 = self->mUnk1CC;
                                f32 t19 = r11 - v29;
                                f32 v32 = self->mUnk1D0;
                                f32 t20 = t19 * v30;
                                f32 t21 = t19 * v31;
                                At<f32>(loc14, 0x30) = t20;
                                At<f32>(loc14, 0x34) = t21;
                                f32 t22 = t19 * v32;
                                At<f32>(loc14, 0x38) = t22;
                                new ((loc14 + 0x6C)) Result(Fn_Translated80FA14((u64)(u64)(loc14 + 0x9C), (loc14 + 0x30)));
                                Fn_memcpy((loc14 + 0x9C), (u64)(u64)(loc14 + 0x6C), 0x30);
                            }
                        } else {
                            f32 v33 = self->mUnk1D0;
                            f32 t23 = __builtin_fabsf(v33);
                            if (!(t23 < v23)) {
                                u64 v34 = self->mUnk30;
                                f32 v35 = self->mUnk1D8;
                                f32 v36 = At<f32>((void*)v34, 0x250);
                                if (!(!(v35 < v36))) {
                                    f32 t24 = v35 + f0;
                                    self->mUnk1D8 = t24;
                                    f32 v37 = At<f32>((void*)v34, 0x250);
                                    f32 t25 = t24 / v37;
                                    f32 r14 = Fn_SineRatio(0.0f, t25, 1.0f);
                                    f32 v38 = self->mUnk1DC;
                                    self->mUnk1DC = r14;
                                    f32 v39 = self->mUnk1C8;
                                    f32 v40 = self->mUnk1CC;
                                    f32 t26 = r14 - v38;
                                    f32 v41 = self->mUnk1D0;
                                    f32 t27 = t26 * v39;
                                    f32 t28 = t26 * v40;
                                    At<f32>(loc14, 0x30) = t27;
                                    At<f32>(loc14, 0x34) = t28;
                                    f32 t29 = t26 * v41;
                                    At<f32>(loc14, 0x38) = t29;
                                    new ((loc14 + 0x6C)) Result(Fn_Translated80FA14((u64)(u64)(loc14 + 0x9C), (loc14 + 0x30)));
                                    Fn_memcpy((loc14 + 0x9C), (u64)(u64)(loc14 + 0x6C), 0x30);
                                }
                            }
                        }
                    } else {
                        u64 v42 = self->mUnk30;
                        f32 v43 = self->mUnk1D8;
                        f32 v44 = At<f32>((void*)v42, 0x250);
                        if (!(!(v43 < v44))) {
                            f32 t30 = v43 + f0;
                            self->mUnk1D8 = t30;
                            f32 v45 = At<f32>((void*)v42, 0x250);
                            f32 t31 = t30 / v45;
                            f32 r17 = Fn_SineRatio(0.0f, t31, 1.0f);
                            f32 v46 = self->mUnk1DC;
                            self->mUnk1DC = r17;
                            f32 v47 = self->mUnk1C8;
                            f32 v48 = self->mUnk1CC;
                            f32 t32 = r17 - v46;
                            f32 v49 = self->mUnk1D0;
                            f32 t33 = t32 * v47;
                            f32 t34 = t32 * v48;
                            At<f32>(loc14, 0x30) = t33;
                            At<f32>(loc14, 0x34) = t34;
                            f32 t35 = t32 * v49;
                            At<f32>(loc14, 0x38) = t35;
                            new ((loc14 + 0x6C)) Result(Fn_Translated80FA14((u64)(u64)(loc14 + 0x9C), (loc14 + 0x30)));
                            Fn_memcpy((loc14 + 0x9C), (u64)(u64)(loc14 + 0x6C), 0x30);
                        }
                    }
                }
                new ((loc14 + 0x6C)) Result(Fn_Get1364D04(self, a1, 0x1));
                new ((loc14 + 0x30)) Result(Fn_Mtx34Mul5712F8((loc14 + 0x9C), (loc14 + 0x6C)));
                f32 v50 = At<f32>(loc14, 0x3C);
                f32 v51 = At<f32>(loc14, 0x4C);
                At<f32>(loc14, 0x60) = v50;
                At<f32>(loc14, 0x64) = v51;
                f32 v52 = At<f32>(loc14, 0x5C);
                At<f32>(loc14, 0x68) = v52;
                f32 r22 = Fn_7100533D90(a1, (loc14 + 0x60));
                f32 t36 = 3.0f - r22;
                f32 t37 = t36 * 0.0f;
                At<f32>(loc14, 0x20) = t37;
                At<f32>(loc14, 0x24) = t36;
                At<f32>(loc14, 0x28) = t37;
                new ((loc14 + 0x30)) Result(Fn_Translated80FA14((u64)(u64)(loc14 + 0x9C), (loc14 + 0x20)));
                Fn_memcpy((loc14 + 0x9C), (u64)(u64)(loc14 + 0x30), 0x30);
                Floats4f r25 = Fn_RotationToQuat(v20);
                At<f32>(loc14, 0x20) = r25.f0;
                At<f32>(loc14, 0x24) = r25.f1;
                At<f32>(loc14, 0x28) = r25.f2;
                At<f32>(loc14, 0x2C) = r25.f3;
                Floats4f r26 = Fn_RotationToQuat((u64)(u64)(loc14 + 0x9C));
                At<f32>(loc14, 0x10) = r26.f0;
                At<f32>(loc14, 0x14) = r26.f1;
                At<f32>(loc14, 0x18) = r26.f2;
                At<f32>(loc14, 0x1C) = r26.f3;
                f32 t38 = f0 * 5.0f;
                Floats4f r27 = Fn_QuatSlerp((loc14 + 0x20), (loc14 + 0x10), t38);
                At<f32>(loc14, 0x0) = r27.f0;
                At<f32>(loc14, 0x4) = r27.f1;
                f32 v53 = At<f32>(loc14, 0xA8);
                f32 v54 = At<f32>(loc14, 0xB8);
                At<f32>(loc14, 0x8) = r27.f2;
                At<f32>(loc14, 0xC) = r27.f3;
                f32 v55 = At<f32>(loc14, 0xC8);
                At<f32>(loc8, 0x0) = v53;
                At<f32>(loc8, 0x4) = v54;
                At<f32>(loc8, 0x8) = v55;
                new ((loc14 + 0x30)) Result(Fn_QuatPosToMatrix285734((loc14 + 0x0), (loc8 + 0x0)));
                u32 v56 = self->mUnkE4;
                u64 m70;
                u64 m67;
                EntityBase* ent2 = FindLiveEntityRare((EntityWorld*)a1, v56);
                if (!ent2) {
                    m67 = 0x0;
                } else {
                    u64 m65;
                    u64 m64;
                    u64 v57 = (u64)ent2;
                    m64 = v57;
                    m65 = m64;
                    m67 = m65;
                }
                m70 = m67;
                u64 r29 = Fn_CastEntity61E1A4(m70);
                u64 r30 = Fn_7100216650(r29, a1, (loc14 + 0x30), 0x1, 0x0, 0x0);
                m72 = r30;
            }
            return m72;
        }
        default:
            return r1;
    }
}
