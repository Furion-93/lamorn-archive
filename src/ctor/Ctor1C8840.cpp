// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
void Fn_71001C8778(void*, u64, u64, f32) __asm__("Fn_71001C8778");
void Free(u64) __asm__("_Z4FreePv");
void SlotValues1C91A4_SetValue(u64, s32, void*) __asm__("_ZN16SlotValues1C91A48SetValueEiPKi");
Result StartAudioStream(void*, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1C8840 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

void Init1C8840(Obj1C8840* self, u64 a1);

// 0x71001C8840
void Init1C8840(Obj1C8840* self, u64 a1) {
    alignas(16) u8 frame[0xC0];
    u64 v0 = self->mUnk00;
    u32 m18;
    if (v0 != 0) {
        u32 v1 = At<u32>(v0, 0x38);  // cold
        self->mUnk38 = v1;  // cold
        m18 = v1;  // cold
    } else {
        At<u16>(frame, 0x2E) = 0;
        At<u8>(frame, 0x34) = 0;
        At<u64>(frame, 0x20) = 0xFF000100FFFFFFFF;
        At<u8>(frame, 0x2C) = 2;
        At<u64>(frame, 0x3C) = FloatBits(1.0f);
        At<u64>(frame, 0x4C) = FloatPair(1.0f, -1.0f);
        At<u64>(frame, 0x54) = FloatPair(0.0f, 1.0f);
        At<u64>(frame, 0x44) = 0;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        At<u64>(frame, 0x5C) = FloatBits(-1.0f);
        At<u64>(frame, 0x64) = FloatPair(-1.0f, -1.0f);
        At<u32>(frame, 0x6C) = FloatBits(-1.0f);
        RawMemcpy(frame + 0x70, kIdentity, 0x30);
        f32 v2 = self->mUnk48;
        At<u64>(frame, 0xA0) = FloatPair(1.0f, 1.0f);
        At<u64>(frame, 0xA8) = FloatPair(1.0f, 1.0f);
        At<u8>(frame, 0x2D) = 1;
        At<u64>(frame, 0xB0) = 0;
        At<u64>(frame, 0xB8) = 0;
        At<u32>(frame, 0x38) = FloatBits(1.0f);
        At<f32>(frame, 0x28) = v2;
        new (frame + 0xC) Result(StartAudioStream((u8*)self + 0x8, frame + 0x10, v2));
        u32 v3 = At<u32>(frame, 0xC);
        u32 v4 = self->mUnk50;
        self->mUnk38 = v3;
        At<u32>(frame, 0x8) = v3;
        SlotValues1C91A4_SetValue(a1, (u64)v4, frame + 0x8);
        if (self->mUnk54 != 0) {
            if (self->mUnk50 != 0) {  // cold
                At<u32>(frame, 0x4) = self->mUnk38;  // cold
                SlotValues1C91A4_SetValue(a1, 0, frame + 0x4);  // cold
            }
        }
        Free(At<u64>(frame, 0xB8));
        m18 = self->mUnk38;
    }
    f32 v10 = self->mUnk3C;
    f32 v11 = self->mUnk40;
    f32 v12 = self->mUnk44;
    At<u32>(frame, 0x10) = m18;
    f32 t0 = __builtin_elementwise_fma(v11, v12, v10);
    f32 t2 = ((0.0f - t0) >= 0.0f) ? 0.0f : t0;
    Fn_71001C8778(frame + 0x10, 0xD, (u64)self->mUnk4C, ((t2 + -1.0f) >= 0.0f) ? 1.0f : t2);
}
