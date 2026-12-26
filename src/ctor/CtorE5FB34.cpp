// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kRecord[] __asm__("g_71013C19FC");
extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void ConstructAssetRef(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Result StartAudioStream(void*, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
f32 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE5FB34 {
    u8 mUnk00;  // 0x00
};

u32 InitE5FB34(ObjE5FB34* self, u8* a1, u8* a2);

// 0x7100E5FB34
u32 InitE5FB34(ObjE5FB34* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0xC8];
    alignas(4) u8 loc4[0x4];
    u32 v0 = At<u8>(a2, 0x10);
    u64 t0 = (u64)a2 + (u64)v0;
    ConstructAssetRef(loc8 + 0xB0, At<u64>(a1, 0x30));
    u64 r1 = AssetRef_Get(loc8 + 0xB0);
    u64 v2 = At<u64>(r1, 0x8);
    At<u16>(loc8, 0x16) = 0xFF00;
    At<u16>(loc8, 0x1D) = 0;
    At<u32>(loc8, 0x18) = FloatBits(-1.0f);
    At<u32>(loc8, 0x5C) = FloatBits(-1.0f);
    At<u8>(loc8, 0x1F) = 0;
    At<u8>(loc8, 0x24) = 0;
    At<u64>(loc8, 0xC0) = v2;
    At<u16>(loc8, 0x14) = 0x107;
    At<u64>(loc8, 0x38) = FloatPair(0.0f, 1.0f);
    At<u64>(loc8, 0x40) = FloatBits(-1.0f);
    u64 v3 = At<u64>(a1, 0x18);
    At<u64>(loc8, 0x48) = FloatPair(1.0f, -1.0f);
    At<u64>(loc8, 0x54) = FloatPair(-1.0f, -1.0f);
    At<u8>(loc8, 0x1C) = 3;
    At<u64>(loc8, 0x28) = FloatPair(1.0f, 1.0f);
    At<u64>(loc8, 0x30) = 0;
    At<u64>(loc8, 0x90) = FloatPair(1.0f, 1.0f);
    At<u64>(loc8, 0x98) = FloatPair(1.0f, 1.0f);
    At<u64>(loc8, 0xA0) = 0;
    At<u64>(loc8, 0xA8) = 0;
    u32 v4 = At<u16>(v3, 0x18);
    u64 m2;
    if ((u64)v4 == 0) {
        m2 = (u64)kRecord;
    } else {
        u64 t1 = v3 + (u64)v4;
        u64 t2 = t1 + 0xC8ull;
        m2 = (At<u8>(t1, 0xD8) == 0) ? (u64)kRecord : t2;
    }
    u64 v6 = At<u64>(m2, 0);
    u64 v7 = At<u64>(m2, 0x8);
    At<u64>(loc8, 0) = v6;
    At<u64>(loc8, 0x8) = v7;
    u32 v8 = At<u16>(v3, 0x1C);
    u64 t4 = v3 + (u64)v8;
    At<u32>(loc8, 0x10) = At<u32>(t4, 0x20);
    f32 r2 = RawMemcpy(loc8 + 0x60, t0, 0x30);
    At<u32>(loc8, 0x50) = FloatBits(1.0f);
    new (loc4) Result(StartAudioStream(loc8 + 0xB0, loc8, r2));
    u32 v10 = At<u32>(loc4, 0);
    At<u32>(a2, 0x18) = v10;
    u32 v11 = At<u32>(a2, 0x8);
    u32 v12 = self->mUnk00;
    if ((u64)v12 != 0) {
        u64 t5 = (u64)(G_71017B45E0) + ((u64)v12 << 3);
        ((void (*)(void*, void*, void*))At<u64>(t5, 0))((u8*)self + 0x1, a1, a2);
    }
    u8* v14 = At<u8*>(loc8, 0xA8);
    if (v14 != 0) {
        HeapFree(v14);
    }
    Fn_7100019F00(loc8 + 0xB0);
    return v11;
}
