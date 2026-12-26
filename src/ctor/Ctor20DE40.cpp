// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 Free(u64) __asm__("_Z4FreePv");
Result StartAudioStream(void*, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
Result TranslationMatrix(u64) __asm__("_Z17TranslationMatrixRK5Vec3f");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj20DE40 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret20DE40 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

struct Arg1_20DE40 {
    u8 mPad00[0x18];
    u8 mUnk18;  // 0x18
};

Ret20DE40 Fn_710020DE40(Obj20DE40* self, Arg1_20DE40* a1, u64 a2) __asm__("Fn_710020DE40");

// 0x710020DE40
Ret20DE40 Fn_710020DE40(Obj20DE40* self, Arg1_20DE40* a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    Ret20DE40 ret;
    u32 v0 = a1->mUnk18;
    u64 m0;
    if (v0 == 0) {
        ret.mUnk00 = 0xFFFFFFFF;  // cold
        m0 = (u64)self;  // cold
    } else {
        At<u16>(frame, 0x16) = 0xFF00;
        At<u32>(frame, 0x18) = FloatBits(-1.0f);
        At<u16>(frame, 0x1D) = 0;
        At<u8>(frame, 0x1F) = 0;
        At<u8>(frame, 0x24) = 0;
        At<u64>(frame, 0x28) = FloatPair(1.0f, 1.0f);
        At<u64>(frame, 0x30) = 0;
        At<u64>(frame, 0x38) = FloatPair(0.0f, 1.0f);
        At<u64>(frame, 0x40) = FloatBits(-1.0f);
        At<u64>(frame, 0x48) = FloatPair(1.0f, -1.0f);
        At<u64>(frame, 0x50) = FloatPair(0.0f, -1.0f);
        At<u64>(frame, 0x58) = FloatPair(-1.0f, -1.0f);
        RawMemcpy(frame + 0x60, kIdentity, 0x30);
        u64 v1 = self->mUnk20;
        At<u64>(frame, 0x90) = FloatPair(1.0f, 1.0f);
        At<u64>(frame, 0x98) = FloatPair(1.0f, 1.0f);
        At<u64>(frame, 0xA0) = 0;
        At<u64>(frame, 0xA8) = 0;
        u64 v2 = At<u64>(v1, 0x90);
        u64 v4 = At<u64>(v2, 0x10);
        u64 v5 = At<u64>(v2, 0x18);
        At<u32>(frame, 0x10) = At<u32>(v1, 0x18);
        At<u8>(frame, 0x1C) = 3;
        At<u16>(frame, 0x14) = 0x107;
        At<u64>(frame, 0) = v4;
        At<u64>(frame, 0x8) = v5;
        new (frame + 0x60) Result(TranslationMatrix(a2));
        f32 r2 = Vec3Length(At<u8*>(self->mUnk20, 0x38) + 0x30);
        At<f32>(frame, 0x50) = r2;
        new (&ret) Result(StartAudioStream(a1, frame, r2));
        u64 r4 = Free(At<u64>(frame, 0xA8));
        m0 = r4;
    }
    return ret;
}
