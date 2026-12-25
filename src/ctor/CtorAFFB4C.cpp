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

Result Fn_71003B8780(u64, u64, u64, void*) __asm__("Fn_71003B8780");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct ObjAFFB4C {
    u8 mData[1];
};

void Fn_7100AFFB4C(ObjAFFB4C* self, u8* a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_7100AFFB4C");

// 0x7100AFFB4C
void Fn_7100AFFB4C(ObjAFFB4C* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a1, 0x6F0288);
    u64 v1 = At<u64>(a1, 0x6F0290);
    new ((frame + 0x0)) Result(Fn_71003B8780(v0, v1, a2, self));
    u64 v2 = At<u64>(a3, 0x0);
    u64 v3 = At<u64>(frame, 0x0);
    if (v2 != v3) {
        u64 v4 = At<u64>(a3, 0x8);  // warm 10
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m1 = t1;  // warm 10
        if ((s32)m1 <= (s32)0x0u) {  // warm 10
            u64 v5 = At<u64>(a3, 0x8);  // cold
            u64 v6 = At<u64>((void*)v5, 0x0);  // cold
            u64 v7 = At<u64>((void*)v6, 0x8);  // cold
            ((void (*)(u64))v7)(v5);  // cold
        }
        u64 v8 = At<u64>(frame, 0x0);  // warm 10
        u64 v9 = At<u64>(frame, 0x8);  // warm 10
        At<u64>(a3, 0x0) = v8;  // warm 10
        At<u64>(a3, 0x8) = v9;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
    }
    u64 v10 = At<u64>(a4, 0x0);
    u64 v11 = At<u64>(frame, 0x10);
    if (v10 != v11) {
        u64 v12 = At<u64>(a4, 0x8);  // warm 10
        u32 m7;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m7 = t9;  // warm 10
        if ((s32)m7 <= (s32)0x0u) {  // warm 10
            u64 v13 = At<u64>(a4, 0x8);  // cold
            u64 v14 = At<u64>((void*)v13, 0x0);  // cold
            u64 v15 = At<u64>((void*)v14, 0x8);  // cold
            ((void (*)(u64))v15)(v13);  // cold
        }
        u64 v16 = At<u64>(frame, 0x10);  // warm 10
        u64 v17 = At<u64>(frame, 0x18);  // warm 10
        At<u64>(a4, 0x0) = v16;  // warm 10
        At<u64>(a4, 0x8) = v17;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
    }
    Fn_TwoRefs5AD400_Release((frame + 0x0));
}
