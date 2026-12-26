// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoRef[] __asm__("g_71013CB294");
void Fn_71005F2330(u64, void*) __asm__("Fn_71005F2330");
void Fn_7100664944(u64) __asm__("Fn_7100664944");
u64 Fn_71006651C8(void*, u64, u64, void*, void*, u64, u64, f32) __asm__("Fn_71006651C8");
u64 EvalAbsolute(void*, u64, void*, f32, f32, f32) __asm__("Fn_7100F008A4");
Result Owner664C8C_ToAbsolute(void*, u64) __asm__("_ZNK11Owner664C8C10ToAbsoluteERK15UnitValue664C8C");

struct Obj664750 {
    u8 mPad00[0x279C];
    u32 mUnk279C;  // 0x279C
    u8 mPad27A0[0x148];
    u32 mUnk28E8;  // 0x28E8
    f32 mUnk28EC;  // 0x28EC
    f32 mUnk28F0;  // 0x28F0
    f32 mUnk28F4;  // 0x28F4
};

struct Arg3_664750 {
    u32 mUnk00;  // 0x00
};

void Fn_7100664750(Obj664750* self, u64 a1, u64 a2, Arg3_664750* a3, u8* a4, u64 a5, u64 a6,
                   f32 f0) __asm__("Fn_7100664750");

// 0x7100664750
void Fn_7100664750(Obj664750* self, u64 a1, u64 a2, Arg3_664750* a3, u8* a4, u64 a5, u64 a6, f32 f0) {
    alignas(8) u8 loc8[0x58];
    u64 t0 = (u64)((u64)self + 0x27E0ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x50);
    u64 t1 = (u64)((u64)self + 0x2788ull);
    u64 t2 = (u64)((v0 == 0) ? (u64)kNoRef : t1);
    u32 v1 = a3->mUnk00;
    if (At<u32>((void*)t2, 0) == v1) {
        u64 t3 = (u64)((u64)self + 0x2838ull);
        Fn_7100664944(t3);
        if (((u32)At<u8>((void*)t0, 0x118)) != 0) {
            if (((u32)At<u8>((void*)t0, 0x50)) != 0) {
                self->mUnk279C = (u32)a2;
                if ((u64)a4 != 0) {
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
                            u64 t4 = (u64)((u64)self + 0x27A4ull);
                            new ((loc8 + 0xC)) Result(Owner664C8C_ToAbsolute(self, t4));
                            new ((loc8 + 0)) Result(Owner664C8C_ToAbsolute(self, (u64)((u64)a4 + 0x18)));
                            if (((u32)At<u8>(loc8, 0x14)) == 0) {
                                goto tail0;
                            }
                            {
                                if (((u32)At<u8>(loc8, 0x8)) == 0) {
                                    goto tail0;
                                }
                                f32 v9 = At<f32>(loc8, 0);
                                f32 t5 = v9 / At<f32>(loc8, 0xC);
                                self->mUnk28EC = self->mUnk28EC * t5;
                                goto tail1;
                            }
                            tail0:;
                            {
                                At<u32>(self, 0x28EC) = 0;
                            }
                            tail1:;
                            u32 v13 = (u32)At<u8>(a4, 0x1C);
                            At<u32>((void*)t4, 0) = At<u32>(a4, 0x18);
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
                            u64 t7 = (u64)((u64)self + 0x27E8ull);
                            u64 r3 = EvalAbsolute(self, t7, (u8*)m18 + 0x68, v16, JUNK_S(1), JUNK_S(2));
                            u64 t9 = r3 >> 32;
                            self->mUnk28F4 = (t9 == 0) ? 0.0f : __builtin_bit_cast(f32, (u32)r3);
                            Fn_71005F2330(t7, (u8*)m18 + 0x68);
                            u32 v17 = (u32)At<u8>((void*)m18, 0x98);
                            At<u8>((void*)t0, 0x38) = (u8)v17;
                            m30 = self->mUnk28E8;
                        }
                        m39 = m30;
                    }
                    if (!(((m39 >> 2) & 1) == 0)) {
                        if (((u32)At<u8>((void*)m18, 0x60)) != 0) {
                            f32 v20 = self->mUnk28F0;
                            u64 t11 = (u64)((u64)self + 0x27B0ull);
                            u64 r5 = EvalAbsolute(self, t11, (u8*)m18 + 0x28, v20, JUNK_S(1), JUNK_S(2));
                            u64 t13 = r5 >> 32;
                            self->mUnk28F0 = (t13 == 0) ? 0.0f : __builtin_bit_cast(f32, (u32)r5);
                            Fn_71005F2330(t11, (u8*)m18 + 0x28);
                            u32 v21 = (u32)At<u8>((void*)m18, 0x58);
                            At<u8>((void*)t0, 0) = (u8)v21;
                        }
                    }
                }
            }
        }
        return;
    }
    u64 t15 = (u64)((u64)a2 & 0xFFFFFFFFull);
    return (void)Fn_71006651C8(self, a1, t15, a3, a4, a5, a6, f0);
}
