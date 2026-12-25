// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BE520 __asm__("g_71013BE520");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C") __attribute__((aligned(4)));
extern const u32 G_71013CB174 __asm__("g_71013CB174");
extern u32 G_7101A63D9C __asm__("g_7101A63D9C");
extern u32 G_7101A63DA0 __asm__("g_7101A63DA0");
Result Fn_7100107390(void*, void*) __asm__("Fn_7100107390");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
bool Fn_710025A340(u64) __asm__("Fn_710025A340");
Floats3f Fn_710066B340(u64, void*, void*, f32) __asm__("Fn_710066B340");
Result Fn_7100AAB1AC(void*, void*, f32) __asm__("Fn_7100AAB1AC");
void Fn_71012A1068(void*, void*, void*) __asm__("Fn_71012A1068");
void Fn_71012A1CEC(void*, u64, u64, void*) __asm__("Fn_71012A1CEC");
bool Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindEntity5DCEB0(u64, u64) __asm__("_Z16FindEntity5DCEB0RK8ParamSetP11EntityWorld");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Result Fn_QuatPosToMatrix285734(void*, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");
Floats4f Fn_QuatRotationY(void*, f32, f32) __asm__("_Z13QuatRotationYRKf");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
void Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
Result Fn_Translated80FA14(u64, void*) __asm__("_Z16Translated80FA14PK8Matrix34PK11Vec3_80FA14");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
Result Fn_WithTranslation40C28C(u64, void*) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj12A0C70 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x28];
    u8 mUnk80;  // 0x80
};

u32 Fn_71012A0C70(Obj12A0C70* self, u64 a1, u8* a2) __asm__("Fn_71012A0C70");

