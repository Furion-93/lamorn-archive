// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
void Fn_7100364550(u64, u64, u32) __asm__("Fn_7100364550");
void Fn_71006BE930(u64, void*) __asm__("Fn_71006BE930");
u32 Fn_71006BE9FC(void*, u64, void*) __asm__("Fn_71006BE9FC");
Result Fn_710082A20C(void*, u64) __asm__("Fn_710082A20C");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u32 Fn_Owner57C340_AnyChildActive(u64) __asm__("_ZN11Owner57C34014AnyChildActiveEv");
u32 Fn_View6BE984_PosOf(void*, u64) __asm__("_ZNK10View6BE9845PosOfEPK9Ref6BE984");

struct ObjC0A934 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x7C];
    u32 mUnk128;  // 0x128
};

void Fn_7100C0A934(ObjC0A934* self, u64 a1) __asm__("Fn_7100C0A934");

// 0x7100C0A934
void Fn_7100C0A934(ObjC0A934* self, u64 a1) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 locC[0x4];
    new ((loc10 + 0x0)) Result(Fn_710082A20C(self, a1));
    u32 v0 = (u32)At<u8>(loc10, 0xC);
    if (!(v0 == 0)) {
        u32 v1 = self->mUnk9C;
        u64 m7;
        u64 m5;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0x228A335Du);
        if (!ent0) {
            m5 = 0x0;  // cold
        } else {
            u64 m3;
            u64 m1;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m1 = m0;
            m3 = m1;
            m5 = m3;
        }
        m7 = m5;
        u64 v7 = self->mUnk20;
        u32 v8 = self->mUnkA8;
        u64 v9 = At<u64>((void*)v7, 0x38);
        u64 m15;
        u64 m12;
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v8);
        if (!ent1) {
            m12 = 0x0;  // cold
        } else {
            u64 m10;
            u64 m9;
            u64 v10 = (u64)ent1;
            m9 = v10;
            m10 = m9;
            m12 = m10;
        }
        m15 = m12;
        f32 v13 = At<f32>(loc10, 0x0);
        f32 v14 = At<f32>(loc10, 0x4);
        f32 v15 = At<f32>(loc10, 0x8);
        f32 v16 = At<f32>((void*)v9, 0x3C);
        f32 v17 = At<f32>((void*)v9, 0x40);
        f32 v18 = At<f32>((void*)v9, 0x44);
        u64 r2 = Fn_CastEntity6BE93C(m15);
        u32 r3 = Fn_View6BE984_PosOf((u8*)m7 + 0x170, r2);
        u64 v19 = self->mUnk30;
        u32 v20 = (u32)At<u8>((void*)v19, 0xC0);
        u32 m37;
        if (v20 == 0) {
            m37 = 0x0;  // cold
        } else {
            u32 r4 = Fn_Owner57C340_AnyChildActive(m7);
            u32 m34;
            if ((((u32)r4 >> 0) & 1) == 0) {
                m34 = 0x0;  // cold
            } else {
                u64 v21 = self->mUnk30;
                u32 v22 = (u32)At<u8>((void*)v21, 0xC1);
                u32 m31;
                if (v22 != 0) {
                    m31 = 0x1;
                } else {
                    f32 t8 = v14 - v17;
                    f32 t9 = v13 - v16;
                    f32 t10 = v15 - v18;
                    f32 t11 = t8 * t8;
                    f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
                    f32 t13 = __builtin_elementwise_fma(t10, t10, t12);
                    u32 m28;
                    if ((u32)r3 > 0x2u) {
                        f32 v23 = At<f32>((void*)v21, 0x98);  // warm 10
                        f32 t14 = v23 * v23;  // warm 10
                        u32 m19;  // warm 10
                        if (t13 <= t14) {  // warm 10
                            u32 r5 = Fn_71006BE9FC(self, a1, (loc10 + 0x0));  // cold
                            u32 t15 = (u32)((u32)r5 & 0x1u);  // cold
                            m19 = t15;  // cold
                        } else {  // warm 10
                            m19 = 0x0;  // cold
                        }
                        m28 = m19;  // warm 10
                    } else {
                        f32 v24 = At<f32>((void*)v21, 0xAC);
                        f32 t16 = v24 * v24;
                        u32 m25;
                        if (!(t13 < t16)) {
                            f32 v25 = At<f32>((void*)v21, 0x98);  // cold
                            f32 t17 = v25 * v25;  // cold
                            u32 m22;  // cold
                            if (t13 <= t17) {  // cold
                                u32 r6 = Fn_71006BE9FC(self, a1, (loc10 + 0x0));  // cold
                                u32 t18 = (u32)((u32)r6 & 0x1u);  // cold
                                m22 = t18;  // cold
                            } else {
                                m22 = 0x0;  // cold
                            }
                            m25 = m22;  // cold
                        } else {
                            m25 = 0x1;
                        }
                        m28 = m25;
                    }
                    m31 = m28;
                }
                m34 = m31;
            }
            m37 = m34;
        }
        Fn_7100364550(m7, a1, (u64)m37);
        u32 v26 = self->mUnk94;
        self->mUnk128 = 0x0;
        u64 t19 = (u64)((u64)v26 & 0x1FFFFull);
        u64 t20 = (u64)((Stride<16>*)(u64)a1 + t19);
        u64 t21 = (u64)((u8*)t20) + 0x570160ull;
        u64 v27 = At<u64>((void*)t21, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x10);
        ((void (*)(u64))v29)(v27);
        u32 v30 = At<u32>((void*)v27, 0x120);
        At<u32>(locC, 0x0) = v30;
        Fn_71006BE930(m7, (locC + 0x0));
        u64 v31 = self->mUnk30;
        f32 v32 = At<f32>((void*)v31, 0xBC);
        f32 v33 = At<f32>(G_71013BEF24, 0);
        f32 t22 = v32 * v33;
        At<f32>((void*)m7, 0x40C) = t22;
    }
}
