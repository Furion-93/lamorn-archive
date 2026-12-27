// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"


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
[[gnu::cold]] u64 InitC4621C(ObjC4621C* self, u8* a1, f32 f0) {  // hot 100000
    u64 v0 = self->mUnk88;  // count 1001
    u64 m43;  // count 1001
    if (v0 != 0) {  // count 1001
        u64 v1 = At<u64>(a1, 0x6F02B8);  // count 108
        u64 m5;  // count 108
        if (v1 == 0) {  // count 108
            EnsureRecords(a1);  // count 69
            m5 = At<u64>(a1, 0x6F02B8);  // count 69
        } else {
            asm volatile("" : : "r"(self));
            m5 = v1;
        }
        u64 r1 = Fn_710009A364(v0, a1, f0, At<f32>(m5, 0), self->mUnk164);  // count 86
        m43 = r1;  // count 86
    } else {
        u64 v5 = self->mUnk80;  // count 801
        u64 m37;  // count 801
        if (v5 == 0) {  // count 801
            m37 = v5;
        } else {
            u32 v7 = At<u8>(self->mUnk30, 0x39);  // count 641
            u64 m31;  // count 641
            if (v7 != 0) {  // count 641
                u32 v8 = self->mUnkA0;  // count 328
                u64 m24;  // count 328
                if (v8 == 0) {  // count 328
                    m24 = v5;
                } else {
                    u64 m17;  // count 263
                    if ((s32)v8 < (s32)1) {  // count 263
                        m17 = v5;
                    } else {
                        u64 m10;
                        u64 l2 = 0;
                        for (;;) {
                            u64 t0 = ((u64)((u8*)((u64)((u8*)self + 0xA4)) + (u64)((l2 << 2))));  // count 168
                            u32 v9 = At<u32>(t0, 0);  // count 168
                            u64 v10 = self->mUnk80;  // count 168
                            self->mUnk160 = v9;  // count 168
                            u64 r2 = ((u64 (*)(u64, void*, f32))Fn_710009ABE8)(v10, a1, f0);  // count 168
                            u64 v11 = (u64)(s32)self->mUnkA0;  // count 168
                            if ((s64)(u64)((u64)l2 + 0x1) < (s64)v11) {  // count 168
                                l2 = (u64)l2 + 0x1;
                                continue;
                            } else {
                                m10 = r2;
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
                u64 r3 = ((u64 (*)(u64, void*, f32))Fn_710009ABE8)(v5, a1, f0);  // count 513
                m31 = r3;  // count 513
            }
            m37 = m31;
        }
        m43 = m37;
    }
    self->mUnkA0 = 0;  // count 513
    return m43;  // count 513
}
