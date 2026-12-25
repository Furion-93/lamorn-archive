// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100019F00(void*, u64) __asm__("Fn_7100019F00") NOCAPTURE;
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_") NOCAPTURE;
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv") NOCAPTURE;
Result Fn_StartAudioStream(void*, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams") NOCAPTURE;
f32 Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct ObjE5F9A0 {
    u8 mUnk00;  // 0x00
};

u32 InitE5F9A0(ObjE5F9A0* self, u8* a1, u64 a2);

// 0x7100E5F9A0
u32 InitE5F9A0(ObjE5F9A0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xD0];
    u64 v0 = At<u64>(a1, 0x8);
    u64 v1 = At<u64>(a1, 0x30);
    Fn_AssetRef_C1ERKS_((frame + 0xB8), v1);
    u64 r1 = Fn_AssetRef_Get((frame + 0xB8));
    u64 v2 = At<u64>((void*)r1, 0x8);
    At<u8>(frame, 0x2C) = 0x0;
    At<u64>(frame, 0x18) = 0xFF000100FFFFFFFF;
    At<u64>(frame, 0x20) = 0x2BF800000;
    At<u64>(frame, 0x40) = 0x3F80000000000000;
    At<u64>(frame, 0x48) = 0xBF800000;
    At<u64>(frame, 0x50) = 0xBF8000003F800000;
    At<u64>(frame, 0x58) = 0xBF80000000000000;
    At<u64>(frame, 0xC8) = v2;
    At<u64>(frame, 0x60) = 0xBF800000BF800000;
    At<u64>(frame, 0x30) = 0x3F8000003F800000;
    At<u64>(frame, 0x38) = 0x0;
    f32 r2 = Fn_memcpy((frame + 0x68), G_71013C0168, 0x30);
    u64 v3 = At<u64>(a1, 0x18);
    At<u64>(frame, 0x98) = 0x3F8000003F800000;
    At<u64>(frame, 0xA0) = 0x3F8000003F800000;
    At<u64>(frame, 0xA8) = 0x0;
    At<u64>(frame, 0xB0) = 0x0;
    u32 v4 = (u32)At<u16>((void*)v3, 0x18);
    u64 m1;
    if ((u64)v4 == 0) {
        m1 = (u64)(u64)G_71013C19FC;
    } else {
        u64 t0 = (u64)(v3 + (u64)v4);
        u64 t1 = (u64)(t0 + 0xC8ull);
        u32 v5 = (u32)At<u8>((void*)t0, 0xD8);
        u64 t2 = (u64)((v5 == 0x0u) ? (u64)(u64)G_71013C19FC : t1);
        m1 = t2;
    }
    u64 v6 = At<u64>((void*)m1, 0x0);
    u64 v7 = At<u64>((void*)m1, 0x8);
    At<u64>(frame, 0x8) = v6;
    At<u64>(frame, 0x10) = v7;
    new ((frame + 0x4)) Result(Fn_StartAudioStream((frame + 0xB8), (frame + 0x8), r2));
    u32 v8 = At<u32>(frame, 0x4);
    At<u32>((void*)v0, 0x18) = v8;
    u32 v9 = At<u32>((void*)v0, 0x8);
    u32 v10 = (u32)self->mUnk00;
    if (!((u64)v10 == 0)) {
        u64 t3 = (u64)(G_71017B45E0) + ((u64)v10 << 3);
        u64 v11 = At<u64>((void*)t3, 0x0);
        ((void (*)(void*, void*, u64))v11)((u8*)self + 0x1, a1, a2);
    }
    u64 v12 = At<u64>(frame, 0xB0);
    u64 m8;
    if (v12 != 0) {
        u64 v13 = At<u64>(G_710182C348, 0x10);
        u64 v14 = At<u64>(G_710182C348, 0);
        u64 t4 = (u64)(v12 - v14);
        u64 t5 = (u64)(t4 >> 17);
        u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);
        u64 t7 = (u64)((u8*)v13) + t6;
        u64 v15 = At<u64>((void*)t7, 0x0);
        u64 v16 = G_710182C368;
        u64 t8 = (u64)((v15 == 0x0ull) ? v16 : v15);
        u64 m6;
        if (t8 == 0) {
            m6 = v12;
        } else {
            u64 v17 = At<u64>((void*)t8, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x30);
            Pair2 p5 = ((Pair2 (*)(u64, u64))v18)(t8, v12);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            m6 = y5;
        }
        m8 = m6;
    } else {
        m8 = v12;
    }
    Fn_7100019F00((frame + 0xB8), m8);
    return v9;
}
