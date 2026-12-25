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
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_StartAudioStream(void*, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
Result Fn_TranslationMatrix(u64) __asm__("_Z17TranslationMatrixRK5Vec3f");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj20DE40 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret20DE40 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

Ret20DE40 Fn_710020DE40(Obj20DE40* self, u8* a1, u64 a2) __asm__("Fn_710020DE40");

// 0x710020DE40
Ret20DE40 Fn_710020DE40(Obj20DE40* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    Ret20DE40 ret;
    u32 v0 = (u32)At<u8>(a1, 0x18);
    u64 m0;
    if (v0 == 0) {
        ret.mUnk00 = 0xFFFFFFFF;  // cold
        m0 = (u64)(u64)self;  // cold
    } else {
        At<u16>(frame, 0x16) = 0xFF00;
        At<u32>(frame, 0x18) = 0xBF800000;
        At<u16>(frame, 0x1D) = 0x0;
        At<u8>(frame, 0x1F) = 0x0;
        At<u8>(frame, 0x24) = 0x0;
        At<u64>(frame, 0x28) = 0x3F8000003F800000;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x3F80000000000000;
        At<u64>(frame, 0x40) = 0xBF800000;
        At<u64>(frame, 0x48) = 0xBF8000003F800000;
        At<u64>(frame, 0x50) = 0xBF80000000000000;
        At<u64>(frame, 0x58) = 0xBF800000BF800000;
        Fn_memcpy((frame + 0x60), G_71013C0168, 0x30);
        u64 v1 = self->mUnk20;
        At<u64>(frame, 0x90) = 0x3F8000003F800000;
        At<u64>(frame, 0x98) = 0x3F8000003F800000;
        At<u64>(frame, 0xA0) = 0x0;
        At<u64>(frame, 0xA8) = 0x0;
        u64 v2 = At<u64>((void*)v1, 0x90);
        u32 v3 = At<u32>((void*)v1, 0x18);
        u64 v4 = At<u64>((void*)v2, 0x10);
        u64 v5 = At<u64>((void*)v2, 0x18);
        At<u32>(frame, 0x10) = v3;
        At<u8>(frame, 0x1C) = 0x3;
        At<u16>(frame, 0x14) = 0x107;
        At<u64>(frame, 0x0) = v4;
        At<u64>(frame, 0x8) = v5;
        new ((frame + 0x60)) Result(Fn_TranslationMatrix(a2));
        u64 v6 = self->mUnk20;
        u64 v7 = At<u64>((void*)v6, 0x38);
        f32 r2 = Fn_Vec3Length((u8*)v7 + 0x30);
        At<f32>(frame, 0x50) = r2;
        new (&ret) Result(Fn_StartAudioStream(a1, (frame + 0x0), r2));
        u64 v8 = At<u64>(frame, 0xA8);
        u64 r4 = Fn_Free(v8);
        m0 = r4;
    }
    return ret;
}
