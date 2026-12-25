// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_71001E1394(void*, f32) __asm__("Fn_71001E1394");
void Fn_7100E67ED8(void*) __asm__("Fn_7100E67ED8");
u64 Fn_7100F020B0(void*) __asm__("Fn_7100F020B0");
u64 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
void Fn_7100FBAA64(void*) __asm__("Fn_7100FBAA64");
u64 Fn_7100FBAB60(void*, u64, void*, u64) __asm__("Fn_7100FBAB60");
u64 Fn_7100FBAD70(void*, void*) __asm__("Fn_7100FBAD70");
u32 Fn_7100FBAE64(void*, u32, u32, f32, f32, f32) __asm__("Fn_7100FBAE64");
u64 Fn_HasActiveEntryFBA830(void*) __asm__("_Z20HasActiveEntryFBA830PK12ObjectFBA830");

struct ObjFBB894 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

u32 Fn_7100FBB894(ObjFBB894* self, u64 a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100FBB894");

// 0x7100FBB894
u32 Fn_7100FBB894(ObjFBB894* self, u64 a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return (u64)(u64)self;
    } else {
        u32 v1 = (u32)At<u8>(a2, 0x0);
        if (v1 > 0x7u) {
            return (u64)(u64)self;
        } else {
            switch (v1) {
            case 0:
                {
                    u64 r0 = Fn_7100F020E0(a2);
                    At<u32>(loc1C, 0x0) = (u32)r0;
                    u64 t1 = (u64)((u64)a3 & 0xFFFFFFFFull);
                    u64 r1 = Fn_7100FBAB60(self, a1, (loc1C + 0x0), t1);
                    return r1;
                }
            case 1:
                {
                    u64 r2 = Fn_7100F020E0(a2);
                    At<u32>(loc18, 0x0) = (u32)r2;
                    u64 r3 = Fn_7100FBAD70(self, (loc18 + 0x0));
                    return r3;
                }
            case 4:
            case 5:
            case 6:
                {
                    return (u64)(u64)self;
                }
            case 2:
                {
                    u32 v2 = At<u32>(a2, 0x8);
                    u32 t2 = (u32)(v2 >> 24);
                    u32 t3 = (u32)(v2 & 0xFFFFFFu);
                    return Fn_7100FBAE64(self, (u64)t2, (u64)t3, f0, f1, f2);
                }
            case 3:
                {
                    u32 v3 = At<u32>(a2, 0x8);
                    u32 t4 = (u32)(v3 - (0x2u << 12));
                    f32 t5 = (f32)(s32)t4;
                    f32 t6 = t5 * 0.0001220703125f;
                    return Fn_71001E1394(self, t6);
                }
            case 7:
                {
                    u64 r6 = Fn_7100F020B0(a2);
                    u32 t7 = (u32)((u32)r6 | 0x4u);
                    if (t7 != 0x7u) {
                        return r6;
                    } else {
                        Fn_7100E67ED8((u8*)self + 0xA0);
                        Fn_7100FBAA64(self);
                        u64 r9 = Fn_HasActiveEntryFBA830(self);
                        u64 v4 = self->mUnk48;
                        if (v4 == 0) {
                            return v4;
                        } else {
                            u64 v5 = At<u64>((void*)v4, 0x0);
                            u32 t8 = (u32)((u32)r9 & 0x1u);
                            u64 v6 = At<u64>((void*)v5, 0x10);
                            return ((u32 (*)(u64, void*, u64, u64))v6)(v4, (u8*)self + 0x40, (u64)t8, v6);
                        }
                    }
                }
            }
        }
    }
}
