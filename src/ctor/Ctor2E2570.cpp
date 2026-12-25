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

extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002E2680(u64, void*, u64, void*, f32, f32, f32) __asm__("Fn_71002E2680");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");

struct Obj2E2570 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

void Init2E2570(Obj2E2570* self, u8* a1, u8* a2, f32 f0);

// 0x71002E2570
void Init2E2570(Obj2E2570* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    f32 t0 = f0 * 0.0f;
    f32 t1 = v1 + f0;
    f32 t2 = t0 + v0;
    At<f32>(frame, 0xC) = t2;
    At<f32>(frame, 0x10) = t1;
    f32 t3 = t0 + v2;
    At<f32>(frame, 0x14) = t3;
    Fn_InitSoundSegment((frame + 0x3C), (frame + 0xC), a1);
    new ((frame + 0x28)) Result(Fn_71003B45D0());
    At<u64>(frame, 0xC) = 0xFFFFFFFF00000000;
    u64 v3 = G_71013BFA88;
    At<u64>(frame, 0x14) = 0xFFFFFFFF;
    u32 v4 = G_71013BFA90;
    At<u64>(frame, 0x1C) = v3;
    At<u32>(frame, 0x24) = v4;
    u64 v5 = self->mUnk6F02B8;
    u64 m0;
    if (v5 == 0) {
        Fn_710017316C(self);
        u64 v6 = self->mUnk6F02B8;
        m0 = v6;
    } else {
        m0 = v5;
    }
    u64 v7 = At<u64>(a2, 0x0);
    u64 r3 = Fn_71002E2680(m0, (frame + 0x3C), v7, (frame + 0xC), 0.0f, 0.0f, 0.0f);
    if ((u32)r3 != 0) {
        f32 v8 = At<f32>(frame, 0x18);
        f32 v9 = At<f32>(frame, 0x64);
        f32 v10 = At<f32>(frame, 0x68);
        f32 t4 = v8 * v9;
        f32 v11 = At<f32>(frame, 0x60);
        f32 t5 = v8 * v11;
        f32 v12 = At<f32>(frame, 0x40);
        f32 v13 = At<f32>(frame, 0x44);
        f32 t6 = v8 * v10;
        f32 v14 = At<f32>(frame, 0x3C);
        f32 t7 = t5 + v14;
        f32 t8 = t4 + v12;
        f32 t9 = t6 + v13;
        At<f32>(a1, 0x0) = t7;
        At<f32>(a1, 0x4) = t8;
        At<f32>(a1, 0x8) = t9;
    }
}
