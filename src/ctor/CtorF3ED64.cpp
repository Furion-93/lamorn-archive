// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF3ED64 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
};

u32 InitF3ED64(ObjF3ED64* self);

// 0x7100F3ED64
u32 InitF3ED64(ObjF3ED64* self) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 v3 = At<u64>((void*)v0, 0x48);
    u64 v2 = At<u64>((void*)v0, 0x40);
    self->mUnk68 = v1;
    self->mUnk58 = v2;
    self->mUnk60 = v3;
    return 0x0;
}
