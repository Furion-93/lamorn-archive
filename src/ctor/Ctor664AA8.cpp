// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 CurveIsSet(void*) __asm__("Fn_7100664BB0");
u64 Fn_7100664BB8(void*) __asm__("Fn_7100664BB8");
f32 Fn_7100664D04(void*, void*, f32) __asm__("Fn_7100664D04");
u64 Fn_7100664E30(void*, u64, void*) __asm__("Fn_7100664E30");
u64 FindVariant664BE0(u64, u64, void*) __asm__("_Z17FindVariant664BE0PKjiPK11Array664BE0");
Result Owner664C8C_ToAbsolute(void*, void*) __asm__("_ZNK11Owner664C8C10ToAbsoluteERK15UnitValue664C8C");

struct Obj664AA8;

void Init664AA8(Obj664AA8* self, u64 a1, u8* a2, f32 f0);

// 0x7100664AA8
void Init664AA8(Obj664AA8* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc18[0x8];
    alignas(4) u8 locC[0xC];
    f32 r0 = Fn_7100664D04((u8*)self + 0x28, a2, f0);
    if (!(!(r0 > 0.0f))) {
        f32 v0 = At<f32>(a2, 0x1C);
        At<u32>(a2, 0x14) = 2;
        At<u32>(loc18, 0) = 0;
        At<u8>(loc18, 0x4) = 0;
        At<f32>(a2, 0x1C) = r0 + v0;
        u64 r1 = Fn_7100664BB8((u8*)self + 0x28);
        u64 r2 = FindVariant664BE0(r1, 1, (u8*)a2 + 0x28);
        if (r2 != 0) {
            if (At<u8>(r2, 0xA0) == 0) {
                u64 r3 = Fn_7100664E30((u8*)self + 0x28, a1, a2);
                if (r3 != 0) {
                    u64 r4 = CurveIsSet((u8*)r3 + 0xA8);
                    if ((u32)r4 != 0) {
                        f32 r5 = Fn_710046DB10((u8*)r3 + 0xA8);
                        u32 v2 = At<u8>(r3, 0xD8);
                        At<f32>(loc18, 0) = r5;
                        At<u8>(loc18, 0x4) = (u8)v2;
                    }
                }
            } else {
                f32 r6 = Fn_710046DB10((u8*)r2 + 0x68);
                u32 v3 = At<u8>(r2, 0x98);
                At<f32>(loc18, 0) = r6;
                At<u8>(loc18, 0x4) = (u8)v3;
            }
        } else {
            u64 r7 = Fn_7100664E30((u8*)self + 0x28, a1, a2);
            if (r7 != 0) {
                u64 r8 = CurveIsSet((u8*)r7 + 0xA8);
                if ((u32)r8 != 0) {
                    f32 r9 = Fn_710046DB10((u8*)r7 + 0xA8);
                    u32 v4 = At<u8>(r7, 0xD8);
                    At<f32>(loc18, 0) = r9;
                    At<u8>(loc18, 0x4) = (u8)v4;
                }
            }
        }
        new (locC) Result(Owner664C8C_ToAbsolute((u8*)self + 0x28, loc18));
        if (At<u8>(locC, 0x8) != 0) {
            At<f32>(a2, 0x1C) = At<f32>(locC, 0) + At<f32>(a2, 0x1C);
        }
    }
}
