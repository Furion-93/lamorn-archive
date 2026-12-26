// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_71004B00C0(u64, void*, void*, u64, u64, void*, void*) __asm__("Fn_71004B00C0");
Result Fn_71006065DC() __asm__("Fn_71006065DC");
void ConstructDerived7C6C34(void*, void*, void*, void*, u32) __asm__("_ZN13Derived7C6C34C2ERKjRK5ObjIdRK9Key7C6C34j");
f32 SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD2FD70 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 InitD2FD70(ObjD2FD70* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0);

// 0x7100D2FD70
u32 InitD2FD70(ObjD2FD70* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0xB0];
    RawMemcpy(frame + 0x80, kIdentity, 0x30);
    f32 v0 = At<f32>(a2, 0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a1, 0);
    f32 v3 = At<f32>(a1, 0x4);
    At<f32>(frame, 0x7C) = f0;
    u64 v4 = At<u64>(a1, 0);
    f32 t0 = v1 - v3;
    f32 v5 = At<f32>(a1, 0x8);
    u32 v6 = At<u32>(a1, 0x8);
    At<u64>(frame, 0x70) = v4;
    At<u32>(frame, 0x78) = v6;
    f32 v7 = At<f32>(a2, 0x8);
    At<f32>(frame, 0x64) = v0 - v2;
    At<f32>(frame, 0x68) = t0;
    At<f32>(frame, 0x6C) = v7 - v5;
    f32 r1 = SafeNormalize73A394(frame + 0x64);
    At<f32>(frame, 0x60) = r1;
    u64 v8 = self->mUnk6F02B8;
    u64 m2;
    if (v8 == 0) {
        EnsureRecords(self);
        m2 = self->mUnk6F02B8;
    } else {
        m2 = v8;
    }
    new (frame + 0xC) Result(Fn_71006065DC());
    ConstructDerived7C6C34(frame + 0x20, kNoParam, frame + 0xC, frame + 0x70, 0);
    At<u64>(frame, 0) = At<u64>(frame, 0x64);
    At<u32>(frame, 0x8) = At<u32>(frame, 0x6C);
    u64 r5 = Fn_71004B00C0(m2, frame + 0x20, frame + 0x80, a3, a4, frame, frame + 0x60);
    return (u32)r5 & 1;
}
