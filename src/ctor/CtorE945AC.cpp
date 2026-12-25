// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE8F8 __asm__("g_71013BE8F8");
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
u64 Fn_7100E8CF98(u64, void*) __asm__("Fn_7100E8CF98");
Floats3f Fn_7100E93D28(void*, void*, void*, u64, u32) __asm__("Fn_7100E93D28");
void Fn_7100E93FF8(void*, void*, void*, void*, f32) __asm__("Fn_7100E93FF8");
f32 Fn_7100E949A8(u64, u32) __asm__("Fn_7100E949A8");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
f32 Fn_powf(f32, f32) __asm__("powf");

struct ObjE945AC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void InitE945AC(f32 f0, ObjE945AC* self, u8* a1, u8* a2, u8* a3);

// 0x7100E945AC
void InitE945AC(f32 f0, ObjE945AC* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0x20];
    alignas(4) u8 loc24[0xAC];
    u32 v0 = At<u32>(a3, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    f32 js0 = JUNK_S(0);
    f32 js1 = JUNK_S(1);
    f32 js2 = JUNK_S(2);
    f32 js3 = JUNK_S(3);
    void* m121;
    void* m120;
    void* m119;
    if (r0 == 0) {
        m121 = self;
        m120 = a1;
        m119 = a2;
    } else {
        u64 v1 = self->mUnk40;
        void* m25;
        f32 m14;
        f32 m15;
        f32 m19;
        f32 m20;
        void* m24;
        if (v1 == 0) {
            m25 = a1;
            m14 = js0;
            m15 = js1;
            m19 = js2;
            m20 = js3;
            m24 = a2;
        } else {
            u32 v2 = (u32)At<u8>(a2, 0x1FA);
            Floats3f r1 = Fn_7100E93D28(self, a1, (u8*)a3 + 0x48, r0, (u64)v2);
            f32 v3 = self->mUnk30;
            f32 v4 = self->mUnk34;
            f32 v5 = self->mUnk38;
            f32 t0 = r1.f1 - v4;
            f32 t1 = r1.f0 - v3;
            At<f32>(loc24, 0x0) = t1;
            At<f32>(loc24, 0x4) = t0;
            f32 t2 = r1.f2 - v5;
            At<f32>(loc24, 0x8) = t2;
            u64 r2 = Fn_CanNormalizeVec((loc24 + 0x0));
            f32 len = 0.0f;
            if (!((((u32)r2 >> 0) & 1) == 0)) {
                len = Fn_Normalize((loc24 + 0x0));
            }
            u64 v6 = self->mUnk40;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x38);
            ((void (*)(u64, f32))v8)(v6, len);
            u64 v9 = At<u64>((void*)r0, 0x0);
            u64 v10 = At<u64>((void*)v9, 0xC8);
            u64 r5 = ((u64 (*)(u64))v10)(r0);
            u64 t3 = (u64)(a1) + 0x6F0298ull;
            u64 v11 = At<u64>((void*)t3, 0x0);
            u64 r6 = Fn_71005DD790(v11);
            u64 r7 = Fn_7100E8CF98(r6, a1);
            f32 m6;
            if (r7 == 0) {
                u64 t4 = (u64)((v2 == 0x0u) ? (u64)((u64)r5 + 0x100) : (u64)((u64)r5 + 0xFC));  // cold
                f32 v12 = At<f32>((void*)t4, 0x0);  // cold
                u64 v13 = self->mUnk10;  // cold
                f32 r8 = Fn_EvaluateCurveAt((u8*)v13 + 0xC8, 0x0, v12);  // cold
                f32 r9 = Fn_7100E949A8(r5, (u64)v2);  // cold
                u64 v14 = self->mUnk10;  // cold
                f32 r10 = Fn_EvaluateCurveAt((u8*)v14 + 0xF8, 0x0, r9);  // cold
                f32 t5 = r8 * r10;  // cold
                m6 = t5;  // cold
            } else {
                u64 v15 = self->mUnk10;
                f32 v16 = At<f32>((void*)v15, 0x1C4);
                m6 = v16;
            }
            u64 v17 = self->mUnk40;
            f32 t6 = m6 * f0;
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x20);
            f32 r11 = ((f32 (*)(u64, f32))v19)(v17, t6);
            f32 v20 = At<f32>(loc24, 0x0);
            f32 v21 = At<f32>(loc24, 0x4);
            f32 t7 = r11 * v21;
            f32 v22 = At<f32>(loc24, 0x8);
            f32 t8 = r11 * v20;
            f32 t9 = r11 * v22;
            f32 t10 = r1.f1 - t7;
            f32 t11 = r1.f0 - t8;
            f32 t12 = r1.f2 - t9;
            self->mUnk34 = t10;
            self->mUnk30 = t11;
            self->mUnk38 = t12;
            m25 = a1;
            m14 = t12;
            m15 = t11;
            m19 = t10;
            m20 = v22;
            m24 = a2;
        }
        u64 v23 = At<u64>((void*)r0, 0x0);
        u64 v24 = At<u64>((void*)v23, 0xB0);
        new ((loc24 + 0x0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32))v24)(r0, m25, m14, m15, m19, m20));
        u32 v25 = (u32)At<u8>(loc24, 0x18);
        if (!(v25 == 0)) {
            u64 v26 = self->mUnk10;
            f32 v27 = At<f32>((void*)v26, 0x194);
            f32 v28 = At<f32>((void*)v26, 0x198);
            if (!(v27 == 0.0f)) {
                goto tail0;
            }
            {
                if (!(v28 == 0.0f)) {
                    goto tail0;
                }
                f32 v29 = At<f32>((void*)v26, 0x19C);
                if (!(v29 == 0.0f)) {
                    goto tail0;
                }
                u64 v30 = At<u64>(loc24, 0x0);
                u64 v31 = At<u64>(loc24, 0x8);
                At<u64>(self, 0x18) = v30;
                At<u64>(self, 0x20) = v31;
                u64 v32 = At<u64>(loc24, 0x10);
                At<u64>(self, 0x28) = v32;
                goto tail2;
            }
            tail0:;
            {
                f32 v33 = At<f32>(self, 0x20);
                f32 v34 = At<f32>(self, 0x18);
                f32 v35 = At<f32>(self, 0x1C);
                At<f32>(loc24, 0x78) = v33;
                f32 v36 = At<f32>(loc24, 0x0);
                f32 m32;
                f32 m30;
                u64 m36;
                if (!(v27 > 1.1920928955078125e-07f)) {
                    m32 = 1.0f;
                    m30 = v28;
                    m36 = v26;
                } else {
                    f32 t13 = f0 / v27;
                    f32 v37 = G_71013BE8F8;
                    f32 r13 = Fn_powf(v37, t13);
                    u64 v38 = self->mUnk10;
                    f32 t14 = 1.0f - r13;
                    f32 v39 = At<f32>((void*)v38, 0x198);
                    m32 = t14;
                    m30 = v39;
                    m36 = v38;
                }
                f32 v40 = At<f32>(loc24, 0x4);
                At<f32>(loc4, 0x18) = m32;
                At<f32>(loc4, 0xC) = v40;
                f32 m38;
                u64 m43;
                if (!(m30 > 1.1920928955078125e-07f)) {
                    m38 = 1.0f;
                    m43 = m36;
                } else {
                    f32 t15 = f0 / m30;
                    f32 v41 = G_71013BE8F8;
                    f32 r14 = Fn_powf(v41, t15);
                    u64 v42 = self->mUnk10;
                    f32 t16 = 1.0f - r14;
                    m38 = t16;
                    m43 = v42;
                }
                f32 v43 = At<f32>(loc24, 0x8);
                At<f32>(loc4, 0x14) = m38;
                At<f32>(loc4, 0x0) = v43;
                f32 v44 = At<f32>((void*)m43, 0x19C);
                f32 m45;
                u64 m50;
                if (!(v44 > 1.1920928955078125e-07f)) {
                    m45 = 1.0f;
                    m50 = m43;
                } else {
                    f32 t17 = f0 / v44;
                    f32 v45 = G_71013BE8F8;
                    f32 r15 = Fn_powf(v45, t17);
                    u64 v46 = self->mUnk10;
                    f32 t18 = 1.0f - r15;
                    m45 = t18;
                    m50 = v46;
                }
                f32 v47 = At<f32>(self, 0x24);
                At<f32>(loc4, 0x8) = m45;
                f32 v48 = At<f32>(loc24, 0xC);
                At<f32>(loc24, 0x74) = v47;
                f32 v49 = At<f32>(self, 0x28);
                At<f32>(loc4, 0x4) = v49;
                f32 v50 = At<f32>(self, 0x2C);
                At<f32>(loc4, 0x10) = v50;
                f32 v51 = At<f32>((void*)m50, 0x194);
                u64 m58;
                f32 m55;
                if (!(v51 > 1.1920928955078125e-07f)) {
                    m58 = m50;
                    m55 = 1.0f;
                } else {
                    f32 t19 = f0 / v51;
                    f32 v52 = G_71013BE8F8;
                    f32 r16 = Fn_powf(v52, t19);
                    u64 v53 = self->mUnk10;
                    f32 t20 = 1.0f - r16;
                    m58 = v53;
                    m55 = t20;
                }
                f32 v54 = At<f32>(loc4, 0xC);
                f32 t21 = v36 - v34;
                f32 v55 = At<f32>(loc4, 0x0);
                At<f32>(loc4, 0x1C) = v34;
                f32 t22 = v54 - v35;
                f32 v56 = At<f32>(loc24, 0x78);
                f32 t23 = v55 - v56;
                f32 v57 = At<f32>(loc24, 0x74);
                f32 v58 = At<f32>((void*)m58, 0x198);
                f32 t24 = v48 - v57;
                f32 v59 = At<f32>(loc24, 0x10);
                At<f32>(loc4, 0xC) = v59;
                f32 m59;
                u64 m65;
                if (!(v58 > 1.1920928955078125e-07f)) {
                    m59 = 1.0f;
                    m65 = m58;
                } else {
                    f32 t25 = f0 / v58;
                    f32 v60 = G_71013BE8F8;
                    f32 r17 = Fn_powf(v60, t25);
                    u64 v61 = self->mUnk10;
                    f32 t26 = 1.0f - r17;
                    m59 = t26;
                    m65 = v61;
                }
                f32 v62 = At<f32>(loc4, 0x18);
                f32 v63 = At<f32>(loc4, 0x1C);
                f32 t27 = __builtin_elementwise_fma(t21, v62, v63);
                f32 v64 = At<f32>(loc4, 0x14);
                f32 v65 = At<f32>(loc4, 0x8);
                f32 t28 = __builtin_elementwise_fma(t22, v64, v35);
                f32 v66 = At<f32>(loc24, 0x78);
                f32 t29 = __builtin_elementwise_fma(t23, v65, v66);
                f32 v67 = At<f32>(loc24, 0x74);
                f32 v68 = At<f32>(loc4, 0x4);
                f32 t30 = __builtin_elementwise_fma(t24, m55, v67);
                f32 v69 = At<f32>(loc4, 0xC);
                f32 v70 = At<f32>(loc24, 0x14);
                f32 t31 = v69 - v68;
                f32 t32 = __builtin_elementwise_fma(t31, m59, v68);
                f32 v71 = At<f32>((void*)m65, 0x19C);
                f32 m68;
                if (!(v71 > 1.1920928955078125e-07f)) {
                    m68 = 1.0f;
                } else {
                    f32 t33 = f0 / v71;
                    f32 v72 = G_71013BE8F8;
                    f32 r18 = Fn_powf(v72, t33);
                    f32 t34 = 1.0f - r18;
                    m68 = t34;
                }
                f32 v73 = At<f32>(loc4, 0x10);
                At<f32>(self, 0x18) = t27;
                At<f32>(self, 0x1C) = t28;
                At<f32>(self, 0x20) = t29;
                At<f32>(self, 0x24) = t30;
                f32 t35 = v70 - v73;
                f32 t36 = __builtin_elementwise_fma(t35, m68, v73);
                At<f32>(self, 0x28) = t32;
                At<f32>(self, 0x2C) = t36;
            }
            tail2:;
        }
        m121 = self;
        m120 = m25;
        m119 = m24;
    }
    Fn_7100E93FF8(m121, m120, m119, a3, f0);
}
