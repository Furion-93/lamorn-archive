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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002E2680(u64, void*, void*, void*) __asm__("Fn_71002E2680");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
void Fn_Segment1230FC_Set(void*, void*, void*, f32) __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");

struct Obj1354ECC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u8 mUnk70;  // 0x70
};

void Fn_7101354ECC(Obj1354ECC* self, u8* a1) __asm__("Fn_7101354ECC");

// 0x7101354ECC
void Fn_7101354ECC(Obj1354ECC* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    f32 v2 = At<f32>((void*)v0, 0x1C);
    u64 v3 = At<u64>((void*)v1, 0x38);
    f32 v4 = At<f32>((void*)v3, 0x40);
    f32 v5 = At<f32>((void*)v3, 0x44);
    f32 t0 = v2 * 0.0f;
    f32 t1 = v2 + v4;
    f32 v6 = At<f32>((void*)v3, 0x18);
    f32 t2 = t0 + v5;
    f32 v7 = At<f32>((void*)v3, 0x3C);
    At<f32>(frame, 0x78) = t1;
    At<f32>(frame, 0x7C) = t2;
    f32 t3 = t0 + v7;
    f32 v8 = At<f32>((void*)v3, 0x8);
    At<f32>(frame, 0x74) = t3;
    At<f32>(frame, 0x34) = v8;
    At<f32>(frame, 0x38) = v6;
    f32 v9 = At<f32>((void*)v3, 0x28);
    At<f32>(frame, 0x3C) = v9;
    Fn_NormalizedSafe((frame + 0x4), (frame + 0x34));
    u64 v10 = self->mUnk30;
    f32 v11 = At<f32>((void*)v10, 0x18);
    Fn_Segment1230FC_Set((frame + 0x40), (frame + 0x74), (frame + 0x4), v11);
    new ((frame + 0x20)) Result(Fn_71003B45D0());
    At<u64>(frame, 0x4) = 0xFFFFFFFF00000000;
    u64 v12 = At<u64>(G_71013BFA88, 0);
    At<u64>(frame, 0xC) = 0xFFFFFFFF;
    u32 v13 = At<u32>(G_71013BFA88, 0x8);
    At<u64>(frame, 0x14) = v12;
    At<u32>(frame, 0x1C) = v13;
    u64 v14 = At<u64>(a1, 0x6F02B8);
    u64 m0;
    if (v14 == 0) {
        Fn_710017316C(a1);
        u64 v15 = At<u64>(a1, 0x6F02B8);
        m0 = v15;
    } else {
        m0 = v14;
    }
    u64 r4 = Fn_71002E2680(m0, (frame + 0x40), (u8*)self + 0x38, (frame + 0x4));
    u32 t4 = (u32)(((u32)r4 != 0x0u) ? 1 : 0);
    self->mUnk70 = (u8)t4;
}
