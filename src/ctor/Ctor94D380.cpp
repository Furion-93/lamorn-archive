// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710094BF08(void*, u64, void*, u64, u64, void*) __asm__("Fn_710094BF08");
void ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");
u64 DestroySharedArrays545428(void*) __asm__("_ZN18SharedArrays545428D1Ev");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj94D380 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

struct Arg2_94D380 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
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

u64 Fn_710094D380(Obj94D380* self, u64 a1, Arg2_94D380* a2, Arg3_94D380* a3) __asm__("Fn_710094D380");

// 0x710094D380
u64 Fn_710094D380(Obj94D380* self, u64 a1, Arg2_94D380* a2, Arg3_94D380* a3) {
    alignas(8) u8 loc68[0x428];
    alignas(8) u8 loc8[0x60];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m8;
    if (t0 != 0xD8u) {
        m8 = (u64)self;
    } else {
        u32 v1 = a3->mUnk08;
        u64 m6;
        if ((s32)v1 < (s32)1) {
            m6 = (u64)self;
        } else {
            At<u32>(loc68, 0) = 0;
            At<u8>(loc68, 0x4) = 0;
            At<void*>(loc68, 0x420) = (loc68 + 0x10);
            At<u8>(loc8, 0x58) = 1;
            u64 v2 = a2->mUnk00;
            At<u32>(loc68, 0x8) = 0;
            At<u64>(loc68, 0x410) = 0;
            At<u64>(loc68, 0x418) = 0;
            At<u64>(loc8, 0) = v2;
            At<u32>(loc8, 0x8) = a2->mUnk08;
            u32 v4 = a2->mUnk3C;
            At<u8>(loc8, 0x3C) = (u8)v4;
            if (v4 != 0) {
                RawMemcpy(loc8 + 0xC, (u8*)a2 + 0xC, 0x30);
            }
            u64 v5 = a2->mUnk40;
            u64 v6 = a2->mUnk48;
            At<u64>(loc8, 0x40) = v5;
            At<u64>(loc8, 0x48) = v6;
            u64 v7 = a2->mUnk50;
            At<u64>(loc8, 0x50) = v7;
            ADD_REF_COUNT(v7);
            Fn_710094BF08(self, a1, loc8, 1, (u64)a3->mUnk08, loc68);
            if (At<u8>(loc8, 0x58) != 0) {
                ReleaseRef5718E0(loc8);
            }
            u64 r3 = DestroySharedArrays545428(loc68);
            m6 = r3;
        }
        m8 = m6;
    }
    return m8;
}
