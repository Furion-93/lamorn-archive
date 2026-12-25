// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710190DA98[] __asm__("g_710190DA98");
u64 Fn_71000EC75C(u64, u32, void*, u32, f32, f32, f32, f32) __asm__("Fn_71000EC75C");
u64 Fn_7100350DB4(u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100350DB4");
void Fn_7100417F64(void*, void*, u32, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100417F64");
Floats4f Fn_7100AD82B0(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100AD82B0");
u64 Fn_7100C1CE64(void*, f32, f32, f32, f32) __asm__("Fn_7100C1CE64");
u64 Fn_RunJobsOf22F6C0(u64) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB2775C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x230];
    u64 mUnk2C0;  // 0x2C0
    u8 mPad2C8[0x80];
    u32 mUnk348;  // 0x348
    u8 mPad34C[0x8];
    u32 mUnk354;  // 0x354
    u8 mPad358[0xC];
    u16 mUnk364;  // 0x364
    u8 mPad366[0x22];
    u32 mUnk388;  // 0x388
    u8 mPad38C[0x4];
    u64 mUnk390;  // 0x390
};

u64 Fn_7100B2775C(ObjB2775C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B2775C");

// 0x7100B2775C
u64 Fn_7100B2775C(ObjB2775C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 locC[0x94];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0xE4);
    u64 m609;
    if (v1 == 0) {
        m609 = (u64)(u64)self;  // cold
    } else {
        u32 v2 = (u32)At<u8>(a2, 0x3C);
        u64 m577;
        if (v2 == 0) {
            m577 = (u64)(u64)self;  // warm 1
        } else {
            u32 v3 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v3 & 0xF8u);
            u64 m546;
            if (t0 != 0xD8u) {
                m546 = (u64)(u64)self;  // warm 2
            } else {
                u64 v4 = self->mUnk2C0;
                u64 m515;
                if (v4 == 0) {
                    m515 = (u64)(u64)self;  // warm 3
                } else {
                    u32 v5 = At<u32>(a2, 0x8);
                    f32 m232;
                    f32 m233;
                    f32 m234;
                    f32 m235;
                    f32 m236;
                    f32 m237;
                    f32 m238;
                    void* m247;
                    u64 m239;
                    if ((u32)(v5 + 0x1u) == 0) {
                        m232 = f1;
                        m233 = f2;
                        m234 = f3;
                        m235 = f4;
                        m236 = f5;
                        m237 = f6;
                        m238 = f7;
                        m247 = a1;
                        m239 = (u64)(u64)self;
                    } else {
                        u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
                        u64 t2 = (u64)(t1 << 4);
                        u64 t3 = (u64)((u8*)a1 + 0x570160) + t2;
                        u64 v6 = At<u64>((void*)t3, 0x0);
                        f32 m207;
                        f32 m208;
                        f32 m209;
                        f32 m210;
                        f32 m211;
                        f32 m212;
                        f32 m213;
                        u64 m214;
                        if (v6 == 0) {
                            m207 = f1;
                            m208 = f2;
                            m209 = f3;
                            m210 = f4;
                            m211 = f5;
                            m212 = f6;
                            m213 = f7;
                            m214 = (u64)(u64)self;
                        } else {
                            u32 v7 = At<u32>((void*)v6, 0x18);
                            f32 m182;
                            f32 m183;
                            f32 m184;
                            f32 m185;
                            f32 m186;
                            f32 m187;
                            f32 m188;
                            u64 m189;
                            if (v7 != v5) {
                                m182 = f1;
                                m183 = f2;
                                m184 = f3;
                                m185 = f4;
                                m186 = f5;
                                m187 = f6;
                                m188 = f7;
                                m189 = (u64)(u64)self;
                            } else {
                                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                                u32 t4 = (u32)(v8 & 0x6u);
                                f32 m157;
                                f32 m158;
                                f32 m159;
                                f32 m160;
                                f32 m161;
                                f32 m162;
                                f32 m163;
                                u64 m164;
                                if (t4 != 0x2u) {
                                    m157 = f1;
                                    m158 = f2;
                                    m159 = f3;
                                    m160 = f4;
                                    m161 = f5;
                                    m162 = f6;
                                    m163 = f7;
                                    m164 = (u64)(u64)self;
                                } else {
                                    u64 v9 = At<u64>((void*)v6, 0x20);
                                    f32 m132;
                                    f32 m133;
                                    f32 m134;
                                    f32 m135;
                                    f32 m136;
                                    f32 m137;
                                    f32 m138;
                                    u64 m139;
                                    if (v9 == 0) {
                                        m132 = f1;
                                        m133 = f2;
                                        m134 = f3;
                                        m135 = f4;
                                        m136 = f5;
                                        m137 = f6;
                                        m138 = f7;
                                        m139 = (u64)(u64)self;
                                    } else {
                                        u64 v10 = At<u64>((void*)v9, 0xD0);
                                        u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xC8);
                                        u64 m3;
                                        u64 m10;
                                        if ((u32)v11 == 0) {
                                            m3 = v10;
                                            goto tail0;
                                        }
                                        {
                                            u64 t5 = (u64)(v11 << 2);
                                            u64 l0 = v10;
                                            u64 l1 = t5;
                                            for (;;) {
                                                u32 v12 = At<u32>((void*)l0, 0x0);
                                                if (v12 == 0x49AD3E69u) {
                                                    m3 = l0;
                                                    goto tail0;
                                                } else {
                                                    u64 t6 = (u64)(l1 - 0x4ull);
                                                    if (l1 != 0x4ull) {
                                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                                        u64 nl1 = t6;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m10 = (u64)(u64)G_71013CE3C0;
                                            goto tail1;
                                        }
                                        tail0:;
                                        {
                                            u64 t7 = (u64)&((f32*)(v10))[v11];
                                            u64 m6;
                                            if (m3 != t7) {
                                                u64 v13 = At<u64>((void*)v9, 0xB0);
                                                u64 t8 = (u64)(m3 - v10);
                                                u64 t9 = (u64)(v13 + t8);
                                                m6 = t9;
                                            } else {
                                                m6 = (u64)(u64)G_71013CE3C0;
                                            }
                                            m10 = m6;
                                        }
                                        tail1:;
                                        u32 v14 = At<u32>((void*)m10, 0x0);
                                        f32 m108;
                                        f32 m109;
                                        f32 m110;
                                        f32 m111;
                                        f32 m112;
                                        f32 m113;
                                        f32 m114;
                                        u64 m115;
                                        if ((u32)(v14 + 0x1u) != 0) {
                                            u64 t10 = (u64)((u64)v14 & 0x1FFFFull);  // warm 4
                                            u64 t11 = (u64)(t10 << 4);  // warm 4
                                            u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;  // warm 4
                                            u64 v15 = At<u64>((void*)t12, 0x0);  // warm 4
                                            f32 m85;  // warm 4
                                            f32 m86;  // warm 4
                                            f32 m87;  // warm 4
                                            f32 m88;  // warm 4
                                            f32 m89;  // warm 4
                                            f32 m90;  // warm 4
                                            f32 m91;  // warm 4
                                            u64 m92;  // warm 4
                                            if (v15 == 0) {  // warm 4
                                                m85 = f1;  // warm 4
                                                m86 = f2;  // warm 4
                                                m87 = f3;  // warm 4
                                                m88 = f4;  // warm 4
                                                m89 = f5;  // warm 4
                                                m90 = f6;  // warm 4
                                                m91 = f7;  // warm 4
                                                m92 = (u64)(u64)self;  // warm 4
                                            } else {
                                                u32 v16 = At<u32>((void*)v15, 0x18);  // warm 5
                                                f32 m62;  // warm 5
                                                f32 m63;  // warm 5
                                                f32 m64;  // warm 5
                                                f32 m65;  // warm 5
                                                f32 m66;  // warm 5
                                                f32 m67;  // warm 5
                                                f32 m68;  // warm 5
                                                u64 m69;  // warm 5
                                                if (v16 != v14) {  // warm 5
                                                    m62 = f1;  // warm 5
                                                    m63 = f2;  // warm 5
                                                    m64 = f3;  // warm 5
                                                    m65 = f4;  // warm 5
                                                    m66 = f5;  // warm 5
                                                    m67 = f6;  // warm 5
                                                    m68 = f7;  // warm 5
                                                    m69 = (u64)(u64)self;  // warm 5
                                                } else {
                                                    u32 v17 = (u32)At<u8>((void*)v15, 0x1C);  // warm 6
                                                    u32 t13 = (u32)(v17 & 0x6u);  // warm 6
                                                    f32 m39;  // warm 6
                                                    f32 m40;  // warm 6
                                                    f32 m41;  // warm 6
                                                    f32 m42;  // warm 6
                                                    f32 m43;  // warm 6
                                                    f32 m44;  // warm 6
                                                    f32 m45;  // warm 6
                                                    u64 m46;  // warm 6
                                                    if (t13 != 0x2u) {  // warm 6
                                                        m39 = f1;  // warm 6
                                                        m40 = f2;  // warm 6
                                                        m41 = f3;  // warm 6
                                                        m42 = f4;  // warm 6
                                                        m43 = f5;  // warm 6
                                                        m44 = f6;  // warm 6
                                                        m45 = f7;  // warm 6
                                                        m46 = (u64)(u64)self;  // warm 6
                                                    } else {
                                                        u64 v18 = At<u64>((void*)v15, 0x0);  // warm 7
                                                        u64 v19 = At<u64>((void*)v18, 0x18);  // warm 7
                                                        u64 r0 = ((u64 (*)(u64))v19)(v15);  // warm 7
                                                        u64 m34;  // warm 7
                                                        if ((u32)r0 != 0x49AD3E69u) {  // warm 7
                                                            m34 = r0;  // warm 7
                                                        } else {
                                                            u64 v20 = At<u64>((void*)v15, 0x0);  // warm 8
                                                            u64 v21 = At<u64>((void*)v20, 0x18);  // warm 8
                                                            u64 r1 = ((u64 (*)(u64))v21)(v15);  // warm 8
                                                            u64 m30;  // warm 8
                                                            if ((u32)r1 != 0x49AD3E69u) {  // warm 8
                                                                m30 = r1;  // warm 8
                                                            } else {
                                                                u64 v22 = At<u64>((void*)v15, 0x0);  // warm 9
                                                                u64 v23 = At<u64>((void*)v22, 0x170);  // warm 9
                                                                u64 r2 = ((u64 (*)(u64))v23)(v15);  // warm 9
                                                                u64 m26;  // warm 9
                                                                if ((((u32)r2 >> 0) & 1) == 0) {  // warm 9
                                                                    m26 = r2;  // warm 9
                                                                } else {
                                                                    u64 v24 = At<u64>((void*)v15, 0x0);  // warm 10
                                                                    u64 v25 = At<u64>((void*)v24, 0x178);  // warm 10
                                                                    u64 r3 = ((u64 (*)(u64))v25)(v15);  // warm 10
                                                                    if (!((u32)((u32)r3 + 0x1u) == 0)) {  // warm 10
                                                                        u32 t14 = (u32)((u32)r3 & 0x1FFFFu);  // warm 10
                                                                        u64 t15 = (u64)(((u64)t14 & 0xFFFFFFFF) << 4);  // warm 10
                                                                        u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;  // warm 10
                                                                        u64 v26 = At<u64>((void*)t16, 0x0);  // warm 10
                                                                        if (!(v26 == 0)) {  // warm 10
                                                                            u32 v27 = At<u32>((void*)v26, 0x18);  // warm 10
                                                                            if (!(v27 != (u32)r3)) {  // warm 10
                                                                                u32 v28 = (u32)At<u8>((void*)v26, 0x1C);  // warm 10
                                                                                u32 t17 = (u32)(v28 & 0x6u);  // warm 10
                                                                                if (!(t17 != 0x2u)) {  // warm 10
                                                                                    u64 v29 = At<u64>((void*)v26, 0x20);  // warm 10
                                                                                    if (!(v29 == 0)) {  // warm 10
                                                                                        self->mUnk348 = (u32)r3;  // warm 10
                                                                                        u64 v30 = At<u64>((void*)v29, 0x38);  // warm 10
                                                                                        u64 v31 = At<u64>((void*)v30, 0x3C);  // warm 10
                                                                                        u32 v32 = At<u32>((void*)v30, 0x44);  // warm 10
                                                                                        self->mUnk354 = v32;  // warm 10
                                                                                        At<u64>(self, 0x34C) = v31;  // warm 10
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    m26 = r3;  // warm 11
                                                                }
                                                                m30 = m26;  // warm 12
                                                            }
                                                            m34 = m30;  // warm 13
                                                        }
                                                        m39 = 0.0f;  // warm 14
                                                        m40 = 0.0f;  // warm 14
                                                        m41 = 0.0f;  // warm 14
                                                        m42 = 0.0f;  // warm 14
                                                        m43 = 0.0f;  // warm 14
                                                        m44 = 0.0f;  // warm 14
                                                        m45 = 0.0f;  // warm 14
                                                        m46 = m34;  // warm 14
                                                    }
                                                    m62 = m39;  // warm 15
                                                    m63 = m40;  // warm 15
                                                    m64 = m41;  // warm 15
                                                    m65 = m42;  // warm 15
                                                    m66 = m43;  // warm 15
                                                    m67 = m44;  // warm 15
                                                    m68 = m45;  // warm 15
                                                    m69 = m46;  // warm 15
                                                }
                                                m85 = m62;  // warm 16
                                                m86 = m63;  // warm 16
                                                m87 = m64;  // warm 16
                                                m88 = m65;  // warm 16
                                                m89 = m66;  // warm 16
                                                m90 = m67;  // warm 16
                                                m91 = m68;  // warm 16
                                                m92 = m69;  // warm 16
                                            }
                                            m108 = m85;  // warm 17
                                            m109 = m86;  // warm 17
                                            m110 = m87;  // warm 17
                                            m111 = m88;  // warm 17
                                            m112 = m89;  // warm 17
                                            m113 = m90;  // warm 17
                                            m114 = m91;  // warm 17
                                            m115 = m92;  // warm 17
                                        } else {
                                            m108 = f1;
                                            m109 = f2;
                                            m110 = f3;
                                            m111 = f4;
                                            m112 = f5;
                                            m113 = f6;
                                            m114 = f7;
                                            m115 = (u64)(u64)self;
                                        }
                                        m132 = m108;
                                        m133 = m109;
                                        m134 = m110;
                                        m135 = m111;
                                        m136 = m112;
                                        m137 = m113;
                                        m138 = m114;
                                        m139 = m115;
                                    }
                                    m157 = m132;
                                    m158 = m133;
                                    m159 = m134;
                                    m160 = m135;
                                    m161 = m136;
                                    m162 = m137;
                                    m163 = m138;
                                    m164 = m139;
                                }
                                m182 = m157;
                                m183 = m158;
                                m184 = m159;
                                m185 = m160;
                                m186 = m161;
                                m187 = m162;
                                m188 = m163;
                                m189 = m164;
                            }
                            m207 = m182;
                            m208 = m183;
                            m209 = m184;
                            m210 = m185;
                            m211 = m186;
                            m212 = m187;
                            m213 = m188;
                            m214 = m189;
                        }
                        m232 = m207;
                        m233 = m208;
                        m234 = m209;
                        m235 = m210;
                        m236 = m211;
                        m237 = m212;
                        m238 = m213;
                        m247 = a1;
                        m239 = m214;
                    }
                    u64 v33 = self->mUnk30;
                    f32 v34 = At<f32>((void*)v33, 0x18);
                    f32 m276;
                    f32 m277;
                    f32 m279;
                    f32 m280;
                    f32 m281;
                    f32 m282;
                    f32 m283;
                    f32 m284;
                    u64 m486;
                    if (!(v34 > 0.0f)) {
                        m276 = v34;
                        m277 = m232;
                        m279 = m233;
                        m280 = m234;
                        m281 = m235;
                        m282 = m236;
                        m283 = m237;
                        m284 = m238;
                        goto tail2;
                    }
                    {
                        f32 v35 = At<f32>(a2, 0x18);
                        f32 v36 = At<f32>(a2, 0x28);
                        f32 v37 = At<f32>(a2, 0x38);
                        u32 v38 = (u32)self->mUnk364;
                        f32 m262;
                        f32 m263;
                        f32 m264;
                        f32 m265;
                        f32 m266;
                        if (!(((v38 >> 1) & 1) != 0)) {
                            self->mUnk388 = 0x0;
                            m262 = v34;
                            m263 = m232;
                            m264 = m233;
                            m265 = m234;
                            m266 = m236;
                            goto tail3;
                        }
                        {
                            u64 v39 = (u64)(s32)self->mUnk388;
                            if ((u32)v39 == 0) {
                                m262 = v34;
                                m263 = m232;
                                m264 = m233;
                                m265 = m234;
                                m266 = m236;
                                goto tail3;
                            }
                            u64 v40 = self->mUnk390;
                            f32 t18 = v34 * v34;
                            u64 t19 = (u64)&((Stride<16>*)(v40))[v39];
                            u64 l2 = v40;
                            for (;;) {
                                f32 v41 = At<f32>((void*)l2, 0x0);
                                f32 v42 = At<f32>((void*)l2, 0x4);
                                f32 t20 = v36 - v42;
                                f32 v43 = At<f32>((void*)l2, 0x8);
                                f32 t21 = v35 - v41;
                                f32 t22 = v37 - v43;
                                f32 t23 = t20 * t20;
                                f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                                f32 t25 = __builtin_elementwise_fma(t22, t22, t24);
                                if (t25 < t18) {
                                    break;
                                } else {
                                    if ((u64)((u64)l2 + 0x10) != t19) {
                                        l2 = (u64)((u64)l2 + 0x10);
                                        continue;
                                    } else {
                                        m262 = t18;
                                        m263 = t25;
                                        m264 = t20;
                                        m265 = t22;
                                        m266 = t23;
                                        goto tail3;
                                    }
                                }
                            }
                            goto tail5;
                        }
                        tail3:;
                        {
                            Floats4f r4 = Fn_7100AD82B0((u8*)self + 0x388, m262, m263, m264, m265, m235, m266, m237, m238);
                            u64 r5 = Fn_7100C1CE64((u8*)self + 0x388, r4.f0, r4.f1, r4.f2, r4.f3);
                            At<f32>((void*)r5, 0x0) = v35;
                            At<f32>((void*)r5, 0x4) = v36;
                            At<f32>((void*)r5, 0x8) = v37;
                            m276 = 0.0f;
                            m277 = 0.0f;
                            m279 = 0.0f;
                            m280 = 0.0f;
                            m281 = 0.0f;
                            m282 = 0.0f;
                            m283 = 0.0f;
                            m284 = 0.0f;
                            goto tail2;
                        }
                        tail5:;
                        m486 = m239;
                        goto tail6;
                    }
                    tail2:;
                    {
                        u32 v44 = (u32)self->mUnk364;
                        u32 m303;
                        f32 m307;
                        f32 m308;
                        f32 m309;
                        f32 m310;
                        f32 m311;
                        f32 m312;
                        if (((v44 >> 1) & 1) != 0) {
                            m303 = 0x1;
                            goto tail7;
                        }
                        {
                            u32 v45 = (u32)self->mUnk1C;
                            u32 t26 = (u32)(v45 & 0xF8u);
                            if (!(t26 != 0xD8u)) {
                                m303 = 0x0;
                                goto tail7;
                            }
                            m307 = m279;
                            m308 = m280;
                            m309 = m281;
                            m310 = m282;
                            m311 = m283;
                            m312 = m284;
                            goto tail8;
                        }
                        tail7:;
                        {
                            Fn_7100417F64(self, m247, (u64)m303, m276, m277, m279, m280, m281, m282, m283, m284);
                            m307 = 0.0f;
                            m308 = 0.0f;
                            m309 = 0.0f;
                            m310 = 0.0f;
                            m311 = 0.0f;
                            m312 = 0.0f;
                        }
                        tail8:;
                        u64 v46 = self->mUnk2C0;
                        u64 v47 = At<u64>((void*)v46, 0x128);
                        u64 v48 = At<u64>((void*)v47, 0xF8);
                        u64 m342;
                        if (v48 == 0) {
                            goto tail9;
                        }
                        {
                            u32 v49 = At<u32>((void*)v48, 0x0);
                            if ((s32)v49 < (s32)0x1u) {
                                goto tail9;
                            }
                            u64 v50 = At<u64>((void*)v48, 0x8);
                            u64 v51 = At<u64>((void*)v48, 0x18);
                            u64 v52 = At<u64>(G_710190DA98, 0);
                            u64 v53 = At<u64>(G_710190DA98, 0x8);
                            u64 l3 = v51;
                            u64 l4 = (u64)((u64)v50 + 0x8);
                            u64 l5 = 0x0;
                            for (;;) {
                                u32 v54 = At<u32>((void*)l3, 0x0);
                                u32 t27 = (u32)(v54 & 0x7u);
                                if (t27 != 0x3u) {
                                    goto tail10;
                                } else {
                                    u64 v55 = At<u64>((void*)l4, -0x8);
                                    if (v55 == v52) {
                                        u64 v56 = At<u64>((void*)l4, 0x0);
                                        if (v56 == v53) {
                                            break;
                                        } else {
                                            goto tail10;
                                        }
                                    } else {
                                        goto tail10;
                                    }
                                }
                                tail10:;
                                {
                                    if ((u64)v49 != (u64)((u64)l5 + 0x1)) {
                                        u64 nl3 = (u64)((u64)l3 + 0x8);
                                        u64 nl4 = (u64)((u64)l4 + 0x10);
                                        u64 nl5 = (u64)((u64)l5 + 0x1);
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        goto tail9;
                                    }
                                }
                            }
                            m342 = l5;
                            goto tail13;
                        }
                        tail9:;
                        {
                            m342 = 0xFFFF;
                        }
                        tail13:;
                        f32 v57 = At<f32>(a2, 0x18);
                        f32 v58 = At<f32>(a2, 0x28);
                        At<u16>(locC, 0x40) = (u16)(u32)m342;
                        At<f32>(locC, 0x0) = v57;
                        At<f32>(locC, 0x4) = v58;
                        f32 v59 = At<f32>(a2, 0x38);
                        At<f32>(locC, 0x8) = v59;
                        u64 r7 = Fn_7100350DB4(v46, (locC + 0x40), (locC + 0x0), v59, v58, m307, m308, m309, m310, m311, m312);
                        u64 v60 = self->mUnk2C0;
                        u64 v61 = At<u64>((void*)v60, 0x8);
                        u64 m350;
                        u64 m348;
                        if (v61 == 0) {
                            m350 = v60;
                            m348 = r7;
                        } else {
                            At<u8>(locC, 0x30) = 0x1;
                            Floats4f r8 = Fn_memcpy((locC + 0x0), (u8*)a2 + 0xC, 0x30);
                            u64 r9 = Fn_71000EC75C(v61, 0xFFFFFFFF, (locC + 0x0), 0x1, r8.f0, r8.f1, r8.f2, r8.f3);
                            u64 v62 = self->mUnk2C0;
                            m350 = v62;
                            m348 = r9;
                        }
                        u32 v63 = (u32)self->mUnk364;
                        u32 m454;
                        if ((u32)(0x3u & (u32)~v63) != 0) {
                            m454 = 0x0;  // warm 18
                        } else {
                            u32 m443;
                            if (m350 == 0) {
                                m443 = 0x0;  // warm 19
                            } else {
                                u32 v64 = (u32)self->mUnk1C;
                                u32 t28 = (u32)(v64 & 0xF8u);
                                u32 m432;
                                if (t28 != 0xD8u) {
                                    m432 = 0x0;  // warm 20
                                } else {
                                    u64 v65 = self->mUnk30;
                                    u32 v66 = (u32)At<u8>((void*)v65, 0xE4);
                                    u32 m421;
                                    if (v66 == 0) {
                                        goto tail14;  // warm 21
                                    }
                                    {
                                        u64 v67 = (u64)(s32)At<u32>((void*)m350, 0x28);
                                        u64 m362;
                                        if ((u32)v67 == 0) {
                                            m362 = m348;  // warm 22
                                            goto tail15;  // warm 22
                                        } else {
                                            u64 v68 = At<u64>((void*)m350, 0x30);
                                            u64 t29 = (u64)(v67 << 3);
                                            u64 m354;
                                            u64 l6 = m348;
                                            u64 l7 = v68;
                                            u64 l8 = t29;
                                            for (;;) {
                                                u64 v69 = At<u64>((void*)l7, 0x0);
                                                u64 v70 = At<u64>((void*)v69, 0x0);
                                                u8 t30 = __atomic_load_n((u8*)((u8*)v70 + 0x178), __ATOMIC_ACQUIRE);
                                                u64 m351;
                                                if ((((u32)t30 >> 0) & 1) != 0) {
                                                    u64 r10 = Fn_RunJobsOf22F6C0(v70);  // warm 23
                                                    m351 = r10;  // warm 23
                                                } else {
                                                    m351 = v70;
                                                }
                                                u64 t31 = (u64)(l8 - 0x8ull);
                                                if (l8 == 0x8ull) {
                                                    m354 = m351;  // warm 24
                                                    break;
                                                } else {
                                                    u64 nl6 = m351;
                                                    u64 nl7 = (u64)((u64)l7 + 0x8);
                                                    u64 nl8 = t31;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    continue;
                                                }
                                            }
                                            u64 v71 = (u64)(s32)At<u32>((void*)m350, 0x28);
                                            if ((u32)v71 == 0) {
                                                m362 = m354;
                                                goto tail15;
                                            } else {
                                                u64 v72 = At<u64>((void*)m350, 0x30);
                                                u64 t32 = (u64)(v71 << 3);
                                                u64 l9 = m354;
                                                u64 l10 = v72;
                                                u64 l11 = t32;
                                                for (;;) {
                                                    u64 v73 = At<u64>((void*)l10, 0x0);
                                                    u64 v74 = At<u64>((void*)v73, 0x0);
                                                    u64 v75 = At<u64>((void*)v74, 0x0);
                                                    u64 v76 = At<u64>((void*)v75, 0x48);
                                                    u64 r11 = ((u64 (*)(u64))v76)(v74);
                                                    if ((((u32)r11 >> 0) & 1) != 0) {
                                                        goto tail14;
                                                    } else {
                                                        u64 t33 = (u64)(l11 - 0x8ull);
                                                        if (l11 != 0x8ull) {
                                                            u64 nl9 = r11;
                                                            u64 nl10 = (u64)((u64)l10 + 0x8);
                                                            u64 nl11 = t33;
                                                            l9 = nl9;
                                                            l10 = nl10;
                                                            l11 = nl11;
                                                            continue;
                                                        } else {
                                                            m362 = r11;
                                                            goto tail15;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail15:;
                                        {
                                            u64 v77 = self->mUnk2C0;
                                            u64 v78 = (u64)(s32)At<u32>((void*)v77, 0x28);
                                            if ((u32)v78 == 0) {
                                                goto tail18;
                                            } else {
                                                u64 v79 = At<u64>((void*)v77, 0x30);
                                                u64 t34 = (u64)(v78 << 3);
                                                u64 m371;
                                                u64 l12 = m362;
                                                u64 l13 = v79;
                                                u64 l14 = t34;
                                                for (;;) {
                                                    u64 v80 = At<u64>((void*)l13, 0x0);
                                                    u64 v81 = At<u64>((void*)v80, 0x0);
                                                    u8 t35 = __atomic_load_n((u8*)((u8*)v81 + 0x178), __ATOMIC_ACQUIRE);
                                                    u64 m368;
                                                    if ((((u32)t35 >> 0) & 1) != 0) {
                                                        u64 r12 = Fn_RunJobsOf22F6C0(v81);
                                                        m368 = r12;
                                                    } else {
                                                        m368 = v81;
                                                    }
                                                    u64 t36 = (u64)(l14 - 0x8ull);
                                                    if (l14 == 0x8ull) {
                                                        m371 = m368;
                                                        break;
                                                    } else {
                                                        u64 nl12 = m368;
                                                        u64 nl13 = (u64)((u64)l13 + 0x8);
                                                        u64 nl14 = t36;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        continue;
                                                    }
                                                }
                                                u64 v82 = (u64)(s32)At<u32>((void*)v77, 0x28);
                                                if ((u32)v82 == 0) {
                                                    goto tail18;
                                                } else {
                                                    u64 v83 = At<u64>((void*)v77, 0x30);
                                                    u64 t37 = (u64)(v82 << 3);
                                                    u64 l15 = m371;
                                                    u64 l16 = v83;
                                                    u64 l17 = t37;
                                                    for (;;) {
                                                        u64 v84 = At<u64>((void*)l16, 0x0);
                                                        u64 v85 = At<u64>((void*)v84, 0x0);
                                                        u64 v86 = At<u64>((void*)v85, 0x0);
                                                        u64 v87 = At<u64>((void*)v86, 0x58);
                                                        u64 r13 = ((u64 (*)(u64))v87)(v85);
                                                        if ((((u32)r13 >> 0) & 1) != 0) {
                                                            goto tail14;
                                                        } else {
                                                            u64 t38 = (u64)(l17 - 0x8ull);
                                                            if (l17 != 0x8ull) {
                                                                u64 nl15 = r13;
                                                                u64 nl16 = (u64)((u64)l16 + 0x8);
                                                                u64 nl17 = t38;
                                                                l15 = nl15;
                                                                l16 = nl16;
                                                                l17 = nl17;
                                                                continue;
                                                            } else {
                                                                goto tail18;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            tail18:;
                                            {
                                                u32 v88 = self->mUnk388;
                                                if (!(v88 == 0)) {
                                                    goto tail14;
                                                }
                                                self->mUnk354 = 0x0;
                                                self->mUnk348 = 0xFFFFFFFF;
                                                At<u64>(self, 0x34C) = 0x0;
                                            }
                                        }
                                        m421 = 0x0;
                                        goto tail21;
                                    }
                                    tail14:;
                                    {
                                        m421 = 0x1;
                                    }
                                    tail21:;
                                    m432 = m421;
                                }
                                m443 = m432;
                            }
                            m454 = m443;
                        }
                        u64 v89 = self->mUnk48;
                        if (!(v89 == 0)) {
                            u64 v90 = At<u64>((void*)v89, 0x0);
                            u64 v91 = At<u64>((void*)v90, 0x10);
                            ((void (*)(u64, void*, u64))v91)(v89, (u8*)self + 0x40, (u64)m454);
                        }
                        u64 v92 = self->mUnk88;
                        u64 m471;
                        if (v92 == 0) {
                            m471 = v92;
                        } else {
                            u64 v93 = At<u64>((void*)v92, 0x0);
                            u64 v94 = At<u64>((void*)v93, 0x10);
                            u64 r15 = ((u64 (*)(u64, void*, u64))v94)(v92, (u8*)self + 0x80, (u64)m454);
                            m471 = r15;
                        }
                        m486 = m471;
                    }
                    tail6:;
                    m515 = m486;
                }
                m546 = m515;
            }
            m577 = m546;
        }
        m609 = m577;
    }
    return m609;
}
