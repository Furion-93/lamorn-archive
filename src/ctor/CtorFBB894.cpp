// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_71001E1394(void*, f32) __asm__("Fn_71001E1394");
void Fn_7100E67ED8(void*) __asm__("Fn_7100E67ED8");
u32 Fn_7100F020B0(void*) __asm__("Fn_7100F020B0");
u64 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
void Fn_7100FBAA64(void*) __asm__("Fn_7100FBAA64");
u64 Fn_7100FBAB60(void*, u64, void*, u64) __asm__("Fn_7100FBAB60");
u64 Fn_7100FBAD70(void*, void*) __asm__("Fn_7100FBAD70");
u32 Fn_7100FBAE64(void*, u32, u32, f32, f32, f32) __asm__("Fn_7100FBAE64");
bool HasActiveEntryFBA830(void*) __asm__("_Z20HasActiveEntryFBA830PK12ObjectFBA830");

struct ObjFBB894 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

struct Arg2_FBB894 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u32 mUnk08;  // 0x08
};

void Fn_7100FBB894(ObjFBB894* self, u64 a1, Arg2_FBB894* a2, u64 a3, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100FBB894");

// 0x7100FBB894
[[gnu::cold]] void Fn_7100FBB894(ObjFBB894* self, u64 a1, Arg2_FBB894* a2, u64 a3, f32 f0, f32 f1, f32 f2) {  // hot
    alignas(4) u8 loc1C[4];
    alignas(4) u8 loc18[4];
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return;
    } else {
        u32 v1 = a2->mUnk00;
        if (v1 > 7) {
            return;
        } else {
            switch (v1) {
            case 0:
                {
                    u64 r0 = Fn_7100F020E0(a2);
                    At<u32>(loc1C, 0) = (u32)r0;
                    Fn_7100FBAB60(self, a1, loc1C, (u64)a3 & 0xFFFFFFFFull);
                    return;
                }
            case 1:
                {
                    u64 r2 = Fn_7100F020E0(a2);
                    At<u32>(loc18, 0) = (u32)r2;
                    Fn_7100FBAD70(self, loc18);
                    return;
                }
            case 4:
            case 5:
            case 6:
                {
                    return;
                }
            case 2:
                {
                    u32 v2 = a2->mUnk08;
                    Fn_7100FBAE64(self, (u64)(v2 >> 24), (u64)(v2 & 0xFFFFFFu), f0, f1, f2);
                    return;
                }
            case 3:
                {
                    u32 v3 = a2->mUnk08;
                    f32 t5 = (f32)(s32)(v3 - (2 << 12));
                    Fn_71001E1394(self, t5 * 0.00012207031f);
                    return;
                }
            case 7:
                {
                    u64 r6 = Fn_7100F020B0(a2);
                    switch (r6) {
                    case 3: case 7: {
                            Fn_7100E67ED8((u8*)self + 0xA0);
                            Fn_7100FBAA64(self);
                            u64 r9 = HasActiveEntryFBA830(self);
                            u64 v4 = self->mUnk48;
                            if (v4 == 0) {
                                return;
                            } else {
                                u64 v5 = At<u64>(v4, 0);
                                u32 t8 = (u32)r9 & 1;
                                u64 v6 = At<u64>(v5, 0x10);
                                ((u32 (*)(u64, void*, u32, u64))v6)(v4, (u8*)self + 0x40, (u64)t8, v6);
                            }
                            break;
                        }
                    default: {
                            return;
                            break;
                        }
                    }
                }
            default:
                __builtin_unreachable();
            }
        }
    }
}
