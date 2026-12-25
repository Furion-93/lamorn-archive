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

extern u8 G_710083CC9C[] __asm__("g_710083CC9C");
extern u8 G_7100A12010[] __asm__("g_7100A12010");
extern u8 G_7100A657FC[] __asm__("g_7100A657FC");
extern u8 G_7100B44358[] __asm__("g_7100B44358");
extern u8 G_7100CDED50[] __asm__("g_7100CDED50");
extern u8 G_710126E810[] __asm__("g_710126E810");
extern u8 G_710126EA50[] __asm__("g_710126EA50");
Result Fn_InsertA75000(void*, u64, void*) __asm__("_Z12InsertA75000P13PoolMapA75000P6RBNodePK19KeyedCallbackA75000");

struct ObjA74E78 {
    u8 mPad0[0x658];
    u64 mUnk658;  // 0x658
};

void InitA74E78(ObjA74E78* self);

// 0x7100A74E78
void InitA74E78(ObjA74E78* self) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk658;
    At<u32>(frame, 0x18) = 0x4;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100B44358;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x630, v0, (frame + 0x18)));
    u64 v1 = self->mUnk658;
    At<u32>(frame, 0x18) = 0x6;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_710126E810;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x630, v1, (frame + 0x18)));
    u64 v2 = self->mUnk658;
    At<u32>(frame, 0x18) = 0xA;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = (G_710126E810 + 0x1C);
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x630, v2, (frame + 0x18)));
    u64 v3 = self->mUnk658;
    At<u32>(frame, 0x18) = 0xE;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100CDED50;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x630, v3, (frame + 0x18)));
    u64 v4 = self->mUnk658;
    At<u32>(frame, 0x18) = 0x14;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_710083CC9C;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x630, v4, (frame + 0x18)));
    u64 v5 = self->mUnk658;
    At<u32>(frame, 0x18) = 0x16;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100A12010;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x630, v5, (frame + 0x18)));
    u64 v6 = self->mUnk658;
    At<u32>(frame, 0x18) = 0x17;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_710126EA50;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x630, v6, (frame + 0x18)));
    u64 v7 = self->mUnk658;
    At<u32>(frame, 0x18) = 0x19;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100A657FC;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_InsertA75000((u8*)self + 0x630, v7, (frame + 0x18)));
}
