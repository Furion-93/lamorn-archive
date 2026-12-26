// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Result StartAudioStream(u64, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
f32 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj525B80 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x74];
    u64 mUnk90;  // 0x90
};

struct Ret525B80 {
    u8 mPad0[0x18];
};

Ret525B80 Fn_7100525B80(Obj525B80* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100525B80");

// 0x7100525B80
Ret525B80 Fn_7100525B80(Obj525B80* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc0[0xB0];
    Ret525B80 ret;
    At<u64>(loc0, 0x14) = 0xBF800000FF000100;
    At<u8>(loc0, 0x1C) = 2;
    At<u16>(loc0, 0x1E) = 0;
    At<u8>(loc0, 0x24) = 0;
    At<u64>(loc0, 0x2C) = FloatBits(1.0f);
    At<u64>(loc0, 0x34) = 0;
    At<u64>(loc0, 0x3C) = FloatPair(1.0f, -1.0f);
    At<u64>(loc0, 0x44) = FloatPair(0.0f, 1.0f);
    At<u64>(loc0, 0x4C) = FloatBits(-1.0f);
    At<u64>(loc0, 0x54) = FloatPair(-1.0f, -1.0f);
    At<u32>(loc0, 0x5C) = FloatBits(-1.0f);
    f32 r0 = RawMemcpy(loc0 + 0x60, kIdentity, 0x30);
    u64 v0 = self->mUnk90;
    At<u64>(loc0, 0xA0) = 0;
    At<u64>(loc0, 0xA8) = 0;
    At<u64>(loc0, 0x90) = FloatPair(1.0f, 1.0f);
    At<u64>(loc0, 0x98) = FloatPair(1.0f, 1.0f);
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>(v0, 0x10);
    u64 v3 = At<u64>(v0, 0x18);
    At<f32>(loc0, 0x28) = f0;
    At<u8>(loc0, 0x1D) = (u8)(u32)a2;
    At<u32>(loc0, 0x10) = v1;
    At<u64>(loc0, 0) = v2;
    At<u64>(loc0, 0x8) = v3;
    new (&ret) Result(StartAudioStream(a1, loc0, r0));
    u64 v4 = At<u64>(loc0, 0xA8);
    if (v4 != 0) {
        u8* v5 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 v7 = At<u64>(v5 + (u64)(((v4 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // cold
        u64 t4 = (v7 == 0) ? G_710182C368 : v7;  // cold
        if (t4 != 0) {  // cold
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v4);
        }
    }
    return ret;
}
