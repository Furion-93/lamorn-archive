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

extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_71005F2330(u64, void*) __asm__("Fn_71005F2330");
void Fn_7100664944(u64) __asm__("Fn_7100664944");
u64 Fn_71006651C8(void*, u64, u64, void*, void*, u64, u64, f32) __asm__("Fn_71006651C8");
u64 Fn_7100F008A4(void*, u64, void*, f32, f32, f32) __asm__("Fn_7100F008A4");
Result Fn_Owner664C8C_ToAbsolute(void*, u64) __asm__("_ZNK11Owner664C8C10ToAbsoluteERK15UnitValue664C8C");

struct Obj664750 {
    u8 mPad0[0x279C];
    u32 mUnk279C;  // 0x279C
    u8 mPad27A0[0x148];
    u32 mUnk28E8;  // 0x28E8
    u8 mPad28EC[0x4];
    f32 mUnk28F0;  // 0x28F0
    f32 mUnk28F4;  // 0x28F4
};

void Fn_7100664750(Obj664750* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u64 a6, f32 f0) __asm__("Fn_7100664750");

// 0x7100664750
void Fn_7100664750(Obj664750* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u64 a6, f32 f0) {
    alignas(8) u8 loc8[0x58];
    u64 t0 = (u64)((u64)(u64)self + 0x27E0ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x50);
    u64 t1 = (u64)((u64)(u64)self + 0x2788ull);
    u64 t2 = (u64)((v0 == 0x0u) ? (u64)(u64)G_71013CB294 : t1);
    u32 v1 = At<u32>(a3, 0x0);
    u32 v2 = At<u32>((void*)t2, 0x0);
    if (v2 == v1) {
        u64 t3 = (u64)((u64)(u64)self + 0x2838ull);
        Fn_7100664944(t3);
        u32 v3 = (u32)At<u8>((void*)t0, 0x118);
        if (v3 != 0) {
            u32 v4 = (u32)At<u8>((void*)t0, 0x50);
            if (!(v4 == 0)) {
                self->mUnk279C = (u32)a2;
                if (!((u64)a4 == 0)) {
                    u32 v5 = self->mUnk28E8;
                    u32 m21;
                    void* m18;
                    if (((v5 >> 0) & 1) == 0) {
                        m21 = v5;
                        m18 = a4;
                    } else {
                        u32 v6 = (u32)At<u8>(a4, 0x20);
                        u32 m11;
                        if (v6 == 0) {
                            m11 = v5;
                        } else {
                            At<u32>(loc8, 0x34) = v5;
                            u64 t4 = (u64)((u64)(u64)self + 0x27A4ull);
                            new ((loc8 + 0xC)) Result(Fn_Owner664C8C_ToAbsolute(self, t4));
                            new ((loc8 + 0x0)) Result(Fn_Owner664C8C_ToAbsolute(self, (u64)((u64)a4 + 0x18)));
                            u32 v7 = (u32)At<u8>(loc8, 0x14);
                            if (v7 == 0) {
                                goto tail0;
                            }
                            {
                                u32 v8 = (u32)At<u8>(loc8, 0x8);
                                if (v8 == 0) {
                                    goto tail0;
                                }
                                f32 v9 = At<f32>(loc8, 0x0);
                                f32 v10 = At<f32>(loc8, 0xC);
                                f32 t5 = v9 / v10;
                                f32 v11 = At<f32>(self, 0x28EC);
                                f32 t6 = v11 * t5;
                                At<f32>(self, 0x28EC) = t6;
                                goto tail1;
                            }
                            tail0:;
                            {
                                At<u32>(self, 0x28EC) = 0x0;
                            }
                            tail1:;
                            u32 v12 = At<u32>(a4, 0x18);
                            u32 v13 = (u32)At<u8>(a4, 0x1C);
                            At<u32>((void*)t4, 0x0) = v12;
                            u32 v14 = At<u32>(loc8, 0x34);
                            At<u8>((void*)t4, 0x4) = (u8)v13;
                            m11 = v14;
                        }
                        m21 = m11;
                        m18 = a4;
                    }
                    u32 m39;
                    if (((m21 >> 3) & 1) == 0) {
                        m39 = m21;
                    } else {
                        u32 v15 = (u32)At<u8>((void*)m18, 0xA0);
                        u32 m30;
                        if (v15 == 0) {
                            m30 = m21;
                        } else {
                            f32 v16 = self->mUnk28F4;
                            u64 t7 = (u64)((u64)(u64)self + 0x27E8ull);
                            u64 r3 = Fn_7100F008A4(self, t7, (u8*)m18 + 0x68, v16, JUNK_S(1), JUNK_S(2));
                            f32 t8 = __builtin_bit_cast(f32, (u32)r3);
                            u64 t9 = (u64)(r3 >> 32);
                            f32 t10 = (t9 == 0x0ull) ? 0.0f : t8;
                            self->mUnk28F4 = t10;
                            Fn_71005F2330(t7, (u8*)m18 + 0x68);
                            u32 v17 = (u32)At<u8>((void*)m18, 0x98);
                            At<u8>((void*)t0, 0x38) = (u8)v17;
                            u32 v18 = self->mUnk28E8;
                            m30 = v18;
                        }
                        m39 = m30;
                    }
                    if (!(((m39 >> 2) & 1) == 0)) {
                        u32 v19 = (u32)At<u8>((void*)m18, 0x60);
                        if (!(v19 == 0)) {
                            f32 v20 = self->mUnk28F0;
                            u64 t11 = (u64)((u64)(u64)self + 0x27B0ull);
                            u64 r5 = Fn_7100F008A4(self, t11, (u8*)m18 + 0x28, v20, JUNK_S(1), JUNK_S(2));
                            f32 t12 = __builtin_bit_cast(f32, (u32)r5);
                            u64 t13 = (u64)(r5 >> 32);
                            f32 t14 = (t13 == 0x0ull) ? 0.0f : t12;
                            self->mUnk28F0 = t14;
                            Fn_71005F2330(t11, (u8*)m18 + 0x28);
                            u32 v21 = (u32)At<u8>((void*)m18, 0x58);
                            At<u8>((void*)t0, 0x0) = (u8)v21;
                        }
                    }
                }
            }
        }
        return;
    } else {
        u64 t15 = (u64)((u64)a2 & 0xFFFFFFFFull);
        return (void)Fn_71006651C8(self, a1, t15, a3, a4, a5, a6, f0);
        return;
    }
}
