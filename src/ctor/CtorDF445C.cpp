// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

f32 Fn_7100D4CA70(u32, f32, f32) __asm__("Fn_7100D4CA70");

struct ObjDF445C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 InitDF445C(ObjDF445C* self, u64 a1, u64 a2, u8* a3);

// 0x7100DF445C
u32 InitDF445C(ObjDF445C* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x14];
    u64 v0 = self->mUnk18;
    At<u32>(locC, 0x10) = 0;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v0, 0x28))(v0, a1, a2, locC + 0x10);
    u64 v3 = self->mUnk20;
    At<u32>(locC, 0xC) = 0;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v3, 0x28))(v3, a1, (u64)(u32)a2, locC + 0xC);
    u64 v6 = self->mUnk28;
    At<u32>(locC, 0x8) = FloatBits(1.0f);
    ((void (*)(u64, u64, u64, void*))VtableEntry(v6, 0x28))(v6, a1, (u64)(u32)a2, locC + 0x8);
    u64 v9 = self->mUnk30;
    At<u32>(locC, 0x4) = FloatBits(1.0f);
    ((void (*)(u64, u64, u64, void*))VtableEntry(v9, 0x28))(v9, a1, (u64)(u32)a2, locC + 0x4);
    u64 v12 = self->mUnk38;
    At<u32>(locC, 0) = 1;
    u64 v14 = At<u64>(At<u64>(v12, 0), 0x20);
    Floats4f r4 = ((Floats4f (*)(u64, u64, u64, void*))v14)(v12, a1, (u64)(u32)a2, locC);
    u32 v15 = At<u32>(locC, 0);
    At<u32>(a3, 0) = 0;
    if (!((s32)v15 < (s32)1)) {
        f32 l0 = At<f32>(locC, 0x8);
        f32 l1 = r4.f3;
        f32 l2 = 1.0f;
        u64 l3 = 0;
        bool again;
#pragma nounroll
        do {  // warm
            f32 r5 = Fn_7100D4CA70(0x100, l0 * At<f32>(locC, 0x10), l0 * At<f32>(locC, 0xC));  // warm
            u32 t2 = (u32)l3 + 1;  // warm
            f32 t3 = __builtin_elementwise_fma(r5, l2, At<f32>(a3, 0));  // warm
            f32 v20 = At<f32>(locC, 0x4);  // warm
            f32 v21 = At<f32>(locC, 0x8);  // warm
            f32 t4 = v21 + v21;  // warm
            u32 v22 = At<u32>(locC, 0);  // warm
            At<f32>(locC, 0x8) = t4;  // warm
            At<f32>(a3, 0) = t3;  // warm
            again = (s32)t2 < (s32)v22;  // warm
            l0 = t4;  // warm
            l1 = v20;  // warm
            l2 = l2 * v20;  // warm
            l3 = (u64)t2;  // warm
        } while (again);  // warm
    }
    return 1;
}
