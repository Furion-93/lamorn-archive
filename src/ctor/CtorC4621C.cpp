// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_710009A364(u64, void*, f32, f32, f32) __asm__("Fn_710009A364");
f32 Fn_710009ABE8(u64, void*, f32) __asm__("Fn_710009ABE8");
void EnsureRecords(void*) __asm__("Fn_710017316C");

struct ObjC4621C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0xBC];
    u32 mUnk160;  // 0x160
    f32 mUnk164;  // 0x164
};

u64 InitC4621C(ObjC4621C* self, u8* a1, f32 f0);

// 0x7100C4621C
u64 InitC4621C(ObjC4621C* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnk88;
    u64 m43;
    if (v0 != 0) {
        u64 v1 = At<u64>(a1, 0x6F02B8);
        u64 m5;
        if (v1 == 0) {
            EnsureRecords(a1);
            m5 = At<u64>(a1, 0x6F02B8);
        } else {
            m5 = v1;
        }
        u64 r1 = Fn_710009A364(v0, a1, f0, At<f32>(m5, 0), self->mUnk164);
        m43 = r1;
    } else {
        u64 v5 = self->mUnk80;
        u64 m37;
        if (v5 == 0) {
            m37 = v5;
        } else {
            u32 v7 = At<u8>(self->mUnk30, 0x39);
            u64 m31;
            if (v7 != 0) {
                u32 v8 = self->mUnkA0;
                u64 m24;
                if (v8 == 0) {
                    m24 = v5;
                } else {
                    u64 m17;
                    if ((s32)v8 < (s32)1) {
                        m17 = v5;
                    } else {
                        u64 m10;
                        f32 l0 = f0;
                        u64 l1 = v5;
                        u64 l2 = 0;
                        for (;;) {
                            u64 t0 = (u64)((u8*)self + 0xA4) + (l2 << 2);
                            u32 v9 = At<u32>(t0, 0);
                            u64 v10 = self->mUnk80;
                            self->mUnk160 = v9;
                            f32 r2 = Fn_710009ABE8(v10, a1, f0);
                            u64 xj2_0 = JUNK_X(0);
                            u64 v11 = (u64)(s32)self->mUnkA0;
                            if ((s64)(u64)((u64)l2 + 0x1) < (s64)v11) {
                                l0 = r2;
                                l1 = xj2_0;
                                l2 = (u64)l2 + 0x1;
                                continue;
                            } else {
                                m10 = xj2_0;
                                break;
                            }
                        }
                        m17 = m10;
                    }
                    self->mUnk160 = 0;
                    m24 = m17;
                }
                m31 = m24;
            } else {
                u64 r3 = ((u64 (*)(u64, void*, f32))Fn_710009ABE8)(v5, a1, f0);
                m31 = r3;
            }
            m37 = m31;
        }
        m43 = m37;
    }
    self->mUnkA0 = 0;
    return m43;
}
