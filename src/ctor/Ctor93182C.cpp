// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71001B9480(void*, u64) __asm__("Fn_71001B9480");
Result Fn_Get931C08(void*, void*, u32) __asm__("_Z9Get931C08P9Obj931C08mm");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj93182C {
    u8 mPad0[0xDC];
    u32 mUnkDC;  // 0xDC
};

u64 Init93182C(Obj93182C* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x710093182C
u64 Init93182C(Obj93182C* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc4[0xC];
    At<u32>(self, 0xCC0) = 0x0;
    At<u64>(self, 0xCB8) = 0x0;
    f32 m204;
    void* m209;
    u64 m207;
    if ((u32)((u32)a3 + 0x1u) == 0) {
        m204 = 0.0f;
        m209 = a1;
        m207 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a3 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v0 = At<u64>((void*)t2, 0x0);
        f32 m198;
        u64 m201;
        if (v0 == 0) {
            m198 = 0.0f;
            m201 = (u64)(u64)self;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            f32 m192;
            u64 m195;
            if (v1 != (u32)a3) {
                m192 = 0.0f;
                m195 = (u64)(u64)self;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x7u);
                f32 m186;
                u64 m189;
                if (t3 == 0x4u) {
                    m186 = 0.0f;
                    m189 = (u64)(u64)self;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    f32 m180;
                    u64 m183;
                    if (v3 == 0) {
                        m180 = 0.0f;
                        m183 = (u64)(u64)self;
                    } else {
                        u64 v4 = At<u64>((void*)v3, 0xF0);
                        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                        u64 m10;
                        if ((u32)v5 == 0) {
                            u64 t4 = (u64)(v4 + (v5 << 2));
                            u64 m1;
                            if (v4 == t4) {
                                m1 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v6 = At<u64>((void*)v3, 0xB0);
                                u64 t5 = (u64)(v4 - v4);
                                u64 t6 = (u64)(v6 + t5);
                                m1 = t6;
                            }
                            m10 = m1;
                        } else {
                            u64 t7 = (u64)(v5 << 2);
                            u64 m4;
                            u64 l0 = v4;
                            u64 l1 = t7;
                            for (;;) {
                                u32 v7 = At<u32>((void*)l0, 0x0);
                                if (v7 == 0xB692D28Bu) {
                                    u64 t8 = (u64)&((f32*)(v4))[v5];
                                    if (l0 == t8) {
                                        m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                                        break;
                                    } else {
                                        u64 v8 = At<u64>((void*)v3, 0xB0);
                                        u64 t9 = (u64)(l0 - v4);
                                        u64 t10 = (u64)(v8 + t9);
                                        m4 = t10;
                                        break;
                                    }
                                } else {
                                    u64 t11 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m10 = m4;
                        }
                        u32 v9 = At<u32>((void*)m10, 0x0);
                        f32 m174;
                        u64 m177;
                        if ((u32)(v9 + 0x1u) == 0) {
                            Floats3f r0 = Fn_71001B9480(a1, v3);  // warm 1
                            At<f32>(self, 0xCB8) = r0.f0;  // warm 1
                            f32 t12 = __builtin_fabsf(r0.f0);  // warm 1
                            f32 v10 = At<f32>(G_71013BEE0C, 0);  // warm 1
                            At<f32>(self, 0xCBC) = r0.f1;  // warm 1
                            At<f32>(self, 0xCC0) = r0.f2;  // warm 1
                            f32 m26;  // warm 1
                            u64 m29;  // warm 1
                            if (!(t12 < v10)) {  // warm 1
                                m26 = r0.f1;  // warm 1
                                m29 = 0x0;  // warm 1
                            } else {
                                f32 t13 = __builtin_fabsf(r0.f1);  // warm 1
                                f32 m20;  // warm 1
                                u64 m23;  // warm 1
                                if (!(t13 < v10)) {  // warm 1
                                    m20 = r0.f1;  // warm 1
                                    m23 = 0x0;  // warm 1
                                } else {
                                    f32 t14 = __builtin_fabsf(r0.f2);  // warm 1
                                    f32 m14;  // warm 1
                                    u64 m17;  // warm 1
                                    if (!(t14 < v10)) {  // warm 1
                                        m14 = r0.f1;  // warm 1
                                        m17 = 0x0;  // warm 1
                                    } else {
                                        new ((loc10 + 0x0)) Result(Fn_Get931C08(self, a1, 0x0));  // warm 1
                                        u64 v11 = At<u64>((void*)v3, 0x38);  // warm 1
                                        f32 v12 = At<f32>(loc10, 0xC);  // warm 1
                                        f32 v13 = At<f32>(loc10, 0x1C);  // warm 1
                                        f32 v14 = At<f32>(loc10, 0x2C);  // warm 1
                                        f32 v15 = At<f32>((void*)v11, 0x44);  // warm 1
                                        f32 v16 = At<f32>((void*)v11, 0x3C);  // warm 1
                                        f32 v17 = At<f32>((void*)v11, 0x40);  // warm 1
                                        f32 t15 = v13 - v17;  // warm 1
                                        f32 t16 = v12 - v16;  // warm 1
                                        At<f32>(loc4, 0x0) = t16;  // warm 1
                                        At<f32>(loc4, 0x4) = t15;  // warm 1
                                        f32 t17 = v14 - v15;  // warm 1
                                        At<f32>(loc4, 0x8) = t17;  // warm 1
                                        Floats3f r2 = Fn_SafeNormalized((loc4 + 0x0));  // warm 1
                                        At<f32>(self, 0xCB8) = r2.f0;  // warm 1
                                        At<f32>(self, 0xCBC) = r2.f1;  // warm 1
                                        At<f32>(self, 0xCC0) = r2.f2;  // warm 1
                                        m14 = r2.f1;  // warm 1
                                        m17 = 0x0;  // warm 1
                                    }
                                    m20 = m14;  // warm 1
                                    m23 = m17;  // warm 1
                                }
                                m26 = m20;  // warm 1
                                m29 = m23;  // warm 1
                            }
                            m174 = m26;  // warm 1
                            m177 = m29;  // warm 1
                        } else {
                            u64 t18 = (u64)((u64)v9 & 0x1FFFFull);
                            u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                            u64 v18 = At<u64>((void*)t20, 0x0);
                            f32 m168;
                            u64 m171;
                            if (v18 == 0) {
                                Floats3f r3 = Fn_71001B9480(a1, v3);  // warm 1
                                At<f32>(self, 0xCB8) = r3.f0;  // warm 1
                                f32 t21 = __builtin_fabsf(r3.f0);  // warm 1
                                f32 v19 = At<f32>(G_71013BEE0C, 0);  // warm 1
                                At<f32>(self, 0xCBC) = r3.f1;  // warm 1
                                At<f32>(self, 0xCC0) = r3.f2;  // warm 1
                                f32 m44;  // warm 1
                                u64 m47;  // warm 1
                                if (!(t21 < v19)) {  // warm 1
                                    m44 = r3.f1;  // warm 1
                                    m47 = 0x0;  // warm 1
                                } else {
                                    f32 t22 = __builtin_fabsf(r3.f1);  // warm 1
                                    f32 m38;  // warm 1
                                    u64 m41;  // warm 1
                                    if (!(t22 < v19)) {  // warm 1
                                        m38 = r3.f1;  // warm 1
                                        m41 = 0x0;  // warm 1
                                    } else {
                                        f32 t23 = __builtin_fabsf(r3.f2);  // warm 1
                                        f32 m32;  // warm 1
                                        u64 m35;  // warm 1
                                        if (!(t23 < v19)) {  // warm 1
                                            m32 = r3.f1;  // warm 1
                                            m35 = 0x0;  // warm 1
                                        } else {
                                            new ((loc10 + 0x0)) Result(Fn_Get931C08(self, a1, 0x0));  // warm 1
                                            u64 v20 = At<u64>((void*)v3, 0x38);  // warm 1
                                            f32 v21 = At<f32>(loc10, 0xC);  // warm 1
                                            f32 v22 = At<f32>(loc10, 0x1C);  // warm 1
                                            f32 v23 = At<f32>(loc10, 0x2C);  // warm 1
                                            f32 v24 = At<f32>((void*)v20, 0x44);  // warm 1
                                            f32 v25 = At<f32>((void*)v20, 0x3C);  // warm 1
                                            f32 v26 = At<f32>((void*)v20, 0x40);  // warm 1
                                            f32 t24 = v22 - v26;  // warm 1
                                            f32 t25 = v21 - v25;  // warm 1
                                            At<f32>(loc4, 0x0) = t25;  // warm 1
                                            At<f32>(loc4, 0x4) = t24;  // warm 1
                                            f32 t26 = v23 - v24;  // warm 1
                                            At<f32>(loc4, 0x8) = t26;  // warm 1
                                            Floats3f r5 = Fn_SafeNormalized((loc4 + 0x0));  // warm 1
                                            At<f32>(self, 0xCB8) = r5.f0;  // warm 1
                                            At<f32>(self, 0xCBC) = r5.f1;  // warm 1
                                            At<f32>(self, 0xCC0) = r5.f2;  // warm 1
                                            m32 = r5.f1;  // warm 1
                                            m35 = 0x0;  // warm 1
                                        }
                                        m38 = m32;  // warm 1
                                        m41 = m35;  // warm 1
                                    }
                                    m44 = m38;  // warm 1
                                    m47 = m41;  // warm 1
                                }
                                m168 = m44;  // warm 1
                                m171 = m47;  // warm 1
                            } else {
                                u32 v27 = At<u32>((void*)v18, 0x18);
                                f32 m162;
                                u64 m165;
                                if (v27 != v9) {
                                    Floats3f r6 = Fn_71001B9480(a1, v3);  // warm 1
                                    At<f32>(self, 0xCB8) = r6.f0;  // warm 1
                                    f32 t27 = __builtin_fabsf(r6.f0);  // warm 1
                                    f32 v28 = At<f32>(G_71013BEE0C, 0);  // warm 1
                                    At<f32>(self, 0xCBC) = r6.f1;  // warm 1
                                    At<f32>(self, 0xCC0) = r6.f2;  // warm 1
                                    f32 m62;  // warm 1
                                    u64 m65;  // warm 1
                                    if (!(t27 < v28)) {  // warm 1
                                        m62 = r6.f1;  // warm 1
                                        m65 = 0x0;  // warm 1
                                    } else {
                                        f32 t28 = __builtin_fabsf(r6.f1);  // warm 1
                                        f32 m56;  // warm 1
                                        u64 m59;  // warm 1
                                        if (!(t28 < v28)) {  // warm 1
                                            m56 = r6.f1;  // warm 1
                                            m59 = 0x0;  // warm 1
                                        } else {
                                            f32 t29 = __builtin_fabsf(r6.f2);  // warm 1
                                            f32 m50;  // warm 1
                                            u64 m53;  // warm 1
                                            if (!(t29 < v28)) {  // warm 1
                                                m50 = r6.f1;  // warm 1
                                                m53 = 0x0;  // warm 1
                                            } else {
                                                new ((loc10 + 0x0)) Result(Fn_Get931C08(self, a1, 0x0));  // warm 1
                                                u64 v29 = At<u64>((void*)v3, 0x38);  // warm 1
                                                f32 v30 = At<f32>(loc10, 0xC);  // warm 1
                                                f32 v31 = At<f32>(loc10, 0x1C);  // warm 1
                                                f32 v32 = At<f32>(loc10, 0x2C);  // warm 1
                                                f32 v33 = At<f32>((void*)v29, 0x44);  // warm 1
                                                f32 v34 = At<f32>((void*)v29, 0x3C);  // warm 1
                                                f32 v35 = At<f32>((void*)v29, 0x40);  // warm 1
                                                f32 t30 = v31 - v35;  // warm 1
                                                f32 t31 = v30 - v34;  // warm 1
                                                At<f32>(loc4, 0x0) = t31;  // warm 1
                                                At<f32>(loc4, 0x4) = t30;  // warm 1
                                                f32 t32 = v32 - v33;  // warm 1
                                                At<f32>(loc4, 0x8) = t32;  // warm 1
                                                Floats3f r8 = Fn_SafeNormalized((loc4 + 0x0));  // warm 1
                                                At<f32>(self, 0xCB8) = r8.f0;  // warm 1
                                                At<f32>(self, 0xCBC) = r8.f1;  // warm 1
                                                At<f32>(self, 0xCC0) = r8.f2;  // warm 1
                                                m50 = r8.f1;  // warm 1
                                                m53 = 0x0;  // warm 1
                                            }
                                            m56 = m50;  // warm 1
                                            m59 = m53;  // warm 1
                                        }
                                        m62 = m56;  // warm 1
                                        m65 = m59;  // warm 1
                                    }
                                    m162 = m62;  // warm 1
                                    m165 = m65;  // warm 1
                                } else {
                                    u32 v36 = (u32)At<u8>((void*)v18, 0x1C);
                                    u32 t33 = (u32)(v36 & 0x6u);
                                    f32 m156;
                                    u64 m159;
                                    if (t33 != 0x2u) {
                                        Floats3f r9 = Fn_71001B9480(a1, v3);  // warm 1
                                        At<f32>(self, 0xCB8) = r9.f0;  // warm 1
                                        f32 t34 = __builtin_fabsf(r9.f0);  // warm 1
                                        f32 v37 = At<f32>(G_71013BEE0C, 0);  // warm 1
                                        At<f32>(self, 0xCBC) = r9.f1;  // warm 1
                                        At<f32>(self, 0xCC0) = r9.f2;  // warm 1
                                        f32 m80;  // warm 1
                                        u64 m83;  // warm 1
                                        if (!(t34 < v37)) {  // warm 1
                                            m80 = r9.f1;  // warm 1
                                            m83 = 0x0;  // warm 1
                                        } else {
                                            f32 t35 = __builtin_fabsf(r9.f1);  // warm 1
                                            f32 m74;  // warm 1
                                            u64 m77;  // warm 1
                                            if (!(t35 < v37)) {  // warm 1
                                                m74 = r9.f1;  // warm 1
                                                m77 = 0x0;  // warm 1
                                            } else {
                                                f32 t36 = __builtin_fabsf(r9.f2);  // warm 1
                                                f32 m68;  // warm 1
                                                u64 m71;  // warm 1
                                                if (!(t36 < v37)) {  // warm 1
                                                    m68 = r9.f1;  // warm 1
                                                    m71 = 0x0;  // warm 1
                                                } else {
                                                    new ((loc10 + 0x0)) Result(Fn_Get931C08(self, a1, 0x0));  // warm 1
                                                    u64 v38 = At<u64>((void*)v3, 0x38);  // warm 1
                                                    f32 v39 = At<f32>(loc10, 0xC);  // warm 1
                                                    f32 v40 = At<f32>(loc10, 0x1C);  // warm 1
                                                    f32 v41 = At<f32>(loc10, 0x2C);  // warm 1
                                                    f32 v42 = At<f32>((void*)v38, 0x44);  // warm 1
                                                    f32 v43 = At<f32>((void*)v38, 0x3C);  // warm 1
                                                    f32 v44 = At<f32>((void*)v38, 0x40);  // warm 1
                                                    f32 t37 = v40 - v44;  // warm 1
                                                    f32 t38 = v39 - v43;  // warm 1
                                                    At<f32>(loc4, 0x0) = t38;  // warm 1
                                                    At<f32>(loc4, 0x4) = t37;  // warm 1
                                                    f32 t39 = v41 - v42;  // warm 1
                                                    At<f32>(loc4, 0x8) = t39;  // warm 1
                                                    Floats3f r11 = Fn_SafeNormalized((loc4 + 0x0));  // warm 1
                                                    At<f32>(self, 0xCB8) = r11.f0;  // warm 1
                                                    At<f32>(self, 0xCBC) = r11.f1;  // warm 1
                                                    At<f32>(self, 0xCC0) = r11.f2;  // warm 1
                                                    m68 = r11.f1;  // warm 1
                                                    m71 = 0x0;  // warm 1
                                                }
                                                m74 = m68;  // warm 1
                                                m77 = m71;  // warm 1
                                            }
                                            m80 = m74;  // warm 1
                                            m83 = m77;  // warm 1
                                        }
                                        m156 = m80;  // warm 1
                                        m159 = m83;  // warm 1
                                    } else {
                                        u64 v45 = At<u64>((void*)v18, 0x0);
                                        u64 v46 = At<u64>((void*)v45, 0x10);
                                        u64 r12 = ((u64 (*)(u64, f32, f32))v46)(v18, f0, 0.0f);
                                        f32 m150;
                                        u64 m153;
                                        if ((u32)r12 != 0xB692D28Bu) {
                                            Floats3f r13 = Fn_71001B9480(a1, v3);  // warm 1
                                            At<f32>(self, 0xCB8) = r13.f0;  // warm 1
                                            f32 t40 = __builtin_fabsf(r13.f0);  // warm 1
                                            f32 v47 = At<f32>(G_71013BEE0C, 0);  // warm 1
                                            At<f32>(self, 0xCBC) = r13.f1;  // warm 1
                                            At<f32>(self, 0xCC0) = r13.f2;  // warm 1
                                            f32 m98;  // warm 1
                                            u64 m101;  // warm 1
                                            if (!(t40 < v47)) {  // warm 1
                                                m98 = r13.f1;  // warm 1
                                                m101 = 0x0;  // warm 1
                                            } else {
                                                f32 t41 = __builtin_fabsf(r13.f1);  // warm 1
                                                f32 m92;  // warm 1
                                                u64 m95;  // warm 1
                                                if (!(t41 < v47)) {  // warm 1
                                                    m92 = r13.f1;  // warm 1
                                                    m95 = 0x0;  // warm 1
                                                } else {
                                                    f32 t42 = __builtin_fabsf(r13.f2);  // warm 1
                                                    f32 m86;  // warm 1
                                                    u64 m89;  // warm 1
                                                    if (!(t42 < v47)) {  // warm 1
                                                        m86 = r13.f1;  // warm 1
                                                        m89 = 0x0;  // warm 1
                                                    } else {
                                                        new ((loc10 + 0x0)) Result(Fn_Get931C08(self, a1, 0x0));  // warm 1
                                                        u64 v48 = At<u64>((void*)v3, 0x38);  // warm 1
                                                        f32 v49 = At<f32>(loc10, 0xC);  // warm 1
                                                        f32 v50 = At<f32>(loc10, 0x1C);  // warm 1
                                                        f32 v51 = At<f32>(loc10, 0x2C);  // warm 1
                                                        f32 v52 = At<f32>((void*)v48, 0x44);  // warm 1
                                                        f32 v53 = At<f32>((void*)v48, 0x3C);  // warm 1
                                                        f32 v54 = At<f32>((void*)v48, 0x40);  // warm 1
                                                        f32 t43 = v50 - v54;  // warm 1
                                                        f32 t44 = v49 - v53;  // warm 1
                                                        At<f32>(loc4, 0x0) = t44;  // warm 1
                                                        At<f32>(loc4, 0x4) = t43;  // warm 1
                                                        f32 t45 = v51 - v52;  // warm 1
                                                        At<f32>(loc4, 0x8) = t45;  // warm 1
                                                        Floats3f r15 = Fn_SafeNormalized((loc4 + 0x0));  // warm 1
                                                        At<f32>(self, 0xCB8) = r15.f0;  // warm 1
                                                        At<f32>(self, 0xCBC) = r15.f1;  // warm 1
                                                        At<f32>(self, 0xCC0) = r15.f2;  // warm 1
                                                        m86 = r15.f1;  // warm 1
                                                        m89 = 0x0;  // warm 1
                                                    }
                                                    m92 = m86;  // warm 1
                                                    m95 = m89;  // warm 1
                                                }
                                                m98 = m92;  // warm 1
                                                m101 = m95;  // warm 1
                                            }
                                            m150 = m98;  // warm 1
                                            m153 = m101;  // warm 1
                                        } else {
                                            u64 v55 = At<u64>((void*)v18, 0x0);
                                            u64 v56 = At<u64>((void*)v55, 0x10);
                                            u64 r16 = ((u64 (*)(u64))v56)(v18);
                                            f32 m144;
                                            u64 m147;
                                            if ((u32)r16 != 0xB692D28Bu) {
                                                Floats3f r17 = Fn_71001B9480(a1, v3);  // warm 1
                                                At<f32>(self, 0xCB8) = r17.f0;  // warm 1
                                                f32 t46 = __builtin_fabsf(r17.f0);  // warm 1
                                                f32 v57 = At<f32>(G_71013BEE0C, 0);  // warm 1
                                                At<f32>(self, 0xCBC) = r17.f1;  // warm 1
                                                At<f32>(self, 0xCC0) = r17.f2;  // warm 1
                                                f32 m116;  // warm 1
                                                u64 m119;  // warm 1
                                                if (!(t46 < v57)) {  // warm 1
                                                    m116 = r17.f1;  // warm 1
                                                    m119 = 0x0;  // warm 1
                                                } else {
                                                    f32 t47 = __builtin_fabsf(r17.f1);  // warm 1
                                                    f32 m110;  // warm 1
                                                    u64 m113;  // warm 1
                                                    if (!(t47 < v57)) {  // warm 1
                                                        m110 = r17.f1;  // warm 1
                                                        m113 = 0x0;  // warm 1
                                                    } else {
                                                        f32 t48 = __builtin_fabsf(r17.f2);  // warm 1
                                                        f32 m104;  // warm 1
                                                        u64 m107;  // warm 1
                                                        if (!(t48 < v57)) {  // warm 1
                                                            m104 = r17.f1;  // warm 1
                                                            m107 = 0x0;  // warm 1
                                                        } else {
                                                            new ((loc10 + 0x0)) Result(Fn_Get931C08(self, a1, 0x0));  // warm 1
                                                            u64 v58 = At<u64>((void*)v3, 0x38);  // warm 1
                                                            f32 v59 = At<f32>(loc10, 0xC);  // warm 1
                                                            f32 v60 = At<f32>(loc10, 0x1C);  // warm 1
                                                            f32 v61 = At<f32>(loc10, 0x2C);  // warm 1
                                                            f32 v62 = At<f32>((void*)v58, 0x44);  // warm 1
                                                            f32 v63 = At<f32>((void*)v58, 0x3C);  // warm 1
                                                            f32 v64 = At<f32>((void*)v58, 0x40);  // warm 1
                                                            f32 t49 = v60 - v64;  // warm 1
                                                            f32 t50 = v59 - v63;  // warm 1
                                                            At<f32>(loc4, 0x0) = t50;  // warm 1
                                                            At<f32>(loc4, 0x4) = t49;  // warm 1
                                                            f32 t51 = v61 - v62;  // warm 1
                                                            At<f32>(loc4, 0x8) = t51;  // warm 1
                                                            Floats3f r19 = Fn_SafeNormalized((loc4 + 0x0));  // warm 1
                                                            At<f32>(self, 0xCB8) = r19.f0;  // warm 1
                                                            At<f32>(self, 0xCBC) = r19.f1;  // warm 1
                                                            At<f32>(self, 0xCC0) = r19.f2;  // warm 1
                                                            m104 = r19.f1;  // warm 1
                                                            m107 = 0x0;  // warm 1
                                                        }
                                                        m110 = m104;  // warm 1
                                                        m113 = m107;  // warm 1
                                                    }
                                                    m116 = m110;  // warm 1
                                                    m119 = m113;  // warm 1
                                                }
                                                m144 = m116;  // warm 1
                                                m147 = m119;  // warm 1
                                            } else {
                                                u32 v65 = At<u32>((void*)v18, 0x89C);
                                                v4f m137;
                                                f32 m138;
                                                f32 m139;
                                                if ((u32)(0x7F800000u & (u32)~v65) == 0) {
                                                    m137 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                                    m138 = 0.0f;  // warm 1
                                                    m139 = 0.0f;  // warm 1
                                                } else {
                                                    u32 v66 = At<u32>((void*)v18, 0x8A0);
                                                    v4f m131;
                                                    f32 m132;
                                                    f32 m133;
                                                    if ((u32)(0x7F800000u & (u32)~v66) == 0) {
                                                        m131 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                                        m132 = 0.0f;  // warm 1
                                                        m133 = 0.0f;  // warm 1
                                                    } else {
                                                        u32 v67 = At<u32>((void*)v18, 0x8A4);
                                                        v4f m126;
                                                        f32 m127;
                                                        f32 m128;
                                                        if ((u32)(0x7F800000u & (u32)~v67) == 0) {
                                                            m126 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                                            m127 = 0.0f;  // warm 1
                                                            m128 = 0.0f;  // warm 1
                                                        } else {
                                                            f32 t52 = __builtin_bit_cast(f32, v65);
                                                            f32 t53 = __builtin_bit_cast(f32, v66);
                                                            f32 t54 = t53 * t53;
                                                            f32 t55 = __builtin_bit_cast(f32, v67);
                                                            f32 t56 = __builtin_elementwise_fma(t52, t52, t54);
                                                            f32 v68 = At<f32>(G_71013BE960, 0);
                                                            f32 t57 = __builtin_elementwise_fma(t55, t55, t56);
                                                            v4f m121;
                                                            f32 m122;
                                                            f32 m123;
                                                            if (!(t57 >= v68)) {
                                                                m121 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m122 = 0.0f;
                                                                m123 = 0.0f;
                                                            } else {
                                                                f64 t58 = __builtin_bit_cast(f64, (u64)v67);
                                                                f64 v69 = At<f64>((void*)v18, 0x89C);
                                                                v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t60 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0))), 1));
                                                                v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t61, t59)), vdup_n_f32(0));
                                                                v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                                                                v4f t64 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t63)), vdup_n_f32(0));
                                                                v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t64)), vdup_n_f32(0));
                                                                v4f t66 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t63, t65)), vdup_n_f32(0));
                                                                v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t66)), vdup_n_f32(0));
                                                                v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t67, t67)), vdup_n_f32(0));
                                                                v4f t69 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t63, t68)), vdup_n_f32(0));
                                                                v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t67, t69)), vdup_n_f32(0));
                                                                v4f t71 = vmulxq_laneq_f32(t60, t70, 0);
                                                                f32 t72 = vgetq_lane_f32(t71, 2);
                                                                f32 t73 = vgetq_lane_f32(t71, 1);
                                                                m121 = t71;
                                                                m122 = t73;
                                                                m123 = t72;
                                                            }
                                                            m126 = m121;
                                                            m127 = m122;
                                                            m128 = m123;
                                                        }
                                                        m131 = m126;
                                                        m132 = m127;
                                                        m133 = m128;
                                                    }
                                                    m137 = m131;
                                                    m138 = m132;
                                                    m139 = m133;
                                                }
                                                At<f32>(self, 0xCB8) = vgetq_lane_f32(m137, 0);
                                                At<f32>(self, 0xCBC) = m138;
                                                At<f32>(self, 0xCC0) = m139;
                                                m144 = m138;
                                                m147 = r16;
                                            }
                                            m150 = m144;
                                            m153 = m147;
                                        }
                                        m156 = m150;
                                        m159 = m153;
                                    }
                                    m162 = m156;
                                    m165 = m159;
                                }
                                m168 = m162;
                                m171 = m165;
                            }
                            m174 = m168;
                            m177 = m171;
                        }
                        m180 = m174;
                        m183 = m177;
                    }
                    m186 = m180;
                    m189 = m183;
                }
                m192 = m186;
                m195 = m189;
            }
            m198 = m192;
            m201 = m195;
        }
        m204 = m198;
        m209 = a1;
        m207 = m201;
    }
    u32 v70 = self->mUnkDC;
    u64 m356;
    if ((u32)(v70 + 0x1u) == 0) {
        if (m204 < 0.0f) {  // warm 1
            f32 v71 = At<f32>(self, 0xCB8);  // warm 1
            u32 t74 = __builtin_bit_cast(u32, v71);  // warm 1
            v4f m220;  // warm 1
            f32 m218;  // warm 1
            f32 m221;  // warm 1
            if ((u32)(0x7F800000u & (u32)~t74) == 0) {  // warm 1
                m220 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                m218 = 0.0f;  // warm 1
                m221 = 0.0f;  // warm 1
            } else {
                f32 v72 = At<f32>(self, 0xCC0);  // warm 1
                u32 t75 = __builtin_bit_cast(u32, v72);  // warm 1
                v4f m216;  // warm 1
                f32 m214;  // warm 1
                f32 m217;  // warm 1
                if ((u32)(0x7F800000u & (u32)~t75) == 0) {  // warm 1
                    m216 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                    m214 = 0.0f;  // warm 1
                    m217 = 0.0f;  // warm 1
                } else {
                    f32 t76 = __builtin_elementwise_fma(v71, v71, 0.0f);  // warm 1
                    f32 v73 = At<f32>(G_71013BE960, 0);  // warm 1
                    f32 t77 = __builtin_elementwise_fma(v72, v72, t76);  // warm 1
                    v4f m212;  // warm 1
                    f32 m210;  // warm 1
                    f32 m213;  // warm 1
                    if (!(t77 >= v73)) {  // warm 1
                        m212 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                        m210 = 0.0f;  // warm 1
                        m213 = 0.0f;  // warm 1
                    } else {
                        v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v71, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                        f64 t79 = __builtin_bit_cast(f64, (u64)t75);  // warm 1
                        v4f t80 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t78)), vdup_n_f32(0));  // warm 1
                        v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t78), 1));  // warm 1
                        v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                        v4f t83 = vcombine_f32(vget_low_f32(vaddq_f32(t82, t80)), vdup_n_f32(0));  // warm 1
                        v4f t84 = vcombine_f32(vpadd_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));  // warm 1
                        v4f t85 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t84)), vdup_n_f32(0));  // warm 1
                        v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t85)), vdup_n_f32(0));  // warm 1
                        v4f t87 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t84, t86)), vdup_n_f32(0));  // warm 1
                        v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t87)), vdup_n_f32(0));  // warm 1
                        v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t88)), vdup_n_f32(0));  // warm 1
                        v4f t90 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t84, t89)), vdup_n_f32(0));  // warm 1
                        v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t90)), vdup_n_f32(0));  // warm 1
                        v4f t92 = vmulxq_laneq_f32(t81, t91, 0);  // warm 1
                        f32 t93 = vgetq_lane_f32(t92, 2);  // warm 1
                        f32 t94 = vgetq_lane_f32(t92, 1);  // warm 1
                        m212 = t92;  // warm 1
                        m210 = t94;  // warm 1
                        m213 = t93;  // warm 1
                    }
                    m216 = m212;  // warm 1
                    m214 = m210;  // warm 1
                    m217 = m213;  // warm 1
                }
                m220 = m216;  // warm 1
                m218 = m214;  // warm 1
                m221 = m217;  // warm 1
            }
            At<f32>(self, 0xCB8) = vgetq_lane_f32(m220, 0);  // warm 1
            At<f32>(self, 0xCBC) = m218;  // warm 1
            At<f32>(self, 0xCC0) = m221;  // warm 1
        }
        m356 = m207;  // warm 1
    } else {
        u64 t95 = (u64)((u64)v70 & 0x1FFFFull);
        u64 t96 = (u64)((u64)(u64)m209 + (t95 << 4));
        u64 t97 = (u64)((u8*)t96) + 0x570160ull;
        u64 v74 = At<u64>((void*)t97, 0x0);
        u64 m349;
        if (v74 == 0) {
            if (m204 < 0.0f) {  // warm 1
                f32 v75 = At<f32>(self, 0xCB8);  // warm 1
                u32 t98 = __builtin_bit_cast(u32, v75);  // warm 1
                v4f m238;  // warm 1
                f32 m236;  // warm 1
                f32 m239;  // warm 1
                if ((u32)(0x7F800000u & (u32)~t98) == 0) {  // warm 1
                    m238 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                    m236 = 0.0f;  // warm 1
                    m239 = 0.0f;  // warm 1
                } else {
                    f32 v76 = At<f32>(self, 0xCC0);  // warm 1
                    u32 t99 = __builtin_bit_cast(u32, v76);  // warm 1
                    v4f m234;  // warm 1
                    f32 m232;  // warm 1
                    f32 m235;  // warm 1
                    if ((u32)(0x7F800000u & (u32)~t99) == 0) {  // warm 1
                        m234 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                        m232 = 0.0f;  // warm 1
                        m235 = 0.0f;  // warm 1
                    } else {
                        f32 t100 = __builtin_elementwise_fma(v75, v75, 0.0f);  // warm 1
                        f32 v77 = At<f32>(G_71013BE960, 0);  // warm 1
                        f32 t101 = __builtin_elementwise_fma(v76, v76, t100);  // warm 1
                        v4f m230;  // warm 1
                        f32 m228;  // warm 1
                        f32 m231;  // warm 1
                        if (!(t101 >= v77)) {  // warm 1
                            m230 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                            m228 = 0.0f;  // warm 1
                            m231 = 0.0f;  // warm 1
                        } else {
                            v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v75, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                            f64 t103 = __builtin_bit_cast(f64, (u64)t99);  // warm 1
                            v4f t104 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t102)), vdup_n_f32(0));  // warm 1
                            v4f t105 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t103, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t102), 1));  // warm 1
                            v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t103, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t103, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                            v4f t107 = vcombine_f32(vget_low_f32(vaddq_f32(t106, t104)), vdup_n_f32(0));  // warm 1
                            v4f t108 = vcombine_f32(vpadd_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));  // warm 1
                            v4f t109 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t108)), vdup_n_f32(0));  // warm 1
                            v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t109)), vdup_n_f32(0));  // warm 1
                            v4f t111 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t108, t110)), vdup_n_f32(0));  // warm 1
                            v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t111)), vdup_n_f32(0));  // warm 1
                            v4f t113 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t112)), vdup_n_f32(0));  // warm 1
                            v4f t114 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t108, t113)), vdup_n_f32(0));  // warm 1
                            v4f t115 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t114)), vdup_n_f32(0));  // warm 1
                            v4f t116 = vmulxq_laneq_f32(t105, t115, 0);  // warm 1
                            f32 t117 = vgetq_lane_f32(t116, 2);  // warm 1
                            f32 t118 = vgetq_lane_f32(t116, 1);  // warm 1
                            m230 = t116;  // warm 1
                            m228 = t118;  // warm 1
                            m231 = t117;  // warm 1
                        }
                        m234 = m230;  // warm 1
                        m232 = m228;  // warm 1
                        m235 = m231;  // warm 1
                    }
                    m238 = m234;  // warm 1
                    m236 = m232;  // warm 1
                    m239 = m235;  // warm 1
                }
                At<f32>(self, 0xCB8) = vgetq_lane_f32(m238, 0);  // warm 1
                At<f32>(self, 0xCBC) = m236;  // warm 1
                At<f32>(self, 0xCC0) = m239;  // warm 1
            }
            m349 = m207;  // warm 1
        } else {
            u32 v78 = At<u32>((void*)v74, 0x18);
            u64 m342;
            if (v78 != v70) {
                if (m204 < 0.0f) {  // warm 1
                    f32 v79 = At<f32>(self, 0xCB8);  // warm 1
                    u32 t119 = __builtin_bit_cast(u32, v79);  // warm 1
                    v4f m257;  // warm 1
                    f32 m255;  // warm 1
                    f32 m258;  // warm 1
                    if ((u32)(0x7F800000u & (u32)~t119) == 0) {  // warm 1
                        m257 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                        m255 = 0.0f;  // warm 1
                        m258 = 0.0f;  // warm 1
                    } else {
                        f32 v80 = At<f32>(self, 0xCC0);  // warm 1
                        u32 t120 = __builtin_bit_cast(u32, v80);  // warm 1
                        v4f m253;  // warm 1
                        f32 m251;  // warm 1
                        f32 m254;  // warm 1
                        if ((u32)(0x7F800000u & (u32)~t120) == 0) {  // warm 1
                            m253 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                            m251 = 0.0f;  // warm 1
                            m254 = 0.0f;  // warm 1
                        } else {
                            f32 t121 = __builtin_elementwise_fma(v79, v79, 0.0f);  // warm 1
                            f32 v81 = At<f32>(G_71013BE960, 0);  // warm 1
                            f32 t122 = __builtin_elementwise_fma(v80, v80, t121);  // warm 1
                            v4f m249;  // warm 1
                            f32 m247;  // warm 1
                            f32 m250;  // warm 1
                            if (!(t122 >= v81)) {  // warm 1
                                m249 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                m247 = 0.0f;  // warm 1
                                m250 = 0.0f;  // warm 1
                            } else {
                                v4f t123 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v79, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                                f64 t124 = __builtin_bit_cast(f64, (u64)t120);  // warm 1
                                v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t123, t123)), vdup_n_f32(0));  // warm 1
                                v4f t126 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t124, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t123), 1));  // warm 1
                                v4f t127 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t124, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t124, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                                v4f t128 = vcombine_f32(vget_low_f32(vaddq_f32(t127, t125)), vdup_n_f32(0));  // warm 1
                                v4f t129 = vcombine_f32(vpadd_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));  // warm 1
                                v4f t130 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t129)), vdup_n_f32(0));  // warm 1
                                v4f t131 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t130)), vdup_n_f32(0));  // warm 1
                                v4f t132 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t129, t131)), vdup_n_f32(0));  // warm 1
                                v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t132)), vdup_n_f32(0));  // warm 1
                                v4f t134 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t133)), vdup_n_f32(0));  // warm 1
                                v4f t135 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t129, t134)), vdup_n_f32(0));  // warm 1
                                v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t135)), vdup_n_f32(0));  // warm 1
                                v4f t137 = vmulxq_laneq_f32(t126, t136, 0);  // warm 1
                                f32 t138 = vgetq_lane_f32(t137, 2);  // warm 1
                                f32 t139 = vgetq_lane_f32(t137, 1);  // warm 1
                                m249 = t137;  // warm 1
                                m247 = t139;  // warm 1
                                m250 = t138;  // warm 1
                            }
                            m253 = m249;  // warm 1
                            m251 = m247;  // warm 1
                            m254 = m250;  // warm 1
                        }
                        m257 = m253;  // warm 1
                        m255 = m251;  // warm 1
                        m258 = m254;  // warm 1
                    }
                    At<f32>(self, 0xCB8) = vgetq_lane_f32(m257, 0);  // warm 1
                    At<f32>(self, 0xCBC) = m255;  // warm 1
                    At<f32>(self, 0xCC0) = m258;  // warm 1
                }
                m342 = m207;  // warm 1
            } else {
                u32 v82 = (u32)At<u8>((void*)v74, 0x1C);
                u32 t140 = (u32)(v82 & 0x6u);
                u64 m335;
                if (t140 != 0x2u) {
                    if (m204 < 0.0f) {  // warm 1
                        f32 v83 = At<f32>(self, 0xCB8);  // warm 1
                        u32 t141 = __builtin_bit_cast(u32, v83);  // warm 1
                        v4f m276;  // warm 1
                        f32 m274;  // warm 1
                        f32 m277;  // warm 1
                        if ((u32)(0x7F800000u & (u32)~t141) == 0) {  // warm 1
                            m276 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                            m274 = 0.0f;  // warm 1
                            m277 = 0.0f;  // warm 1
                        } else {
                            f32 v84 = At<f32>(self, 0xCC0);  // warm 1
                            u32 t142 = __builtin_bit_cast(u32, v84);  // warm 1
                            v4f m272;  // warm 1
                            f32 m270;  // warm 1
                            f32 m273;  // warm 1
                            if ((u32)(0x7F800000u & (u32)~t142) == 0) {  // warm 1
                                m272 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                m270 = 0.0f;  // warm 1
                                m273 = 0.0f;  // warm 1
                            } else {
                                f32 t143 = __builtin_elementwise_fma(v83, v83, 0.0f);  // warm 1
                                f32 v85 = At<f32>(G_71013BE960, 0);  // warm 1
                                f32 t144 = __builtin_elementwise_fma(v84, v84, t143);  // warm 1
                                v4f m268;  // warm 1
                                f32 m266;  // warm 1
                                f32 m269;  // warm 1
                                if (!(t144 >= v85)) {  // warm 1
                                    m268 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                    m266 = 0.0f;  // warm 1
                                    m269 = 0.0f;  // warm 1
                                } else {
                                    v4f t145 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v83, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                                    f64 t146 = __builtin_bit_cast(f64, (u64)t142);  // warm 1
                                    v4f t147 = vcombine_f32(vget_low_f32(vmulq_f32(t145, t145)), vdup_n_f32(0));  // warm 1
                                    v4f t148 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t145), 1));  // warm 1
                                    v4f t149 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                                    v4f t150 = vcombine_f32(vget_low_f32(vaddq_f32(t149, t147)), vdup_n_f32(0));  // warm 1
                                    v4f t151 = vcombine_f32(vpadd_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));  // warm 1
                                    v4f t152 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t151)), vdup_n_f32(0));  // warm 1
                                    v4f t153 = vcombine_f32(vget_low_f32(vmulq_f32(t152, t152)), vdup_n_f32(0));  // warm 1
                                    v4f t154 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t151, t153)), vdup_n_f32(0));  // warm 1
                                    v4f t155 = vcombine_f32(vget_low_f32(vmulq_f32(t152, t154)), vdup_n_f32(0));  // warm 1
                                    v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t155)), vdup_n_f32(0));  // warm 1
                                    v4f t157 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t151, t156)), vdup_n_f32(0));  // warm 1
                                    v4f t158 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t157)), vdup_n_f32(0));  // warm 1
                                    v4f t159 = vmulxq_laneq_f32(t148, t158, 0);  // warm 1
                                    f32 t160 = vgetq_lane_f32(t159, 2);  // warm 1
                                    f32 t161 = vgetq_lane_f32(t159, 1);  // warm 1
                                    m268 = t159;  // warm 1
                                    m266 = t161;  // warm 1
                                    m269 = t160;  // warm 1
                                }
                                m272 = m268;  // warm 1
                                m270 = m266;  // warm 1
                                m273 = m269;  // warm 1
                            }
                            m276 = m272;  // warm 1
                            m274 = m270;  // warm 1
                            m277 = m273;  // warm 1
                        }
                        At<f32>(self, 0xCB8) = vgetq_lane_f32(m276, 0);  // warm 1
                        At<f32>(self, 0xCBC) = m274;  // warm 1
                        At<f32>(self, 0xCC0) = m277;  // warm 1
                    }
                    m335 = m207;  // warm 1
                } else {
                    u64 v86 = At<u64>((void*)v74, 0x0);
                    u64 v87 = At<u64>((void*)v86, 0x10);
                    u64 r20 = ((u64 (*)(u64, f32, f32, f32, f32))v87)(v74, 0.0f, m204, 0.0f, 0.0f);
                    if ((u32)r20 != 0xA60A6693u) {
                        f32 v88 = At<f32>(self, 0xCBC);  // warm 1
                        if (v88 < 0.0f) {  // warm 1
                            f32 v89 = At<f32>(self, 0xCB8);  // warm 1
                            u32 t162 = __builtin_bit_cast(u32, v89);  // warm 1
                            v4f m295;  // warm 1
                            f32 m293;  // warm 1
                            f32 m296;  // warm 1
                            if ((u32)(0x7F800000u & (u32)~t162) == 0) {  // warm 1
                                m295 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                m293 = 0.0f;  // warm 1
                                m296 = 0.0f;  // warm 1
                            } else {
                                f32 v90 = At<f32>(self, 0xCC0);  // warm 1
                                u32 t163 = __builtin_bit_cast(u32, v90);  // warm 1
                                v4f m291;  // warm 1
                                f32 m289;  // warm 1
                                f32 m292;  // warm 1
                                if ((u32)(0x7F800000u & (u32)~t163) == 0) {  // warm 1
                                    m291 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                    m289 = 0.0f;  // warm 1
                                    m292 = 0.0f;  // warm 1
                                } else {
                                    f32 t164 = __builtin_elementwise_fma(v89, v89, 0.0f);  // warm 1
                                    f32 v91 = At<f32>(G_71013BE960, 0);  // warm 1
                                    f32 t165 = __builtin_elementwise_fma(v90, v90, t164);  // warm 1
                                    v4f m287;  // warm 1
                                    f32 m285;  // warm 1
                                    f32 m288;  // warm 1
                                    if (!(t165 >= v91)) {  // warm 1
                                        m287 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                        m285 = 0.0f;  // warm 1
                                        m288 = 0.0f;  // warm 1
                                    } else {
                                        v4f t166 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v89, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                                        f64 t167 = __builtin_bit_cast(f64, (u64)t163);  // warm 1
                                        v4f t168 = vcombine_f32(vget_low_f32(vmulq_f32(t166, t166)), vdup_n_f32(0));  // warm 1
                                        v4f t169 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t167, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t166), 1));  // warm 1
                                        v4f t170 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t167, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t167, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                                        v4f t171 = vcombine_f32(vget_low_f32(vaddq_f32(t170, t168)), vdup_n_f32(0));  // warm 1
                                        v4f t172 = vcombine_f32(vpadd_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));  // warm 1
                                        v4f t173 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t172)), vdup_n_f32(0));  // warm 1
                                        v4f t174 = vcombine_f32(vget_low_f32(vmulq_f32(t173, t173)), vdup_n_f32(0));  // warm 1
                                        v4f t175 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t172, t174)), vdup_n_f32(0));  // warm 1
                                        v4f t176 = vcombine_f32(vget_low_f32(vmulq_f32(t173, t175)), vdup_n_f32(0));  // warm 1
                                        v4f t177 = vcombine_f32(vget_low_f32(vmulq_f32(t176, t176)), vdup_n_f32(0));  // warm 1
                                        v4f t178 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t172, t177)), vdup_n_f32(0));  // warm 1
                                        v4f t179 = vcombine_f32(vget_low_f32(vmulq_f32(t176, t178)), vdup_n_f32(0));  // warm 1
                                        v4f t180 = vmulxq_laneq_f32(t169, t179, 0);  // warm 1
                                        f32 t181 = vgetq_lane_f32(t180, 2);  // warm 1
                                        f32 t182 = vgetq_lane_f32(t180, 1);  // warm 1
                                        m287 = t180;  // warm 1
                                        m285 = t182;  // warm 1
                                        m288 = t181;  // warm 1
                                    }
                                    m291 = m287;  // warm 1
                                    m289 = m285;  // warm 1
                                    m292 = m288;  // warm 1
                                }
                                m295 = m291;  // warm 1
                                m293 = m289;  // warm 1
                                m296 = m292;  // warm 1
                            }
                            At<f32>(self, 0xCB8) = vgetq_lane_f32(m295, 0);  // warm 1
                            At<f32>(self, 0xCBC) = m293;  // warm 1
                            At<f32>(self, 0xCC0) = m296;  // warm 1
                        }
                    } else {
                        u32 v92 = At<u32>((void*)v74, 0xD8);
                        if (!(v92 != 0)) {
                            f32 v93 = At<f32>(self, 0xCBC);
                            if (!(!(v93 < 0.0f))) {
                                f32 v94 = At<f32>(self, 0xCB8);
                                u32 t183 = __builtin_bit_cast(u32, v94);
                                v4f m313;
                                f32 m311;
                                f32 m314;
                                if ((u32)(0x7F800000u & (u32)~t183) == 0) {
                                    m313 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                    m311 = 0.0f;  // warm 1
                                    m314 = 0.0f;  // warm 1
                                } else {
                                    f32 v95 = At<f32>(self, 0xCC0);
                                    u32 t184 = __builtin_bit_cast(u32, v95);
                                    v4f m309;
                                    f32 m307;
                                    f32 m310;
                                    if ((u32)(0x7F800000u & (u32)~t184) == 0) {
                                        m309 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m307 = 0.0f;
                                        m310 = 0.0f;
                                    } else {
                                        f32 t185 = __builtin_elementwise_fma(v94, v94, 0.0f);
                                        f32 v96 = At<f32>(G_71013BE960, 0);
                                        f32 t186 = __builtin_elementwise_fma(v95, v95, t185);
                                        v4f m305;
                                        f32 m303;
                                        f32 m306;
                                        if (!(t186 >= v96)) {
                                            m305 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m303 = 0.0f;
                                            m306 = 0.0f;
                                        } else {
                                            v4f t187 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            f64 t188 = __builtin_bit_cast(f64, (u64)t184);
                                            v4f t189 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t187)), vdup_n_f32(0));
                                            v4f t190 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t188, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t187), 1));
                                            v4f t191 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t188, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t188, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t192 = vcombine_f32(vget_low_f32(vaddq_f32(t191, t189)), vdup_n_f32(0));
                                            v4f t193 = vcombine_f32(vpadd_f32(vget_low_f32(t192), vget_low_f32(t192)), vdup_n_f32(0));
                                            v4f t194 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t193)), vdup_n_f32(0));
                                            v4f t195 = vcombine_f32(vget_low_f32(vmulq_f32(t194, t194)), vdup_n_f32(0));
                                            v4f t196 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t193, t195)), vdup_n_f32(0));
                                            v4f t197 = vcombine_f32(vget_low_f32(vmulq_f32(t194, t196)), vdup_n_f32(0));
                                            v4f t198 = vcombine_f32(vget_low_f32(vmulq_f32(t197, t197)), vdup_n_f32(0));
                                            v4f t199 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t193, t198)), vdup_n_f32(0));
                                            v4f t200 = vcombine_f32(vget_low_f32(vmulq_f32(t197, t199)), vdup_n_f32(0));
                                            v4f t201 = vmulxq_laneq_f32(t190, t200, 0);
                                            f32 t202 = vgetq_lane_f32(t201, 2);
                                            f32 t203 = vgetq_lane_f32(t201, 1);
                                            m305 = t201;
                                            m303 = t203;
                                            m306 = t202;
                                        }
                                        m309 = m305;
                                        m307 = m303;
                                        m310 = m306;
                                    }
                                    m313 = m309;
                                    m311 = m307;
                                    m314 = m310;
                                }
                                At<f32>(self, 0xCB8) = vgetq_lane_f32(m313, 0);
                                At<f32>(self, 0xCBC) = m311;
                                At<f32>(self, 0xCC0) = m314;
                            }
                        }
                    }
                    m335 = r20;
                }
                m342 = m335;
            }
            m349 = m342;
        }
        m356 = m349;
    }
    return m356;
}
