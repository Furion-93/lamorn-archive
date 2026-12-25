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
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71004B00C0(u64, void*, void*, u64, u64, void*, void*) __asm__("Fn_71004B00C0");
Result Fn_71006065DC() __asm__("Fn_71006065DC");
void Fn_Derived7C6C34_C2ERKjRK(void*, void*, void*, void*, u32) __asm__("_ZN13Derived7C6C34C2ERKjRK5ObjIdRK9Key7C6C34j");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD2FD70 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 InitD2FD70(ObjD2FD70* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0);

// 0x7100D2FD70
u32 InitD2FD70(ObjD2FD70* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0xB0];
    Fn_memcpy((frame + 0x80), G_71013C0168, 0x30);
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    At<f32>(frame, 0x7C) = f0;
    u64 v4 = At<u64>(a1, 0x0);
    f32 t0 = v1 - v3;
    f32 v5 = At<f32>(a1, 0x8);
    u32 v6 = At<u32>(a1, 0x8);
    At<u64>(frame, 0x70) = v4;
    At<u32>(frame, 0x78) = v6;
    f32 t1 = v0 - v2;
    f32 v7 = At<f32>(a2, 0x8);
    At<f32>(frame, 0x64) = t1;
    At<f32>(frame, 0x68) = t0;
    f32 t2 = v7 - v5;
    At<f32>(frame, 0x6C) = t2;
    f32 r1 = Fn_SafeNormalize73A394((frame + 0x64));
    At<f32>(frame, 0x60) = r1;
    u64 v8 = self->mUnk6F02B8;
    u64 m2;
    if (v8 == 0) {
        Fn_710017316C(self);
        u64 v9 = self->mUnk6F02B8;
        m2 = v9;
    } else {
        m2 = v8;
    }
    new ((frame + 0xC)) Result(Fn_71006065DC());
    Fn_Derived7C6C34_C2ERKjRK((frame + 0x20), G_71013CE3C0, (frame + 0xC), (frame + 0x70), 0x0);
    u64 v10 = At<u64>(frame, 0x64);
    At<u64>(frame, 0x0) = v10;
    u32 v11 = At<u32>(frame, 0x6C);
    At<u32>(frame, 0x8) = v11;
    u64 r5 = Fn_71004B00C0(m2, (frame + 0x20), (frame + 0x80), a3, a4, (frame + 0x0), (frame + 0x60));
    u32 t3 = (u32)((u32)r5 & 0x1u);
    return t3;
}
