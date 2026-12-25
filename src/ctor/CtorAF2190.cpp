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

extern u8 G_71009E6648[] __asm__("g_71009E6648");
extern u8 G_7100AB1A84[] __asm__("g_7100AB1A84");
extern u8 G_7100B00D6C[] __asm__("g_7100B00D6C");
extern u8 G_7100CDDBC4[] __asm__("g_7100CDDBC4");
extern u8 G_710126CBD4[] __asm__("g_710126CBD4");
Result Fn_7100AF22C0(void*, u64, void*) __asm__("Fn_7100AF22C0");

struct ObjAF2190 {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
};

void InitAF2190(ObjAF2190* self);

// 0x7100AF2190
void InitAF2190(ObjAF2190* self) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x4;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100CDDBC4;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_7100AF22C0((u8*)self + 0x38, v0, (frame + 0x18)));
    u64 v1 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x8;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100B00D6C;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_7100AF22C0((u8*)self + 0x38, v1, (frame + 0x18)));
    u64 v2 = self->mUnk60;
    At<u32>(frame, 0x18) = 0xD;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_710126CBD4;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_7100AF22C0((u8*)self + 0x38, v2, (frame + 0x18)));
    u64 v3 = self->mUnk60;
    At<u32>(frame, 0x18) = 0xF;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_71009E6648;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_7100AF22C0((u8*)self + 0x38, v3, (frame + 0x18)));
    u64 v4 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x15;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100AB1A84;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_7100AF22C0((u8*)self + 0x38, v4, (frame + 0x18)));
    u64 v5 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x17;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = (G_710126CBD4 + 0x1C);
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_7100AF22C0((u8*)self + 0x38, v5, (frame + 0x18)));
}
