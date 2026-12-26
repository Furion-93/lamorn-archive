// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Floats4f Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Floats4f Fn_710015D34C(void*, f32, f32, f32, f32) __asm__("Fn_710015D34C");
Floats4f Fn_710015D6E4(void*, void*, f32, f32, f32, f32) __asm__("Fn_710015D6E4");
Floats4f ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");

struct Obj156940 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
};

u64 Init156940(Obj156940* self, u8* a1, f32 f0);

// 0x7100156940
u64 Init156940(Obj156940* self, u8* a1, f32 f0) {
    alignas(8) u8 loc18[0x18];
    alignas(8) u8 loc8[0x10];
    u64 v0 = (u64)(s32)self->mUnk08;
    u64 m51;
    if ((u32)v0 == 0) {
        m51 = (u64)self;
    } else {
        u64 v1 = self->mUnk10;
        u8* t0 = (u8*)((u64)&((Stride<16>*)(v1))[v0]);
        u64 m40;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v1;
        for (;;) {
            u64 v2 = At<u64>(l2, 0);
            u8* v3 = At<u8*>(v2, 0);
            u64 v4 = At<u64>(v3, 0x10);
            u64 r0 = ((u64 (*)(u64))v4)(v2);
            u64 m33;
            if ((u32)r0 == 7) {
                u8* v5 = At<u8*>(l2, 0);
                u64 v6 = self->mUnk38;
                u64 v7 = At<u64>(v5, 0x8);
                u8* v8 = At<u8*>(v6, 0);
                u64 v9 = At<u64>(v8, 0x28);
                new (loc8) Result(((Result (*)(u64, u64))v9)(v6, v7));
                Floats4f r2 = ConstructAssetRef(loc18, loc8);
                At<u64>(loc18, 0x10) = 0;
                Floats4f r3 = Fn_7100019F00(loc8, r2.f0, r2.f1, r2.f2, r2.f3);
                u64 v10 = At<u64>(a1, 0x80);
                u64 v11 = (u64)(s32)At<u32>(a1, 0);
                u64 m2;
                f32 m15;
                f32 m16;
                f32 m17;
                f32 m18;
                if ((u32)v11 == 0) {
                    m2 = v10;
                    goto tail0;
                } else {
                    u8* v12 = At<u8*>(loc18, 0);
                    u64 t1 = (u64)&((u16*)(v11))[v11];
                    u8* v13 = At<u8*>(v12, 0xC);
                    u64 l3 = v10;
                    u64 l4 = t1 << 3;
                    for (;;) {
                        u8* v14 = At<u8*>(l3, 0);
                        u8* v15 = At<u8*>(v14, 0xC);
                        if (v15 == v13) {
                            u8* v16 = At<u8*>(v14, 0x14);
                            u8* v17 = At<u8*>(v12, 0x14);
                            if (v16 != v17) {
                                goto tail2;
                            } else {
                                m2 = l3;
                                goto tail0;
                            }
                        } else {
                            goto tail2;
                        }
                        tail2:;
                        {
                            u64 t3 = l4 - 0x18ull;
                            if (l4 != 0x18ull) {
                                l3 = (u64)l3 + 0x18;
                                l4 = t3;
                                continue;
                            }
                            goto tail1;
                        }
                    }
                }
                tail0:;
                {
                    u8* t4 = (u8*)((u64)(v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x18u));
                    if (!((u8*)m2 != t4)) {
                        goto tail1;
                    }
                    m15 = r3.f0;
                    m16 = r3.f1;
                    m17 = r3.f2;
                    m18 = r3.f3;
                    goto tail4;
                }
                tail1:;
                {
                    Floats4f r4 = Fn_710015D34C(a1, r3.f0, r3.f1, r3.f2, r3.f3);
                    Floats4f r5 = Fn_710015D6E4(a1, loc18, r4.f0, r4.f1, r4.f2, r4.f3);
                    m15 = r5.f0;
                    m16 = r5.f1;
                    m17 = r5.f2;
                    m18 = r5.f3;
                    goto tail4;
                }
                tail4:;
                u64 r6 = ((u64 (*)(void*, f32, f32, f32, f32))Fn_7100019F00)(loc18, m15, m16, m17, m18);
                m33 = r6;
            } else {
                m33 = r0;
            }
            if ((u8*)((u64)l2 + 0x10) != t0) {
                l1 = m33;
                l2 = (u64)l2 + 0x10;
                continue;
            }
            m40 = m33;
            break;
        }
        m51 = m40;
    }
    return m51;
}
