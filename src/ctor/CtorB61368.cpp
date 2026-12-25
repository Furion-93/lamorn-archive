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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002E2680(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_71002E2680");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
u64 Fn_71005077A0() __asm__("Fn_71005077A0");
void Fn_71005077B8(void*, void*) __asm__("Fn_71005077B8");
void Fn_Segment1230FC_Set(void*, void*, void*, f32) __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");

struct ObjB61368 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
};

Floats3f Fn_7100B61368(ObjB61368* self, u8* a1, u8* a2) __asm__("Fn_7100B61368");

// 0x7100B61368
Floats3f Fn_7100B61368(ObjB61368* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a2, 0x8);
    u32 v3 = self->mUnkC8;
    u64 m32;
    u64 m8;
    u64 m28;
    if ((u32)(v3 + 0x1u) == 0) {
        m8 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v4 = At<u64>((void*)t2, 0x0);
        if (v4 == 0) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v5 = At<u32>((void*)v4, 0x18);
        if (v5 != v3) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
        u32 t3 = (u32)(v6 & 0x6u);
        if (t3 != 0x2u) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v7 = At<u64>((void*)v4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        u64 r0 = ((u64 (*)(u64))v8)(v4);
        if ((u32)r0 != 0x21C57D2Bu) {
            m8 = r0;  // cold
            goto tail0;  // cold
        }
        m32 = v4;
        m28 = r0;
        goto tail2;
    }
    tail0:;
    {
        m32 = 0x0;
        m28 = m8;
    }
    tail2:;
    u64 v9 = At<u64>(a1, 0x6F02B8);
    f32 m136;
    f32 m137;
    f32 m129;
    u64 m138;
    if (v9 == 0) {
        m136 = v0;
        m137 = v1;
        m129 = v2;
        m138 = m28;
    } else {
        u32 v10 = At<u32>((void*)m32, 0x140);
        f32 m113;
        f32 m114;
        f32 m106;
        u64 m115;
        if ((u32)(v10 + 0x1u) == 0) {
            m113 = v0;
            m114 = v1;
            m106 = v2;
            m115 = m28;
        } else {
            u64 t4 = (u64)((u64)v10 & 0x7FFull);
            u64 t5 = (u64)&((u64*)(v9))[t4];
            u64 v11 = At<u64>((void*)t5, 0x10);
            f32 m90;
            f32 m91;
            f32 m83;
            u64 m92;
            if (v11 == 0) {
                m90 = v0;
                m91 = v1;
                m83 = v2;
                m92 = m28;
            } else {
                u32 v12 = At<u32>((void*)v11, 0x0);
                f32 m67;
                f32 m68;
                f32 m60;
                u64 m69;
                if (v12 != v10) {
                    m67 = v0;
                    m68 = v1;
                    m60 = v2;
                    m69 = m28;
                } else {
                    u64 v13 = At<u64>((void*)v11, 0x168);
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x18);
                    new ((loc8 + 0x44)) Result(((Result (*)(u64))v15)(v13));
                    f32 v16 = At<f32>(loc8, 0x54);
                    f32 v17 = At<f32>(loc8, 0x48);
                    f32 t6 = v16 - v17;
                    f32 t7 = t6 * 0.0f;
                    f32 t8 = v1 + t6;
                    f32 t9 = t6 + t6;
                    f32 t10 = v0 + t7;
                    f32 t11 = v2 + t7;
                    At<f32>(loc8, 0x0) = t10;
                    At<f32>(loc8, 0x4) = t8;
                    At<f32>(loc8, 0x8) = t11;
                    Fn_Segment1230FC_Set((loc8 + 0x44), (loc8 + 0x0), G_71013BFA94, t9);
                    u64 r3 = Fn_71005077A0();
                    At<u32>(loc8, 0x40) = (u32)r3;
                    Fn_71005077B8((loc8 + 0x30), (loc8 + 0x40));
                    new ((loc8 + 0x1C)) Result(Fn_71003B45D0());
                    u64 v18 = At<u64>(a1, 0x6F02B8);
                    At<u64>(loc8, 0x0) = 0xFFFFFFFF00000000;
                    At<u64>(loc8, 0x8) = 0xFFFFFFFF;
                    u64 v19 = At<u64>(G_71013BFA88, 0);
                    u32 v20 = At<u32>(G_71013BFA88, 0x8);
                    At<u64>(loc8, 0x10) = v19;
                    At<u32>(loc8, 0x18) = v20;
                    u64 m44;
                    if (v18 == 0) {
                        Fn_710017316C(a1);  // cold
                        u64 v21 = At<u64>(a1, 0x6F02B8);  // cold
                        m44 = v21;  // cold
                    } else {
                        m44 = v18;
                    }
                    u64 r7 = Fn_71002E2680(m44, (loc8 + 0x44), (loc8 + 0x30), (loc8 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    f32 m56;
                    f32 m57;
                    f32 m51;
                    if ((u32)r7 == 0) {
                        m56 = v0;
                        m57 = v1;
                        m51 = v2;
                    } else {
                        f32 v22 = At<f32>(loc8, 0xC);
                        f32 v23 = At<f32>(loc8, 0x68);
                        f32 v24 = At<f32>(loc8, 0x6C);
                        f32 t12 = v22 * v23;
                        f32 v25 = At<f32>(loc8, 0x70);
                        f32 t13 = v22 * v24;
                        f32 v26 = At<f32>(loc8, 0x48);
                        f32 v27 = At<f32>(loc8, 0x4C);
                        f32 t14 = v22 * v25;
                        f32 v28 = At<f32>(loc8, 0x44);
                        f32 t15 = t12 + v28;
                        f32 t16 = t13 + v26;
                        f32 t17 = t14 + v27;
                        m56 = t15;
                        m57 = t16;
                        m51 = t17;
                    }
                    m67 = m56;
                    m68 = m57;
                    m60 = m51;
                    m69 = r7;
                }
                m90 = m67;
                m91 = m68;
                m83 = m60;
                m92 = m69;
            }
            m113 = m90;
            m114 = m91;
            m106 = m83;
            m115 = m92;
        }
        m136 = m113;
        m137 = m114;
        m129 = m106;
        m138 = m115;
    }
    return {m136, m137, m129};
}
