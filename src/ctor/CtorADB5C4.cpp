// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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

extern u8 G_71009526A0[] __asm__("g_71009526A0");
extern u8 G_71009E2F54[] __asm__("g_71009E2F54");
extern u8 G_7100AE132C[] __asm__("g_7100AE132C");
extern u8 G_7100AEF64C[] __asm__("g_7100AEF64C");
extern u8 G_710127B838[] __asm__("g_710127B838");
Result Fn_7100ADB6C8(void*, u64, void*) __asm__("Fn_7100ADB6C8");

struct ObjADB5C4 {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
};

void InitADB5C4(ObjADB5C4* self);

// 0x7100ADB5C4
void InitADB5C4(ObjADB5C4* self) {
    alignas(8) u8 loc18[0x28];
    alignas(16) u8 loc0[0x18];
    u64 v0 = self->mUnk60;
    At<u32>(loc18, 0x0) = 0xA;
    At<void*>(loc18, 0x8) = self;
    At<void*>(loc18, 0x10) = G_71009526A0;
    At<u64>(loc18, 0x18) = 0x0;
    At<u64>(loc18, 0x20) = 0x0;
    new ((loc0 + 0x0)) Result(Fn_7100ADB6C8((u8*)self + 0x38, v0, (loc18 + 0x0)));
    u64 v1 = self->mUnk60;
    At<u32>(loc18, 0x0) = 0xB;
    At<void*>(loc18, 0x8) = self;
    At<void*>(loc18, 0x10) = G_7100AE132C;
    At<u64>(loc18, 0x18) = 0x0;
    At<u64>(loc18, 0x20) = 0x0;
    new ((loc0 + 0x0)) Result(Fn_7100ADB6C8((u8*)self + 0x38, v1, (loc18 + 0x0)));
    u64 v2 = self->mUnk60;
    At<u32>(loc18, 0x0) = 0x11;
    At<void*>(loc18, 0x8) = self;
    At<void*>(loc18, 0x10) = G_7100AEF64C;
    At<u64>(loc18, 0x18) = 0x0;
    At<u64>(loc18, 0x20) = 0x0;
    new ((loc0 + 0x0)) Result(Fn_7100ADB6C8((u8*)self + 0x38, v2, (loc18 + 0x0)));
    u64 v3 = self->mUnk60;
    At<u32>(loc18, 0x0) = 0xD;
    At<void*>(loc18, 0x8) = self;
    At<void*>(loc18, 0x10) = G_71009E2F54;
    At<u64>(loc18, 0x18) = 0x0;
    At<u64>(loc18, 0x20) = 0x0;
    new ((loc0 + 0x0)) Result(Fn_7100ADB6C8((u8*)self + 0x38, v3, (loc18 + 0x0)));
    u64 v4 = self->mUnk60;
    At<u32>(loc18, 0x0) = 0x16;
    At<void*>(loc18, 0x8) = self;
    At<void*>(loc18, 0x10) = G_710127B838;
    At<u64>(loc18, 0x18) = 0x0;
    At<u64>(loc18, 0x20) = 0x0;
    new ((loc0 + 0x0)) Result(Fn_7100ADB6C8((u8*)self + 0x38, v4, (loc18 + 0x0)));
}