// 0x71012A0C70
u32 Fn_71012A0C70(Obj12A0C70* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x180];
    u64 v0 = (u64)(s32)self->mUnk48;
    u64 v1 = self->mUnk30;
    u32 v2 = At<u32>((void*)v1, 0x8);
    u32 m62;
    if ((u32)v0 != v2) {
        u64 v3 = self->mUnk50;
        u32 v4 = At<u32>(a2, 0x18);
        u64 t0 = (u64)(v3 + (v0 << 2));
        At<u32>(frame, 0x11C) = v4;
        u64 m7;
        if ((s32)(u32)v0 < (s32)0x1u) {
            m7 = v3;
        } else {
            u64 t1 = (u64)(v0 & 0x3FFFFFFFFFFFFFFFull);
            u64 m5;
            u64 l0 = t1;
            u64 l1 = v3;
            for (;;) {
                u64 t2 = (u64)(l0 >> 1);
                u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
                u64 t4 = (u64)(l0 + t3);
                u64 t5 = (u64)(l1 + (t2 << 2));
                u32 v5 = At<u32>((void*)t5, 0x0);
                u64 t6 = (u64)((v5 < v4) ? t4 : t2);
                u64 t7 = (u64)((v5 < v4) ? (u64)((u64)t5 + 0x4) : l1);
                if ((s64)t6 > (s64)0x0ull) {
                    u64 nl0 = t6;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m5 = t7;
                    break;
                }
            }
            m7 = m5;
        }
        u32 m54;
        if (m7 == t0) {
            u64 v6 = self->mUnk20;
            u64 v7 = At<u64>((void*)v6, 0x38);
            new ((frame + 0xEC)) Result(Fn_TranslationMatrix(G_71013BFA88));
            bool r1 = Fn_710025A340(a1);
            if (!r1) {
                u64 v8 = At<u64>((void*)v6, 0x90);
                Fn_memcpy((frame + 0x18), G_71013C0168, 0x30);
                At<u64>(frame, 0x54) = 0x0;
                u64 v9 = At<u64>(G_71013CB16C, 0);
                u32 v10 = G_71013CB174;
                At<u32>(frame, 0x5C) = 0x0;
                At<u32>(frame, 0x50) = v10;
                At<u64>(frame, 0x48) = v9;
                f32 v11 = G_71013BE520;
                Floats3f r3 = Fn_710066B340(v8, (u8*)self + 0x70, (frame + 0x18), v11);
                At<f32>(frame, 0xE0) = r3.f0;
                At<f32>(frame, 0xE4) = r3.f1;
                At<f32>(frame, 0xE8) = r3.f2;
                bool r4 = Fn_CanNormalizeVec((frame + 0xE0));
                if (!r4) {
                    u64 v12 = At<u64>(G_71013BFA88, 0);
                    At<u64>(frame, 0xD0) = v12;
                    u32 v13 = At<u32>(G_71013BFA88, 0x8);
                    At<u32>(frame, 0xD8) = v13;
                } else {
                    Floats3f r5 = Fn_Normalized((frame + 0xE0));
                    At<f32>(frame, 0xD0) = r5.f0;
                    At<f32>(frame, 0xD4) = r5.f1;
                    At<f32>(frame, 0xD8) = r5.f2;
                }
                Floats4f r6 = Fn_71001B8A40(G_71013BFA88, (frame + 0xD0));
                At<f32>(frame, 0x60) = r6.f0;
                At<f32>(frame, 0x64) = r6.f1;
                At<f32>(frame, 0x68) = r6.f2;
                At<f32>(frame, 0x6C) = r6.f3;
                f32 r7 = Fn_RandomRangeF(v8, 0.0f, 360.0f);
                f32 v14 = G_71013BEF24;
                f32 t8 = r7 * v14;
                At<f32>(frame, 0x90) = t8;
                Floats4f r8 = Fn_QuatRotationY((frame + 0x90), t8, v14);
                At<f32>(frame, 0xC0) = r8.f0;
                At<f32>(frame, 0xC4) = r8.f1;
                At<f32>(frame, 0xC8) = r8.f2;
                At<f32>(frame, 0xCC) = r8.f3;
                Floats4f r9 = Fn_QuatMul((frame + 0x60), (frame + 0xC0));
                At<f32>(frame, 0x8) = r9.f0;
                At<f32>(frame, 0xC) = r9.f1;
                At<f32>(frame, 0x10) = r9.f2;
                At<f32>(frame, 0x14) = r9.f3;
                new ((frame + 0x90)) Result(Fn_QuatPosToMatrix285734((frame + 0x8), (frame + 0xD0)));
            } else {
                u64 v15 = At<u64>(a2, 0x20);
                f32 v16 = At<f32>((void*)v7, 0x44);
                f32 v17 = At<f32>((void*)v7, 0x3C);
                f32 v18 = At<f32>((void*)v7, 0x40);
                u64 v19 = At<u64>((void*)v15, 0x38);
                f32 v20 = At<f32>((void*)v19, 0xC);
                f32 v21 = At<f32>((void*)v19, 0x1C);
                f32 v22 = At<f32>((void*)v19, 0x2C);
                f32 t9 = v20 - v17;
                f32 t10 = v21 - v18;
                At<f32>(frame, 0x8) = t9;
                At<f32>(frame, 0xC) = t10;
                f32 t11 = v22 - v16;
                At<f32>(frame, 0x10) = t11;
                bool r11 = Fn_CanNormalizeVec((frame + 0x8));
                f32 m11;
                f32 m10;
                f32 m12;
                if (!r11) {
                    u64 v23 = At<u64>(G_71013BFA88, 0);
                    u32 v24 = At<u32>(G_71013BFA88, 0x8);
                    At<u64>(frame, 0xE0) = v23;
                    At<u32>(frame, 0xE8) = v24;
                    m11 = 1.0f;
                    m10 = 0.0f;
                    m12 = 0.0f;
                } else {
                    Floats3f r12 = Fn_Normalized((frame + 0x8));
                    At<f32>(frame, 0xE0) = r12.f0;
                    At<f32>(frame, 0xE4) = r12.f1;
                    At<f32>(frame, 0xE8) = r12.f2;
                    m11 = r12.f1;
                    m10 = r12.f0;
                    m12 = r12.f2;
                }
                f32 v25 = At<f32>((void*)v7, 0x3C);
                f32 v26 = At<f32>((void*)v7, 0x40);
                f32 v27 = At<f32>((void*)v7, 0x44);
                f32 t12 = m11 + v26;
                f32 t13 = m10 + v25;
                At<f32>(frame, 0xD0) = t13;
                At<f32>(frame, 0xD4) = t12;
                f32 t14 = m12 + v27;
                At<f32>(frame, 0xD8) = t14;
                new ((frame + 0x18)) Result(Fn_WithTranslation40C28C(v19, (frame + 0xD0)));
                f32 v28 = At<f32>((void*)v19, 0x4);
                f32 v29 = At<f32>((void*)v19, 0x14);
                At<f32>(frame, 0x90) = v28;
                At<f32>(frame, 0x94) = v29;
                f32 v30 = At<f32>((void*)v19, 0x24);
                At<f32>(frame, 0x98) = v30;
                Floats4f r14 = Fn_71001B8A40((frame + 0x90), (frame + 0xE0));
                At<f32>(frame, 0xC0) = r14.f0;
                At<f32>(frame, 0xC4) = r14.f1;
                At<f32>(frame, 0xC8) = r14.f2;
                At<f32>(frame, 0xCC) = r14.f3;
                new ((frame + 0x60)) Result(Fn_QuatToMatrix((frame + 0xC0)));
                new ((frame + 0x90)) Result(Fn_7100107390((frame + 0x60), (frame + 0x18)));
                Fn_memcpy((frame + 0x18), (frame + 0x90), 0x30);
                new ((frame + 0x60)) Result(Fn_InvertMatrix34(v7));
                new ((frame + 0x90)) Result(Fn_Mtx34Mul5712F8((frame + 0x60), (frame + 0x18)));
            }
            Fn_memcpy((frame + 0xEC), (frame + 0x90), 0x30);
            Fn_71012A1068((u8*)self + 0x48, (frame + 0x11C), (frame + 0xEC));
            u64 v31 = self->mUnk20;
            u64 r22 = Fn_FindEntity5DCEB0(v31, a1);
            f32 m17;
            if (r22 == 0) {
                m17 = 1.0f;
            } else {
                u64 v32 = At<u64>((void*)r22, 0x30);
                f32 v33 = At<f32>((void*)v32, 0xDA8);
                m17 = v33;
            }
            u64 v34 = self->mUnk20;
            f32 t15 = m17 * 0.0f;
            u64 v35 = At<u64>((void*)v34, 0x38);
            At<f32>(frame, 0x18) = t15;
            At<f32>(frame, 0x1C) = m17;
            At<f32>(frame, 0x20) = t15;
            new ((frame + 0x90)) Result(Fn_Translated80FA14(v35, (frame + 0x18)));
            new ((frame + 0x60)) Result(Fn_7100AAB1AC((frame + 0x90), (frame + 0xEC), m17));
            u32 v36 = self->mUnk18;
            Fn_71012A1CEC(a2, a1, (u64)v36, (frame + 0x60));
            u32 v37 = self->mUnk18;
            At<u32>(frame, 0x18) = v37;
            At<u8>(frame, 0x4C) = 0x1;
            Fn_memcpy((frame + 0x1C), (frame + 0x60), 0x30);
            u32 v38 = G_7101A63D9C;
            Fn_SendStateFrom(self, (u64)v38, a1, (frame + 0x18));
            u32 v39 = self->mUnk48;
            if (!(v39 != 0x1u)) {
                u32 v40 = G_7101A63DA0;
                u32 t16 = r1;
                Fn_SendStateFrom(self, (u64)v40, a1, (frame + 0x18));
                self->mUnk80 = (u8)t16;
            }
            m54 = 0x1;
        } else {
            u32 v41 = At<u32>((void*)m7, 0x0);
            u32 m46;
            if (v4 >= v41) {
                m46 = 0x0;
            } else {
                u64 v42 = self->mUnk20;
                u64 v43 = At<u64>((void*)v42, 0x38);
                new ((frame + 0xEC)) Result(Fn_TranslationMatrix(G_71013BFA88));
                bool r30 = Fn_710025A340(a1);
                if (!r30) {
                    u64 v44 = At<u64>((void*)v42, 0x90);
                    Fn_memcpy((frame + 0x18), G_71013C0168, 0x30);
                    At<u64>(frame, 0x54) = 0x0;
                    u64 v45 = At<u64>(G_71013CB16C, 0);
                    u32 v46 = G_71013CB174;
                    At<u32>(frame, 0x5C) = 0x0;
                    At<u32>(frame, 0x50) = v46;
                    At<u64>(frame, 0x48) = v45;
                    f32 v47 = G_71013BE520;
                    Floats3f r32 = Fn_710066B340(v44, (u8*)self + 0x70, (frame + 0x18), v47);
                    At<f32>(frame, 0xE0) = r32.f0;
                    At<f32>(frame, 0xE4) = r32.f1;
                    At<f32>(frame, 0xE8) = r32.f2;
                    bool r33 = Fn_CanNormalizeVec((frame + 0xE0));
                    if (!r33) {
                        u64 v48 = At<u64>(G_71013BFA88, 0);
                        At<u64>(frame, 0xD0) = v48;
                        u32 v49 = At<u32>(G_71013BFA88, 0x8);
                        At<u32>(frame, 0xD8) = v49;
                    } else {
                        Floats3f r34 = Fn_Normalized((frame + 0xE0));
                        At<f32>(frame, 0xD0) = r34.f0;
                        At<f32>(frame, 0xD4) = r34.f1;
                        At<f32>(frame, 0xD8) = r34.f2;
                    }
                    Floats4f r35 = Fn_71001B8A40(G_71013BFA88, (frame + 0xD0));
                    At<f32>(frame, 0x60) = r35.f0;
                    At<f32>(frame, 0x64) = r35.f1;
                    At<f32>(frame, 0x68) = r35.f2;
                    At<f32>(frame, 0x6C) = r35.f3;
                    f32 r36 = Fn_RandomRangeF(v44, 0.0f, 360.0f);
                    f32 v50 = G_71013BEF24;
                    f32 t17 = r36 * v50;
                    At<f32>(frame, 0x90) = t17;
                    Floats4f r37 = Fn_QuatRotationY((frame + 0x90), t17, v50);
                    At<f32>(frame, 0xC0) = r37.f0;
                    At<f32>(frame, 0xC4) = r37.f1;
                    At<f32>(frame, 0xC8) = r37.f2;
                    At<f32>(frame, 0xCC) = r37.f3;
                    Floats4f r38 = Fn_QuatMul((frame + 0x60), (frame + 0xC0));
                    At<f32>(frame, 0x8) = r38.f0;
                    At<f32>(frame, 0xC) = r38.f1;
                    At<f32>(frame, 0x10) = r38.f2;
                    At<f32>(frame, 0x14) = r38.f3;
                    new ((frame + 0x90)) Result(Fn_QuatPosToMatrix285734((frame + 0x8), (frame + 0xD0)));
                } else {
                    u64 v51 = At<u64>(a2, 0x20);
                    f32 v52 = At<f32>((void*)v43, 0x44);
                    f32 v53 = At<f32>((void*)v43, 0x3C);
                    f32 v54 = At<f32>((void*)v43, 0x40);
                    u64 v55 = At<u64>((void*)v51, 0x38);
                    f32 v56 = At<f32>((void*)v55, 0xC);
                    f32 v57 = At<f32>((void*)v55, 0x1C);
                    f32 v58 = At<f32>((void*)v55, 0x2C);
                    f32 t18 = v56 - v53;
                    f32 t19 = v57 - v54;
                    At<f32>(frame, 0x8) = t18;
                    At<f32>(frame, 0xC) = t19;
                    f32 t20 = v58 - v52;
                    At<f32>(frame, 0x10) = t20;
                    bool r40 = Fn_CanNormalizeVec((frame + 0x8));
                    f32 m28;
                    f32 m27;
                    f32 m29;
                    if (!r40) {
                        u64 v59 = At<u64>(G_71013BFA88, 0);
                        u32 v60 = At<u32>(G_71013BFA88, 0x8);
                        At<u64>(frame, 0xE0) = v59;
                        At<u32>(frame, 0xE8) = v60;
                        m28 = 1.0f;
                        m27 = 0.0f;
                        m29 = 0.0f;
                    } else {
                        Floats3f r41 = Fn_Normalized((frame + 0x8));
                        At<f32>(frame, 0xE0) = r41.f0;
                        At<f32>(frame, 0xE4) = r41.f1;
                        At<f32>(frame, 0xE8) = r41.f2;
                        m28 = r41.f1;
                        m27 = r41.f0;
                        m29 = r41.f2;
                    }
                    f32 v61 = At<f32>((void*)v43, 0x3C);
                    f32 v62 = At<f32>((void*)v43, 0x40);
                    f32 v63 = At<f32>((void*)v43, 0x44);
                    f32 t21 = m28 + v62;
                    f32 t22 = m27 + v61;
                    At<f32>(frame, 0xD0) = t22;
                    At<f32>(frame, 0xD4) = t21;
                    f32 t23 = m29 + v63;
                    At<f32>(frame, 0xD8) = t23;
                    new ((frame + 0x18)) Result(Fn_WithTranslation40C28C(v55, (frame + 0xD0)));
                    f32 v64 = At<f32>((void*)v55, 0x4);
                    f32 v65 = At<f32>((void*)v55, 0x14);
                    At<f32>(frame, 0x90) = v64;
                    At<f32>(frame, 0x94) = v65;
                    f32 v66 = At<f32>((void*)v55, 0x24);
                    At<f32>(frame, 0x98) = v66;
                    Floats4f r43 = Fn_71001B8A40((frame + 0x90), (frame + 0xE0));
                    At<f32>(frame, 0xC0) = r43.f0;
                    At<f32>(frame, 0xC4) = r43.f1;
                    At<f32>(frame, 0xC8) = r43.f2;
                    At<f32>(frame, 0xCC) = r43.f3;
                    new ((frame + 0x60)) Result(Fn_QuatToMatrix((frame + 0xC0)));
                    new ((frame + 0x90)) Result(Fn_7100107390((frame + 0x60), (frame + 0x18)));
                    Fn_memcpy((frame + 0x18), (frame + 0x90), 0x30);
                    new ((frame + 0x60)) Result(Fn_InvertMatrix34(v43));
                    new ((frame + 0x90)) Result(Fn_Mtx34Mul5712F8((frame + 0x60), (frame + 0x18)));
                }
                Fn_memcpy((frame + 0xEC), (frame + 0x90), 0x30);
                Fn_71012A1068((u8*)self + 0x48, (frame + 0x11C), (frame + 0xEC));
                u64 v67 = self->mUnk20;
                u64 r51 = Fn_FindEntity5DCEB0(v67, a1);
                f32 m34;
                if (r51 == 0) {
                    m34 = 1.0f;
                } else {
                    u64 v68 = At<u64>((void*)r51, 0x30);
                    f32 v69 = At<f32>((void*)v68, 0xDA8);
                    m34 = v69;
                }
                u64 v70 = self->mUnk20;
                f32 t24 = m34 * 0.0f;
                u64 v71 = At<u64>((void*)v70, 0x38);
                At<f32>(frame, 0x18) = t24;
                At<f32>(frame, 0x1C) = m34;
                At<f32>(frame, 0x20) = t24;
                new ((frame + 0x90)) Result(Fn_Translated80FA14(v71, (frame + 0x18)));
                new ((frame + 0x60)) Result(Fn_7100AAB1AC((frame + 0x90), (frame + 0xEC), m34));
                u32 v72 = self->mUnk18;
                Fn_71012A1CEC(a2, a1, (u64)v72, (frame + 0x60));
                u32 v73 = self->mUnk18;
                At<u32>(frame, 0x18) = v73;
                At<u8>(frame, 0x4C) = 0x1;
                Fn_memcpy((frame + 0x1C), (frame + 0x60), 0x30);
                u32 v74 = G_7101A63D9C;
                Fn_SendStateFrom(self, (u64)v74, a1, (frame + 0x18));
                u32 v75 = self->mUnk48;
                if (!(v75 != 0x1u)) {
                    u32 v76 = G_7101A63DA0;
                    u32 t25 = r30;
                    Fn_SendStateFrom(self, (u64)v76, a1, (frame + 0x18));
                    self->mUnk80 = (u8)t25;
                }
                m46 = 0x1;
            }
            m54 = m46;
        }
        m62 = m54;
    } else {
        m62 = 0x0;
    }
    return m62;
}
