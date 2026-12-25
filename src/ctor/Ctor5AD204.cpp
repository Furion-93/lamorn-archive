// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

Result Fn_71003B8780(u64, u64, void*, u64) __asm__("Fn_71003B8780");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct Obj5AD204 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Init5AD204(Obj5AD204* self, u8* a1);

// 0x71005AD204
void Init5AD204(Obj5AD204* self, u8* a1) {
    alignas(16) u8 loc20[0x20];
    alignas(16) u8 loc0[0x20];
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>(a1, 0x6F0288);
    u64 v2 = At<u64>(a1, 0x6F0290);
    new ((loc20 + 0x0)) Result(Fn_71003B8780(v1, v2, (u8*)v0 + 0x8, 0x0));
    u64 v3 = self->mUnk28;
    u64 v4 = At<u64>(loc20, 0x0);
    if (v3 != v4) {
        ReleaseRefAtWarm1((u8*)self + 0x30);
        u64 v9 = At<u64>(loc20, 0x0);
        u64 v10 = At<u64>(loc20, 0x8);
        self->mUnk28 = v9;
        self->mUnk30 = v10;
        __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v11 = self->mUnk38;
    u64 v12 = At<u64>(loc20, 0x10);
    if (v11 != v12) {
        ReleaseRefAtWarm1((u8*)self + 0x40);
        u64 v17 = At<u64>(loc20, 0x10);
        u64 v18 = At<u64>(loc20, 0x18);
        self->mUnk38 = v17;
        self->mUnk40 = v18;
        __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v19 = self->mUnk10;
    u64 v20 = At<u64>(a1, 0x6F0288);
    u64 v21 = At<u64>(a1, 0x6F0290);
    new ((loc0 + 0x0)) Result(Fn_71003B8780(v20, v21, (u8*)v19 + 0x88, 0x0));
    u64 v22 = self->mUnk48;
    u64 v23 = At<u64>(loc0, 0x0);
    if (v22 != v23) {
        ReleaseRefAtWarm1((u8*)self + 0x50);
        u64 v28 = At<u64>(loc0, 0x0);
        u64 v29 = At<u64>(loc0, 0x8);
        self->mUnk48 = v28;
        self->mUnk50 = v29;
        __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v30 = self->mUnk58;
    u64 v31 = At<u64>(loc0, 0x10);
    if (v30 != v31) {
        ReleaseRefAtWarm1((u8*)self + 0x60);
        u64 v36 = At<u64>(loc0, 0x10);
        u64 v37 = At<u64>(loc0, 0x18);
        self->mUnk58 = v36;
        self->mUnk60 = v37;
        __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    Fn_TwoRefs5AD400_Release((loc0 + 0x0));
    Fn_TwoRefs5AD400_Release((loc20 + 0x0));
}
