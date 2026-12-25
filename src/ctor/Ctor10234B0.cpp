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
u64 Fn_71001C9DE4(u64) __asm__("Fn_71001C9DE4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
Result Fn_StartAudioStream(u64, void*) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
Result Fn_TranslationMatrix(u64) __asm__("_Z17TranslationMatrixRK5Vec3f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj10234B0 {
    u8 mPad0[0x20];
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
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    u64 m4;
    if (v1 <= (u64)a1) {
        ret.mUnk00 = 0xFFFFFFFF;
        m4 = (u64)(u64)self;
    } else {
        u64 v2 = self->mUnk50;
        u64 t0 = (u64)(v2 + ((u64)a1 << 5));
        u32 v3 = (u32)At<u8>((void*)t0, 0x18);
        u64 m2;
        if (v3 == 0) {
            ret.mUnk00 = 0xFFFFFFFF;
            m2 = (u64)(u64)self;
        } else {
            At<u8>(frame, 0x24) = 0x0;
            At<u32>(frame, 0x14) = 0xFF000100;
            At<u64>(frame, 0x18) = 0x2BF800000;
            At<u64>(frame, 0x38) = 0x3F80000000000000;
            At<u64>(frame, 0x40) = 0xBF800000;
            At<u64>(frame, 0x48) = 0xBF8000003F800000;
            At<u64>(frame, 0x50) = 0xBF80000000000000;
            At<u64>(frame, 0x58) = 0xBF800000BF800000;
            At<u64>(frame, 0x28) = 0x3F8000003F800000;
            At<u64>(frame, 0x30) = 0x0;
            Fn_memcpy((frame + 0x60), G_71013C0168, 0x30);
            u64 v4 = self->mUnk20;
            At<u64>(frame, 0x90) = 0x3F8000003F800000;
            At<u64>(frame, 0x98) = 0x3F8000003F800000;
            At<u64>(frame, 0xA0) = 0x0;
            At<u64>(frame, 0xA8) = 0x0;
            u64 r1 = Fn_71001C9DE4(v4);
            u64 v5 = At<u64>((void*)r1, 0x0);
            u64 v6 = At<u64>((void*)r1, 0x8);
            At<u64>(frame, 0x0) = v5;
            At<u64>(frame, 0x8) = v6;
            u64 r2 = Fn_ParamUserUnk18(self);
            u32 v7 = At<u32>((void*)r2, 0x0);
            At<u32>(frame, 0x10) = v7;
            u64 v8 = self->mUnk30;
            u32 v9 = (u32)At<u8>((void*)v8, 0x2D);
            if (!(v9 != 0)) {
                At<u8>(frame, 0x1C) = 0x3;
                At<u16>(frame, 0x14) = 0x107;
                new ((frame + 0x60)) Result(Fn_TranslationMatrix(a2));
            }
            new (&ret) Result(Fn_StartAudioStream(t0, (frame + 0x0)));
            u64 v10 = At<u64>(frame, 0xA8);
            u64 r5 = Fn_Free(v10);
            m2 = r5;
        }
        m4 = m2;
    }
    return ret;
}
