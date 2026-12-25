// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
Result Fn_7100058FC0(void*, u64, u32) __asm__("Fn_7100058FC0");
Result Fn_7100193D20(void*) __asm__("Fn_7100193D20");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1DAE18 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x206];
    u8 mUnk22E;  // 0x22E
    u8 mPad22F[0x41];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x8];
    u8 mUnk280;  // 0x280
};

u32 Fn_71001DAE18(Obj1DAE18* self, u8* a1) __asm__("Fn_71001DAE18");

// 0x71001DAE18
u32 Fn_71001DAE18(Obj1DAE18* self, u8* a1) {
    alignas(8) u8 loc78[0x48];
    alignas(8) u8 loc68[0x10];
    alignas(8) u8 loc38[0x30];
    alignas(8) u8 loc8[0x30];
    u64 v0 = self->mUnk270;
    if (v0 == 0) {
        return 0x0;
    } else {
        u32 v1 = (u32)self->mUnk22E;
        u32 v2 = (u32)self->mUnk280;
        u32 t0 = (u32)(v1 | v2);
        u32 m28;
        if (t0 != 0) {
            m28 = 0x0;
        } else {
            u64 t1 = (u64)(a1) + 0x6F0268ull;
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x768);
            u32 v5 = (u32)At<u8>((void*)v4, 0x0);
            u32 v6 = (u32)At<u8>((void*)v4, 0x1);
            u32 v7 = At<u32>((void*)v4, 0x10);
            u32 v8 = At<u32>((void*)v4, 0xB8);
            u32 m26;
            if ((((v5 == 0x0u) ? v6 == 0x0u : 0) ? v7 == 0x0u : 0) ? v8 != 0x0u : 1) {
                m26 = 0x0;
            } else {
                u64 v9 = self->mUnk20;
                new ((loc68 + 0x0)) Result(Fn_7100058FC0(a1, v9, 0x0));
                new ((loc38 + 0x0)) Result(Fn_7100193D20(a1));
                u32 v10 = (u32)At<u8>(loc68, 0xC);
                u32 m24;
                if (v10 == 0) {
                    m24 = 0x0;
                } else {
                    f32 v11 = At<f32>(loc38, 0xC);
                    f32 v12 = At<f32>(loc68, 0x0);
                    f32 t2 = v12 - v11;
                    u32 t3 = __builtin_bit_cast(u32, t2);
                    u32 m22;
                    if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                        m22 = 0x0;
                    } else {
                        f32 v13 = At<f32>(loc38, 0x1C);
                        f32 v14 = At<f32>(loc68, 0x4);
                        f32 t4 = v14 - v13;
                        u32 t5 = __builtin_bit_cast(u32, t4);
                        u32 m17;
                        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                            m17 = 0x0;
                        } else {
                            f32 v15 = At<f32>(loc38, 0x2C);
                            f32 v16 = At<f32>(loc68, 0x8);
                            f32 t6 = v16 - v15;
                            u32 t7 = __builtin_bit_cast(u32, t6);
                            u32 m11;
                            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                                m11 = 0x0;
                            } else {
                                f32 t8 = t4 * t4;
                                f32 t9 = __builtin_elementwise_fma(t2, t2, t8);
                                f32 v17 = G_71013BE960;
                                f32 t10 = __builtin_elementwise_fma(t6, t6, t9);
                                u32 m5;
                                if (!(t10 >= v17)) {
                                    m5 = 0x0;
                                } else {
                                    At<f32>(loc78, 0x0) = v11;
                                    At<f32>(loc78, 0x4) = v13;
                                    At<f32>(loc78, 0x8) = v15;
                                    new ((loc8 + 0x0)) Result(Fn_LookAt12CDEC((loc78 + 0x0), (loc68 + 0x0), G_71013BFA88, 1.9073486328125e-06f, v13, t10, v15, v17, t6, JUNK_S(6)));
                                    u64 v18 = self->mUnk270;
                                    u64 v19 = self->mUnk20;
                                    Fn_memcpy((loc78 + 0x10), (loc8 + 0x0), 0x30);
                                    At<void*>(loc78, 0x0) = G_71017F3AB0;
                                    At<u64>(loc78, 0x8) = v19;
                                    At<u8>(loc78, 0x40) = 0x1;
                                    u64 v20 = At<u64>((void*)v18, 0x0);
                                    u64 v21 = At<u64>((void*)v20, 0x28);
                                    u64 r4 = ((u64 (*)(u64, void*, void*, u64))v21)(v18, a1, (loc78 + 0x0), 0x0);
                                    u32 m0;
                                    if ((((u32)r4 >> 0) & 1) == 0) {
                                        m0 = 0x1;
                                    } else {
                                        m0 = 0x0;
                                    }
                                    m5 = m0;
                                }
                                m11 = m5;
                            }
                            m17 = m11;
                        }
                        m22 = m17;
                    }
                    m24 = m22;
                }
                m26 = m24;
            }
            m28 = m26;
        }
        return m28;
    }
}
