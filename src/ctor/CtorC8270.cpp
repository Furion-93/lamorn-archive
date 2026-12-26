// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_71000C83D0(void*, void*) __asm__("Fn_71000C83D0");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC8270;

struct Arg1_C8270 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71000C8270(ObjC8270* self, Arg1_C8270* a1, u64 a2, u64 a3) __asm__("Fn_71000C8270");

// 0x71000C8270
void Fn_71000C8270(ObjC8270* self, Arg1_C8270* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc18[0xC8];
    alignas(8) u8 loc8[0x10];
    At<u32>(loc18, 0x28) = (u32)a2;
    At<u16>(loc18, 0x2E) = 0xFF00;
    At<u32>(loc18, 0x30) = FloatBits(-1.0f);
    At<u16>(loc18, 0x35) = 0;
    At<u8>(loc18, 0x37) = 0;
    At<u8>(loc18, 0x3C) = 0;
    At<u64>(loc18, 0x40) = FloatPair(1.0f, 1.0f);
    At<u64>(loc18, 0x48) = 0;
    At<u64>(loc18, 0x50) = FloatPair(0.0f, 1.0f);
    At<u64>(loc18, 0x58) = FloatBits(-1.0f);
    At<u64>(loc18, 0x60) = FloatPair(1.0f, -1.0f);
    At<u64>(loc18, 0x68) = FloatPair(0.0f, -1.0f);
    At<u64>(loc18, 0x70) = FloatPair(-1.0f, -1.0f);
    At<u64>(loc18, 0xA8) = FloatPair(1.0f, 1.0f);
    At<u64>(loc18, 0xB0) = FloatPair(1.0f, 1.0f);
    u64 v0 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    At<u64>(loc18, 0xC0) = 0;
    At<u64>(loc18, 0xB8) = 0;
    At<u8>(loc18, 0x34) = 3;
    At<u16>(loc18, 0x2C) = 0x107;
    At<u64>(loc18, 0x20) = v1;
    At<u64>(loc18, 0x18) = v0;
    RawMemcpy(loc18 + 0x78, a3, 0x30);
    ConstructAssetRef(loc18, self);
    u64 r2 = AssetRef_Get(loc18);
    At<u64>(loc18, 0x10) = At<u64>(r2, 0x8);
    new (loc8) Result(Fn_71000C83D0(loc18, loc18 + 0x18));
    u64 v3 = At<u64>(loc8, 0x8);
    u32 m1;
    for (;;) {
        u32 t0 = __atomic_load_n(&At<u32>(v3, 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = t0 - 1;
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v3, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        }
        m1 = t1;
        break;
    }
    if ((s32)m1 <= 0) {
        u64 v4 = At<u64>(loc8, 0x8);
        ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
    }
    Fn_7100019F00(loc18);
    u8* v7 = At<u8*>(loc18, 0xC0);
    if (v7 != 0) {
        HeapFreeSel(v7);  // inline HeapFreeSel
    }
}
