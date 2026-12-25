// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE600[] __asm__("g_71013BE600") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats4f Fn_71000F0E7C(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71000F0E7C");
u64 Fn_71001872E0(u64, void*) __asm__("Fn_71001872E0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_FindEntity5D2A20(u64, void*) __asm__("_Z16FindEntity5D2A20RK8ParamSetP11EntityWorld");
u64 Fn_KeyFlagTable_IsFlagged(void*, void*) __asm__("_ZNK12KeyFlagTable9IsFlaggedERKj");

struct Obj22553C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats3f Fn_710022553C(Obj22553C* self, u8* a1) __asm__("Fn_710022553C");

// 0x710022553C
Floats3f Fn_710022553C(Obj22553C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xCDF88CA0u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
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
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    f32 m337;
    f32 m336;
    f32 m344;
    f32 m302;
    f32 m301;
    f32 m309;
    u64 m316;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v5, 0xCDF88CA0u);
    if (!ent0) {
        m302 = 0.0f;
        m301 = 0.0f;
        m309 = 0.0f;
        m316 = (u64)(u64)self;
    } else {
        f32 m267;
        f32 m266;
        f32 m274;
        u64 m281;
        f32 m232;
        f32 m231;
        f32 m239;
        u64 m246;
        f32 m207;
        f32 m206;
        f32 m214;
        u64 m217;
        f32 m182;
        f32 m181;
        f32 m189;
        u64 m192;
        u64 v6 = (u64)ent0;
        u64 r1 = 0xCDF88CA0u;
        u64 v13 = self->mUnk30;
        u64 v14 = At<u64>((void*)v13, 0x138);
        u64 v15 = At<u64>((void*)v13, 0x140);
        u32 v16 = At<u32>((void*)v13, 0x148);
        At<u32>(frame, 0x18) = v16;
        u64 v17 = self->mUnk20;
        At<u64>(frame, 0x8) = v14;
        At<u64>(frame, 0x10) = v15;
        u64 v18 = At<u64>((void*)v17, 0xF0);
        u64 v19 = (u64)(s32)At<u32>((void*)v17, 0xE8);
        u64 m19;
        u64 m26;
        if ((u32)v19 == 0) {
            m19 = v18;
            goto tail2;
        }
        {
            u64 t9 = (u64)(v19 << 2);
            u64 l2 = v18;
            u64 l3 = t9;
            for (;;) {
                u32 v20 = At<u32>((void*)l2, 0x0);
                if (v20 == 0x97E16E10u) {
                    m19 = l2;
                    goto tail2;
                } else {
                    u64 t10 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m26 = (u64)(u64)G_71013CE3C0;
            goto tail3;
        }
        tail2:;
        {
            u64 t11 = (u64)&((f32*)(v18))[v19];
            u64 m22;
            if ((u8*)m19 == (u8*)t11) {
                m22 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v21 = At<u64>((void*)v17, 0xB0);
                u64 t12 = (u64)(m19 - v18);
                u64 t13 = (u64)(v21 + t12);
                m22 = t13;
            }
            m26 = m22;
        }
        tail3:;
        u32 v22 = At<u32>((void*)m26, 0x0);
        u64 m124;
        u64 m110;
        EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v22, 0x97E16E10u);
        if (!ent1) {
            m110 = r1;
        } else {
            u64 m96;
            u64 m82;
            u64 m72;
            u64 m62;
            u64 v23 = (u64)ent1;
            u64 r3 = 0x97E16E10u;
            u32 v30 = (u32)At<u8>((void*)v23, 0x14C);
            u64 m52;
            if (v30 != 0) {
                u64 v31 = At<u64>((void*)v23, 0x20);  // cold
                u64 r4 = Fn_FindEntity5D2A20(v31, a1);  // cold
                u64 m42;  // cold
                if (r4 == 0) {  // cold
                    m42 = r4;  // cold
                } else {
                    u64 r5 = Fn_71001872E0(v23, a1);  // cold
                    u64 m37;  // cold
                    if ((((u32)r5 >> 0) & 1) != 0) {  // cold
                        m37 = r5;  // cold
                    } else {
                        u64 v32 = At<u64>((void*)v23, 0x30);  // cold
                        u64 r6 = Fn_KeyFlagTable_IsFlagged((u8*)r4 + 0xA8, (u8*)v32 + 0x5C);  // cold
                        u64 m32;  // cold
                        if ((((u32)r6 >> 0) & 1) != 0) {  // cold
                            m32 = r6;  // cold
                        } else {
                            u64 r7 = Fn_71001CFE90();  // cold
                            u32 v33 = At<u32>((void*)r7, 0x10);  // cold
                            u64 v34 = At<u64>((void*)r7, 0x0);  // cold
                            u64 v35 = At<u64>((void*)r7, 0x8);  // cold
                            At<u64>(frame, 0x8) = v34;  // cold
                            At<u64>(frame, 0x10) = v35;  // cold
                            At<u32>(frame, 0x18) = v33;  // cold
                            m32 = r7;  // cold
                        }
                        m37 = m32;  // cold
                    }
                    m42 = m37;  // cold
                }
                m52 = m42;  // cold
            } else {
                m52 = r3;
            }
            m62 = m52;
            m72 = m62;
            m82 = m72;
            m96 = m82;
            m110 = m96;
        }
        m124 = m110;
        u32 v36 = (u32)At<u8>((void*)v6, 0x386);
        f32 m159;
        f32 m158;
        f32 m166;
        u64 m169;
        if (v36 == 0) {
            m159 = 0.0f;  // cold
            m158 = 0.0f;  // cold
            m166 = 0.0f;  // cold
            m169 = m124;  // cold
        } else {
            u32 v37 = (u32)At<u8>((void*)v6, 0x1C);
            u32 t18 = (u32)(v37 & 0xF8u);
            f32 m136;
            f32 m135;
            f32 m143;
            u64 m146;
            if (t18 != 0xD8u) {
                m136 = 0.0f;
                m135 = 0.0f;
                m143 = 0.0f;
                m146 = m124;
            } else {
                u64 v38 = (u64)(s32)At<u32>((void*)v6, 0xA0);
                u64 t19 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x168u);
                u64 t20 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x488u);
                u64 v39 = self->mUnk30;
                u64 t21 = (u64)(t19 + (0x6F0ull << 12));
                u64 t22 = (u64)(t20 + (0x6F0ull << 12));
                u64 v40 = At<u64>((void*)v6, 0x20);
                u64 t23 = (u64)(t21 + 0x310ull);
                u64 t24 = (u64)(t22 + 0x480ull);
                u64 v41 = At<u64>((void*)v40, 0x38);
                f32 v42 = At<f32>((void*)v41, 0x0);
                f32 v43 = At<f32>((void*)v41, 0x10);
                f32 v44 = At<f32>((void*)v41, 0x20);
                f32 v45 = At<f32>((void*)v41, 0x8);
                f32 v46 = At<f32>((void*)v41, 0x18);
                f32 v47 = At<f32>((void*)v41, 0x28);
                Floats4f r8 = Fn_71000F0E7C(t23, (frame + 0x8), t24, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                f32 r9 = ((f32 (*)(u64, void*, u64, u32, f32, f32, f32, f32))Fn_71000F0E7C)(t23, (u8*)v39 + 0x14C, t24, 0x0, r8.f0, r8.f1, r8.f2, r8.f3);
                u64 xj9_0 = JUNK_X(0);
                f32 t25 = v45 * r9;
                f32 t26 = v46 * r9;
                f32 t27 = v47 * r9;
                f32 t28 = v42 * r8.f0;
                f32 t29 = t25 - t28;
                f32 t30 = v43 * r8.f0;
                f32 t31 = t26 - t30;
                f32 t32 = v44 * r8.f0;
                f32 t33 = t27 - t32;
                m136 = t31;
                m135 = t29;
                m143 = t33;
                m146 = xj9_0;
            }
            m159 = m136;
            m158 = m135;
            m166 = m143;
            m169 = m146;
        }
        m182 = m159;
        m181 = m158;
        m189 = m166;
        m192 = m169;
        m207 = m182;
        m206 = m181;
        m214 = m189;
        m217 = m192;
        m232 = m207;
        m231 = m206;
        m239 = m214;
        m246 = m217;
        m267 = m232;
        m266 = m231;
        m274 = m239;
        m281 = m246;
        m302 = m267;
        m301 = m266;
        m309 = m274;
        m316 = m281;
    }
    m337 = m302;
    m336 = m301;
    m344 = m309;
    f32 t34 = m337 * m337;
    f32 t35 = __builtin_elementwise_fma(m336, m336, t34);
    f32 v48 = At<f32>(G_71013BE600, 0);
    f32 t36 = __builtin_elementwise_fma(m344, m344, t35);
    f32 t37 = (t36 < v48) ? 0.0f : m336;
    f32 t38 = (t36 < v48) ? 0.0f : m337;
    f32 t39 = (t36 < v48) ? 0.0f : m344;
    return {t37, t38, t39};
}
