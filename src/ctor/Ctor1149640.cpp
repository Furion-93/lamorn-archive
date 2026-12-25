// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 G_710199B850[] __asm__("g_710199B850");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002E2680(u64, void*, void*, void*) __asm__("Fn_71002E2680");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
u64 Fn_7100507770() __asm__("Fn_7100507770");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj1149640 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

Floats3f Init1149640(Obj1149640* self, u8* a1);

// 0x7101149640
Floats3f Init1149640(Obj1149640* self, u8* a1) {
    alignas(4) u8 loc1C[0x64];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc4[0xC];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    u8 t0 = __atomic_load_n((u8*)(G_710199B850 + 0x8), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_710199B850 + 0x8);
        if (!((u32)r0 == 0)) {
            u64 r1 = Fn_7100507770();
            At<u32>(G_710199B850, 0) = (u32)r1;
            Fn___cxa_guard_release(G_710199B850 + 0x8);
        }
    }
    u8 t1 = __atomic_load_n((u8*)(G_710199B850 + 0x20), __ATOMIC_ACQUIRE);
    if ((((u32)t1 >> 0) & 1) == 0) {
        u64 r3 = Fn___cxa_guard_acquire(G_710199B850 + 0x20);
        if (!((u32)r3 == 0)) {
            At<void*>(G_710199B850, 0x10) = G_710179FA20;
            u32 v3 = At<u32>(G_710199B850, 0);
            At<u32>(G_710199B850, 0x18) = 0x0;
            At<u32>(G_710199B850, 0x1C) = v3;
            Fn___cxa_guard_release(G_710199B850 + 0x20);
        }
    }
    new ((loc1C + 0x50)) Result(Fn_71003B45D0());
    f32 v4 = At<f32>(a1, 0x0);
    f32 v5 = At<f32>(a1, 0x4);
    f32 v6 = At<f32>(a1, 0x8);
    At<u64>(loc1C, 0x34) = 0xFFFFFFFF00000000;
    At<u64>(loc1C, 0x3C) = 0xFFFFFFFF;
    u64 v7 = G_71013BFA88;
    f32 t2 = v5 + 1.1920928955078125e-07f;
    u32 v8 = G_71013BFA90;
    f32 t3 = v4 + 0.0f;
    f32 t4 = v6 + 0.0f;
    At<u64>(loc1C, 0x44) = v7;
    At<u32>(loc1C, 0x4C) = v8;
    f32 t5 = v5 + -20.0f;
    At<f32>(loc10, 0x0) = t3;
    At<f32>(loc10, 0x4) = t2;
    At<f32>(loc10, 0x8) = t4;
    At<f32>(loc4, 0x8) = t4;
    At<f32>(loc4, 0x0) = t3;
    At<f32>(loc4, 0x4) = t5;
    Fn_InitSoundSegment((loc1C + 0x0), (loc10 + 0x0), (loc4 + 0x0));
    u64 v9 = self->mUnk6F02B8;
    u64 m8;
    if (v9 == 0) {
        Fn_710017316C(self);
        u64 v10 = self->mUnk6F02B8;
        m8 = v10;
    } else {
        m8 = v9;
    }
    u64 r8 = Fn_71002E2680(m8, (loc1C + 0x0), (G_710199B850 + 0x10), (loc1C + 0x34));
    f32 m10;
    if ((u32)r8 != 0x2u) {
        m10 = v1;
    } else {
        f32 v11 = At<f32>(loc1C, 0x40);
        f32 v12 = At<f32>(loc1C, 0x28);
        f32 t6 = v11 * v12;
        f32 v13 = At<f32>(loc1C, 0x4);
        f32 t7 = t6 + v13;
        m10 = t7;
    }
    return {v0, m10, v2};
}
