// Fetches two {key, reference} pairs for the object at +0x10 (from the world's pair at +0x6F0288,
// through 0x71003B8780) and takes each one over whose key differs from the stored one. Three
// identical copies (D). Names are guesses.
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

Result Fn_71003B8780(u64, u64, void*, u64) __asm__("Fn_71003B8780");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct Obj9AA384 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void UpdateRefs9AA384(Obj9AA384* self, u8* a1) __asm__("Fn_71009AA384");

// 0x71009AA384
void UpdateRefs9AA384(Obj9AA384* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a1, 0x6F0288);
    u64 v1 = At<u64>(a1, 0x6F0290);
    u64 v2 = self->mUnk10;
    new ((frame + 0x0)) Result(Fn_71003B8780(v0, v1, (u8*)v2 + 0x8, 0x0));
    u64 v3 = self->mUnk18;
    u64 v4 = At<u64>(frame, 0x0);
    if (v3 != v4) {
        u64 v5 = self->mUnk20;  // warm 10
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m1 = t1;  // warm 10
        if ((s32)m1 <= (s32)0x0u) {  // warm 10
            u64 v6 = self->mUnk20;  // cold
            u64 v7 = At<u64>((void*)v6, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            ((void (*)(u64))v8)(v6);  // cold
        }
        u64 v9 = At<u64>(frame, 0x0);  // warm 10
        u64 v10 = At<u64>(frame, 0x8);  // warm 10
        self->mUnk18 = v9;  // warm 10
        self->mUnk20 = v10;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
    }
    u64 v11 = self->mUnk28;
    u64 v12 = At<u64>(frame, 0x10);
    if (v11 != v12) {
        u64 v13 = self->mUnk30;  // warm 10
        u32 m7;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m7 = t9;  // warm 10
        if ((s32)m7 <= (s32)0x0u) {  // warm 10
            u64 v14 = self->mUnk30;  // cold
            u64 v15 = At<u64>((void*)v14, 0x0);  // cold
            u64 v16 = At<u64>((void*)v15, 0x8);  // cold
            ((void (*)(u64))v16)(v14);  // cold
        }
        u64 v17 = At<u64>(frame, 0x10);  // warm 10
        u64 v18 = At<u64>(frame, 0x18);  // warm 10
        self->mUnk28 = v17;  // warm 10
        self->mUnk30 = v18;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
    }
    Fn_TwoRefs5AD400_Release((frame + 0x0));
}
