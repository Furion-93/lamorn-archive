// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

u64 Fn_710036306C(u64) __asm__("Fn_710036306C");
u64 Fn_7100363080(u64) __asm__("Fn_7100363080");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct ObjBF1E98 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x190];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
};

void InitBF1E98(ObjBF1E98* self, u64 a1);

// 0x7100BF1E98
void InitBF1E98(ObjBF1E98* self, u64 a1) {
    alignas(8) u8 loc0[0x20];
    u64 v0 = self->mUnk30;
    u64 r0 = Fn_710036306C(a1);
    u64 r1 = Fn_7100363080(a1);
    new ((loc0 + 0x0)) Result(Fn_71003B8780(r0, r1, (u8*)v0 + 0x68, self));
    u64 v1 = self->mUnk1D8;
    u64 v2 = At<u64>(loc0, 0x0);
    if (v1 != v2) {
        u64 v3 = self->mUnk1E0;  // warm 10
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m1 = t1;  // warm 10
        if ((s32)m1 <= (s32)0x0u) {  // warm 10
            u64 v4 = self->mUnk1E0;  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
        }
        u64 v7 = At<u64>(loc0, 0x0);  // warm 10
        u64 v8 = At<u64>(loc0, 0x8);  // warm 10
        self->mUnk1D8 = v7;  // warm 10
        self->mUnk1E0 = v8;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
    }
    u64 v9 = self->mUnk1C8;
    u64 v10 = At<u64>(loc0, 0x10);
    if (v9 != v10) {
        u64 v11 = self->mUnk1D0;  // warm 10
        u32 m7;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m7 = t9;  // warm 10
        if ((s32)m7 <= (s32)0x0u) {  // warm 10
            u64 v12 = self->mUnk1D0;  // cold
            u64 v13 = At<u64>((void*)v12, 0x0);  // cold
            u64 v14 = At<u64>((void*)v13, 0x8);  // cold
            ((void (*)(u64))v14)(v12);  // cold
        }
        u64 v15 = At<u64>(loc0, 0x10);  // warm 10
        u64 v16 = At<u64>(loc0, 0x18);  // warm 10
        self->mUnk1C8 = v15;  // warm 10
        self->mUnk1D0 = v16;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
    }
    Fn_TwoRefs5AD400_Release((loc0 + 0x0));
}
