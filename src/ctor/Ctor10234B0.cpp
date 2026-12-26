// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 QuadOf(u64) __asm__("Fn_71001C9DE4");
u64 Free(u64) __asm__("_Z4FreePv");
u64 ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
Result StartAudioStream(u64, void*) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
Result TranslationMatrix(u64) __asm__("_Z17TranslationMatrixRK5Vec3f");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj10234B0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u64 mUnk50;  // 0x50
};

struct Ret10234B0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

Ret10234B0 Init10234B0(Obj10234B0* self, u64 a1, u64 a2);

// 0x71010234B0
Ret10234B0 Init10234B0(Obj10234B0* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    Ret10234B0 ret;
    u64 v1 = (u64)(s32)At<u32>(self->mUnk30, 0x18);
    u64 m4;
    if (v1 <= (u64)a1) {
        ret.mUnk00 = 0xFFFFFFFF;
        m4 = (u64)self;
    } else {
        u64 v2 = self->mUnk50;
        u64 t0 = (u64)(v2 + ((u64)a1 << 5));
        u32 v3 = At<u8>(t0, 0x18);
        u64 m2;
        if (v3 == 0) {
            ret.mUnk00 = 0xFFFFFFFF;
            m2 = (u64)self;
        } else {
            At<u8>(frame, 0x24) = 0;
            At<u32>(frame, 0x14) = 0xFF000100;
            At<u64>(frame, 0x18) = 0x2BF800000;
            At<u64>(frame, 0x38) = FloatPair(0.0f, 1.0f);
            At<u64>(frame, 0x40) = FloatBits(-1.0f);
            At<u64>(frame, 0x48) = FloatPair(1.0f, -1.0f);
            At<u64>(frame, 0x50) = FloatPair(0.0f, -1.0f);
            At<u64>(frame, 0x58) = FloatPair(-1.0f, -1.0f);
            At<u64>(frame, 0x28) = FloatPair(1.0f, 1.0f);
            At<u64>(frame, 0x30) = 0;
            RawMemcpy(frame + 0x60, kIdentity, 0x30);
            u64 v4 = self->mUnk20;
            At<u64>(frame, 0x90) = FloatPair(1.0f, 1.0f);
            At<u64>(frame, 0x98) = FloatPair(1.0f, 1.0f);
            At<u64>(frame, 0xA0) = 0;
            At<u64>(frame, 0xA8) = 0;
            u64 r1 = QuadOf(v4);
            u64 v5 = At<u64>(r1, 0);
            u64 v6 = At<u64>(r1, 0x8);
            At<u64>(frame, 0) = v5;
            At<u64>(frame, 0x8) = v6;
            u64 r2 = ParamUserUnk18(self);
            At<u32>(frame, 0x10) = At<u32>(r2, 0);
            if (At<u8>(self->mUnk30, 0x2D) == 0) {
                At<u8>(frame, 0x1C) = 3;
                At<u16>(frame, 0x14) = 0x107;
                new (frame + 0x60) Result(TranslationMatrix(a2));
            }
            new (&ret) Result(StartAudioStream(t0, frame));
            u64 r5 = Free(At<u64>(frame, 0xA8));
            m2 = r5;
        }
        m4 = m2;
    }
    return ret;
}
