// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_71001C8778(void*, u64, u64, f32) __asm__("Fn_71001C8778");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_SlotValues1C91A4_SetValue(u64, s32, void*) __asm__("_ZN16SlotValues1C91A48SetValueEiPKi");
Result Fn_StartAudioStream(void*, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1C8840 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x30];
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
        u32 v1 = At<u32>((void*)v0, 0x38);  // cold
        self->mUnk38 = v1;  // cold
        m18 = v1;  // cold
    } else {
        At<u16>(frame, 0x2E) = 0x0;
        At<u8>(frame, 0x34) = 0x0;
        At<u64>(frame, 0x20) = 0xFF000100FFFFFFFF;
        At<u8>(frame, 0x2C) = 0x2;
        At<u64>(frame, 0x3C) = 0x3F800000;
        At<u64>(frame, 0x4C) = 0xBF8000003F800000;
        At<u64>(frame, 0x54) = 0x3F80000000000000;
        At<u64>(frame, 0x44) = 0x0;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x5C) = 0xBF800000;
        At<u64>(frame, 0x64) = 0xBF800000BF800000;
        At<u32>(frame, 0x6C) = 0xBF800000;
        Fn_memcpy((frame + 0x70), G_71013C0168, 0x30);
        f32 v2 = self->mUnk48;
        At<u64>(frame, 0xA0) = 0x3F8000003F800000;
        At<u64>(frame, 0xA8) = 0x3F8000003F800000;
        At<u8>(frame, 0x2D) = 0x1;
        At<u64>(frame, 0xB0) = 0x0;
        At<u64>(frame, 0xB8) = 0x0;
        At<u32>(frame, 0x38) = 0x3F800000;
        At<f32>(frame, 0x28) = v2;
        new ((frame + 0xC)) Result(Fn_StartAudioStream((u8*)self + 0x8, (frame + 0x10), v2));
        u32 v3 = At<u32>(frame, 0xC);
        u32 v4 = self->mUnk50;
        self->mUnk38 = v3;
        At<u32>(frame, 0x8) = v3;
        Fn_SlotValues1C91A4_SetValue(a1, (u64)v4, (frame + 0x8));
        u32 v5 = (u32)self->mUnk54;
        if (v5 != 0) {
            u32 v6 = self->mUnk50;  // cold
            if (!(v6 == 0)) {  // cold
                u32 v7 = self->mUnk38;  // cold
                At<u32>(frame, 0x4) = v7;  // cold
                Fn_SlotValues1C91A4_SetValue(a1, 0x0, (frame + 0x4));  // cold
            }
        }
        u64 v8 = At<u64>(frame, 0xB8);
        Fn_Free(v8);
        u32 v9 = self->mUnk38;
        m18 = v9;
    }
    f32 v10 = self->mUnk3C;
    f32 v11 = self->mUnk40;
    f32 v12 = self->mUnk44;
    At<u32>(frame, 0x10) = m18;
    u32 v13 = self->mUnk4C;
    f32 t0 = __builtin_elementwise_fma(v11, v12, v10);
    f32 t1 = 0.0f - t0;
    f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
    f32 t3 = t2 + -1.0f;
    f32 t4 = (t3 >= 0.0f) ? 1.0f : t2;
    Fn_71001C8778((frame + 0x10), 0xD, (u64)v13, t4);
}
