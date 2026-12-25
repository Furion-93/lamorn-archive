// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M (behaviour checked): synth tools/synth/Init220FB4.py, equiv --real --no-step-in REAL-EQUAL 100/100 %,
// 20 states; a wrong type id, flag mask or distance test is caught (missing / extra calls).
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71019DEC7C[] __asm__("g_71019DEC7C") __attribute__((aligned(4)));
Result Fn_7100058FC0(void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100058FC0") NOCAPTURE;
u64 Fn_7100085A70(void*, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100085A70") NOCAPTURE;
Result Fn_Get2211AC(u64, void*) __asm__("_Z9Get2211ACP9Obj2211ACm") NOCAPTURE;
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f") NOCAPTURE;
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj220FB4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

struct Ret220FB4 {
    u8 mPad0[0x30];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
};

Ret220FB4 Init220FB4(Obj220FB4* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100220FB4
Ret220FB4 Init220FB4(Obj220FB4* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 locC[0xB4];
    Ret220FB4 ret;
    ret.mUnk30 = 0x0;
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(G_71019DEC7C, 0);
    At<u64>(locC, 0x9C) = 0x0;
    At<u64>(locC, 0xAC) = 0x0;
    u64 v2 = At<u64>((void*)v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<void*>(locC, 0x1C) = (locC + 0x74);
    At<void*>(locC, 0x84) = self;
    At<void*>(locC, 0x8C) = (u8*)a1 + 0x38;
    At<u8>(locC, 0x3C) = 0x0;
    u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
    At<u32>(locC, 0x94) = v1;
    At<u32>(locC, 0xA4) = 0x7D3512D7;
    At<u32>(locC, 0x44) = 0xFFFFFFFF;
    At<u32>(locC, 0x6C) = 0xFFFFFFFF;
    At<void*>(locC, 0x74) = (u8*)a1 + 0x38;
    At<void*>(locC, 0x7C) = (u8*)v0 + 0x40;
    At<u64>(locC, 0x4C) = 0x0;
    At<u64>(locC, 0x54) = 0x0;
    At<u64>(locC, 0x5C) = 0x0;
    At<u64>(locC, 0x64) = 0x0;
    At<u64>(locC, 0xC) = v2;
    At<u64>(locC, 0x14) = t0;
    u64 m127;
    if ((u32)v3 == 0) {
        m127 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100085A70((locC + 0x74), (locC + 0xC), t0, (locC + 0x24), f0, f1, f2, f3, f4, f5, f6, f7);
        u64 v4 = At<u64>(locC, 0xC);
        u64 v5 = At<u64>(locC, 0x14);
        u64 m112;
        if (v4 == v5) {
            m112 = r0;
        } else {
            u32 v6 = At<u32>(locC, 0x6C);
            u64 m99;
            u64 m87;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v6, 0x7D3512D7u);
            if (!ent0) {
                m87 = r0;
            } else {
                u64 m75;
                u64 m63;
                u64 m52;
                u64 v7 = (u64)ent0;
                u64 v12 = self->mUnk20;
                new ((locC + 0x74)) Result(Fn_7100058FC0(a1, v12, 0x1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3)));
                u32 v13 = (u32)At<u8>(locC, 0x80);
                u64 m46;
                if (v13 == 0) {
                    m46 = JUNK_X(0);
                } else {
                    new ((locC + 0xC)) Result(Fn_Get2211AC(v7, a1));
                    u64 r4 = Fn_memcpy(&ret, (locC + 0xC), 0x30);
                    f32 v14 = At<f32>(locC, 0x18);
                    ret.mUnk30 = 0x1;
                    f32 v15 = At<f32>(locC, 0x74);
                    f32 t5 = v15 - v14;
                    u32 t6 = __builtin_bit_cast(u32, t5);
                    u64 m36;
                    if ((u32)(0x7F800000u & (u32)~t6) == 0) {
                        m36 = r4;
                    } else {
                        f32 v16 = At<f32>(locC, 0x28);
                        f32 v17 = At<f32>(locC, 0x78);
                        f32 t7 = v17 - v16;
                        u32 t8 = __builtin_bit_cast(u32, t7);
                        u64 m26;
                        if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                            m26 = r4;
                        } else {
                            f32 v18 = At<f32>(locC, 0x38);
                            f32 v19 = At<f32>(locC, 0x7C);
                            f32 t9 = v19 - v18;
                            u32 t10 = __builtin_bit_cast(u32, t9);
                            u64 m16;
                            if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                                m16 = r4;
                            } else {
                                f32 t11 = t7 * t7;
                                f32 t12 = __builtin_elementwise_fma(t5, t5, t11);
                                f32 v20 = At<f32>(G_71013BE960, 0);
                                f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
                                u64 m6;
                                if (!(t13 >= v20)) {
                                    m6 = r4;
                                } else {
                                    At<f32>(locC, 0x0) = v14;
                                    At<f32>(locC, 0x4) = v16;
                                    At<f32>(locC, 0x8) = v18;
                                    new (&ret) Result(Fn_LookAt12CDEC((locC + 0x0), (locC + 0x74), G_71013BFA88, 1.9073486328125e-06f));
                                    m6 = JUNK_X(0);
                                }
                                m16 = m6;
                            }
                            m26 = m16;
                        }
                        m36 = m26;
                    }
                    m46 = m36;
                }
                m52 = m46;
                m63 = m52;
                m75 = m63;
                m87 = m75;
            }
            m99 = m87;
            m112 = m99;
        }
        m127 = m112;
    }
    return ret;
}
