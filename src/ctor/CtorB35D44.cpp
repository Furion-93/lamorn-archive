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

extern u8 G_7100CDC2D0[] __asm__("g_7100CDC2D0");
extern u8 G_7100CDC304[] __asm__("g_7100CDC304");
extern u8 G_7100CDC3C8[] __asm__("g_7100CDC3C8");
extern u8 G_7100CDC40C[] __asm__("g_7100CDC40C");
extern u8 G_710126BC7C[] __asm__("g_710126BC7C");
Result Fn_InsertA75000(void*, u64, void*) __asm__("_Z12InsertA75000P13PoolMapA75000P6RBNodePK19KeyedCallbackA75000");

struct ObjB35D44 {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
};

void InitB35D44(ObjB35D44* self);

// 0x7100B35D44
void InitB35D44(ObjB35D44* self) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x4;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100CDC2D0;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x38, v0, (frame + 0x18)));
    u64 v1 = self->mUnk60;
    At<u32>(frame, 0x18) = 0xD;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_710126BC7C;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x38, v1, (frame + 0x18)));
    u64 v2 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x14;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100CDC304;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x38, v2, (frame + 0x18)));
    u64 v3 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x15;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100CDC3C8;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x38, v3, (frame + 0x18)));
    u64 v4 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x16;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = (G_710126BC7C + 0x1C);
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x38, v4, (frame + 0x18)));
    u64 v5 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x17;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = (G_710126BC7C + 0x3C);
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x38, v5, (frame + 0x18)));
    u64 v6 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x19;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100CDC40C;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x38, v6, (frame + 0x18)));
    u64 v7 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x1A;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = (G_7100CDC40C + 0x1C);
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x38, v7, (frame + 0x18)));
}
