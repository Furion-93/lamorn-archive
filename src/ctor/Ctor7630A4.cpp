// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void BuildSmall(void*, void*, u32, u32, u32, f32, f32) __asm__("Fn_7100275680");
void DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
void Fn_710048CB0C(void*, u64, void*, void*) __asm__("Fn_710048CB0C");
void SetFromSmall(void*, void*) __asm__("Fn_71007B9794");
void Free(u64) __asm__("_Z4FreePv");
void PushArena6BD084(void*, void*) __asm__("_Z15PushArena6BD084P16ArenaArray7632CCPK10Elem7632CC");
void ReserveArena7632CC(void*, u64) __asm__("_Z18ReserveArena7632CCP16ArenaArray7632CCm");
void Swing763204_Init(void*, u32, u32, void*, void*, f32, f32) __asm__("_ZN11Swing7632044InitEiiffPKfS1_");

struct Obj7630A4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x40];
    f32 mUnk50;  // 0x50
};

void Fn_71007630A4(Obj7630A4* self, u64 a1, u8* a2) __asm__("Fn_71007630A4");

// 0x71007630A4
void Fn_71007630A4(Obj7630A4* self, u64 a1, u8* a2) {
    alignas(8) u8 loc40[0x20];
    alignas(4) u8 loc3C[4];
    alignas(4) u8 loc38[4];
    alignas(8) u8 loc8[0x30];
    f32 v1 = At<f32>((u8*)self->mUnk08, 0x8);
    void* m3;
    if (!(v1 > 1.1920928955078125e-07f)) {
        m3 = a2;
    } else {
        u64 v3 = (u64)VtableEntry(a2, 0x48);
        u8* r0 = (u8*)(((u64 (*)(void*, u64, f32, f32))v3)(a2, a1, v1, 1.1920928955078125e-07f));
        if (r0 != 0) {
            At<u64>(loc40, 0x10) = 0;
            At<u64>(loc40, 0x18) = 0;
            At<u64>(loc40, 0) = 0;
            At<u64>(loc40, 0x8) = 0;
            ReserveArena7632CC(loc40, 2);
            u8* v4 = (u8*)self->mUnk08;
            f32 v5 = At<f32>(r0, 0x168);
            At<u32>(loc3C, 0) = 0;
            At<u32>(loc38, 0) = 0;
            f32 t0 = v5 / At<f32>(v4, 0x8);
            Swing763204_Init(loc8, 2, 2, loc3C, loc38, 0.0f, 0.0f);
            PushArena6BD084(loc40, loc8);
            At<u32>(loc3C, 0) = 0;
            At<u32>(loc38, 0) = 0;
            Swing763204_Init(loc8, 2, 2, loc3C, loc38, t0, 1.0f);
            PushArena6BD084(loc40, loc8);
            BuildSmall(loc8, loc40, 0, 0, 0, -3.4028234663852886e+38f, 3.4028234663852886e+38f);
            SetFromSmall((u8*)self + 0x18, loc8);
            DestroySoundSmallBuffer(loc8);
            u64 v7 = At<u64>(loc40, 0x18);
            self->mUnk50 = v5;
            if (At<u64>(loc40, 0x8) != v7) {
                Free(v7);
            }
        }
        m3 = a2;
    }
    Fn_710048CB0C((u8*)self + 0x48, a1, m3, (u8*)self + 0x18);
}
