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

u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
void Fn_7100752750() __asm__("Fn_7100752750");
void Fn_7100752754(u64, void*, u64) __asm__("Fn_7100752754");
Result Fn_71007527F0(void*, void*) __asm__("Fn_71007527F0");
void Fn_7100752844(void*) __asm__("Fn_7100752844");
void Fn_71007528C4(void*, void*) __asm__("Fn_71007528C4");
void Fn_7100752A54(void*) __asm__("Fn_7100752A54");
void Fn_71008D5BB4(u64, void*) __asm__("Fn_71008D5BB4");
void Fn_Obj752784_Notify(void*) __asm__("_ZN9Obj7527846NotifyEv");

struct Obj752628 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
};

void Fn_7100752628(Obj752628* self, u8* a1) __asm__("Fn_7100752628");

// 0x7100752628
void Fn_7100752628(Obj752628* self, u8* a1) {
    alignas(8) u8 loc18[0x48];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk80;
    if (v0 != 0) {
        Fn_71008D5BB4(v0, a1);  // cold
    }
    u64 v1 = self->mUnk30;
    Fn_7100752A54((loc18 + 0x0));
    f32 v2 = At<f32>((void*)v1, 0x18);
    u64 v3 = At<u64>((void*)v1, 0x8);
    u64 v4 = At<u64>((void*)v1, 0x10);
    At<u64>(loc18, 0x0) = v3;
    At<u64>(loc18, 0x8) = v4;
    At<f32>(loc18, 0x24) = v2;
    f32 v5 = At<f32>((void*)v1, 0x1C);
    At<f32>(loc18, 0x28) = v5;
    f32 v6 = At<f32>((void*)v1, 0x20);
    At<f32>(loc18, 0x2C) = v6;
    f32 v7 = At<f32>((void*)v1, 0x24);
    At<f32>(loc18, 0x30) = v7;
    u32 v8 = (u32)At<u8>((void*)v1, 0x30);
    At<u8>(loc18, 0x3C) = (u8)v8;
    u32 v9 = (u32)At<u8>((void*)v1, 0x31);
    At<u8>(loc18, 0x3E) = (u8)v9;
    f32 v10 = At<f32>((void*)v1, 0x28);
    At<f32>(loc18, 0x34) = v10;
    f32 v11 = At<f32>((void*)v1, 0x2C);
    At<f32>(loc18, 0x38) = v11;
    u32 v12 = (u32)At<u8>((void*)v1, 0x32);
    At<u8>(loc18, 0x3F) = (u8)v12;
    u64 v13 = self->mUnk30;
    u32 v14 = (u32)At<u8>((void*)v13, 0x34);
    At<u8>(loc18, 0x40) = (u8)v14;
    u64 r2 = Fn_7100321464(self, (u8*)a1 + 0x38, 0xB0ED7318, 0xDF31EC16);
    At<u32>(loc8, 0x0) = (u32)r2;
    At<u8>(loc8, 0x4) = 0x1;
    new ((loc10 + 0x0)) Result(Fn_71007527F0((loc18 + 0x0), (loc8 + 0x0)));
    Fn_71007528C4((u8*)self + 0x80, (loc10 + 0x0));
    Fn_7100752844((loc10 + 0x0));
    u32 v15 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v15 & 0xF8u);
    u64 v16 = self->mUnk80;
    u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
    Fn_7100752754(v16, a1, (u64)t1);
    Fn_Obj752784_Notify(self);
    Fn_7100752750();
}
