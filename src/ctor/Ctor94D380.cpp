// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

void Fn_710094BF08(void*, u64, void*, u64, u64, void*) __asm__("Fn_710094BF08");
void ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");
u64 DestroySharedArrays545428(void*) __asm__("_ZN18SharedArrays545428D1Ev");
NOCAPTURE u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj94D380 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

struct Arg2_94D380 {
    u64 mUnk00;  // 0x00
    s32 mUnk08;  // 0x08
    u8 mPad0C[0x30];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

struct Arg3_94D380 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_710094D380(Obj94D380* self, u64 a1, Arg2_94D380* a2, Arg3_94D380* a3) __asm__("Fn_710094D380");

// 0x710094D380
void Fn_710094D380(Obj94D380* self, u64 a1, Arg2_94D380* a2, Arg3_94D380* a3) {  // hot
    alignas(1) u8 loc68[0x428];  // warm 100
    alignas(8) u8 loc8[0x60];
    u32 t0 = Opaque(self->mUnk1C & 0xF8u);
    if (!(t0 != 0xD8u)) {
        if (!((s32)(u32)(a3->mUnk08) <= (s32)0x0)) {
            At<u32>(loc68, 0) = 0;
            At<u8>(loc68, 0x4) = 0;
            At<void*>(loc68, 0x420) = (loc68 + 0x10);  // cold
            At<u8>(loc8, 0x58) = 1;  // cold
            At<u32>(loc68, 0x8) = 0;
            At<u64>(loc68, 0x410) = 0;
            At<Words<0xC>>(loc8, 0x0) = At<Words<0xC>>(a2, 0x0);
            At<u8>(loc8, 0x3C) = (u8)(u32)(a2->mUnk3C);  // warm 1
            auto lhs = (u32)(a2->mUnk3C);
            At<u64>(loc68, 0x418) = 0;
            auto rhs = 0;
            if (lhs != rhs) {
                RawMemcpy(Opaque(loc8 + 0xC), (u8*)a2 + 0xC, 0x30);
            }
            At<Words<0x10>>(loc8, 0x40) = At<Words<0x10>>(a2, 0x40);  // cold
            u64 v7 = a2->mUnk50;
            At<u64>(loc8, 0x50) = v7;
            ADD_REF_COUNT(v7);
            Fn_710094BF08(self, a1, loc8, 1, (u64)a3->mUnk08, loc68);
            if (At<u8>(loc8, 0x58) != 0) {
                ReleaseRef5718E0(loc8);  // warm 1
            }
            DestroySharedArrays545428(loc68);  // warm 1
        }
    }
}
