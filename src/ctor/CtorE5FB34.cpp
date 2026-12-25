// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Result Fn_StartAudioStream(void*, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
f32 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE5FB34 {
    u8 mUnk00;  // 0x00
};

u32 InitE5FB34(ObjE5FB34* self, u8* a1, u8* a2);

// 0x7100E5FB34
u32 InitE5FB34(ObjE5FB34* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0xC8];
    alignas(4) u8 loc4[0x4];
    u32 v0 = (u32)At<u8>(a2, 0x10);
    u64 v1 = At<u64>(a1, 0x30);
    u64 t0 = (u64)((u64)(u64)a2 + (u64)v0);
    Fn_AssetRef_C1ERKS_((loc8 + 0xB0), v1);
    u64 r1 = Fn_AssetRef_Get((loc8 + 0xB0));
    u64 v2 = At<u64>((void*)r1, 0x8);
    At<u16>(loc8, 0x16) = 0xFF00;
    At<u16>(loc8, 0x1D) = 0x0;
    At<u32>(loc8, 0x18) = 0xBF800000;
    At<u32>(loc8, 0x5C) = 0xBF800000;
    At<u8>(loc8, 0x1F) = 0x0;
    At<u8>(loc8, 0x24) = 0x0;
    At<u64>(loc8, 0xC0) = v2;
    At<u16>(loc8, 0x14) = 0x107;
    At<u64>(loc8, 0x38) = 0x3F80000000000000;
    At<u64>(loc8, 0x40) = 0xBF800000;
    u64 v3 = At<u64>(a1, 0x18);
    At<u64>(loc8, 0x48) = 0xBF8000003F800000;
    At<u64>(loc8, 0x54) = 0xBF800000BF800000;
    At<u8>(loc8, 0x1C) = 0x3;
    At<u64>(loc8, 0x28) = 0x3F8000003F800000;
    At<u64>(loc8, 0x30) = 0x0;
    At<u64>(loc8, 0x90) = 0x3F8000003F800000;
    At<u64>(loc8, 0x98) = 0x3F8000003F800000;
    At<u64>(loc8, 0xA0) = 0x0;
    At<u64>(loc8, 0xA8) = 0x0;
    u32 v4 = (u32)At<u16>((void*)v3, 0x18);
    u64 m2;
    if ((u64)v4 == 0) {
        m2 = (u64)(u64)G_71013C19FC;
    } else {
        u64 t1 = (u64)(v3 + (u64)v4);
        u64 t2 = (u64)(t1 + 0xC8ull);
        u32 v5 = (u32)At<u8>((void*)t1, 0xD8);
        u64 t3 = (u64)((v5 == 0x0u) ? (u64)(u64)G_71013C19FC : t2);
        m2 = t3;
    }
    u64 v6 = At<u64>((void*)m2, 0x0);
    u64 v7 = At<u64>((void*)m2, 0x8);
    At<u64>(loc8, 0x0) = v6;
    At<u64>(loc8, 0x8) = v7;
    u32 v8 = (u32)At<u16>((void*)v3, 0x1C);
    u64 t4 = (u64)(v3 + (u64)v8);
    u32 v9 = At<u32>((void*)t4, 0x20);
    At<u32>(loc8, 0x10) = v9;
    f32 r2 = Fn_memcpy((loc8 + 0x60), t0, 0x30);
    At<u32>(loc8, 0x50) = 0x3F800000;
    new ((loc4 + 0x0)) Result(Fn_StartAudioStream((loc8 + 0xB0), (loc8 + 0x0), r2));
    u32 v10 = At<u32>(loc4, 0x0);
    At<u32>(a2, 0x18) = v10;
    u32 v11 = At<u32>(a2, 0x8);
    u32 v12 = (u32)self->mUnk00;
    if (!((u64)v12 == 0)) {
        u64 t5 = (u64)(G_71017B45E0) + ((u64)v12 << 3);
        u64 v13 = At<u64>((void*)t5, 0x0);
        ((void (*)(void*, void*, void*))v13)((u8*)self + 0x1, a1, a2);
    }
    u64 v14 = At<u64>(loc8, 0xA8);
    if (v14 != 0) {
        HeapFree((void*)v14);
    }
    Fn_7100019F00((loc8 + 0xB0));
    return v11;
}
