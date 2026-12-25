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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj1104580 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Fn_7101104580(Obj1104580* self, u8* a1) __asm__("Fn_7101104580");

// 0x7101104580
void Fn_7101104580(Obj1104580* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)Got_7101822E08;
    u64 m11;
    u64 m10;
    if (v0 == 0) {
        m11 = 0x0;  // cold
        m10 = v1;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x20);
        new ((frame + 0x0)) Result(((Result (*)(u64))v3)(v0));
        u64 v4 = At<u64>(frame, 0x0);
        u64 v5 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v1;
        m11 = v4;
        m10 = v5;
    }
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v6 = At<u64>(a1, 0x8);
    u64 m52;
    if (v6 != m11) {
        u64 v7 = At<u64>(a1, 0x10);  // warm 300
        u32 m20;  // warm 300
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
        m20 = t5;  // warm 300
        if ((s32)m20 <= (s32)0x0u) {  // warm 300
            u64 v8 = At<u64>(a1, 0x10);  // warm 1
            u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
            u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
            ((void (*)(u64))v10)(v8);  // warm 1
        }
        At<u64>(a1, 0x8) = m11;  // warm 300
        At<u64>(a1, 0x10) = m10;  // warm 300
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
        m52 = v1;  // warm 300
    } else {
        m52 = m10;
    }
    u32 m61;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m61 = t13;
    if ((s32)m61 <= (s32)0x0u) {
        u64 v11 = At<u64>((void*)m52, 0x0);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
        ((void (*)(u64))v12)(m52);  // warm 1
    }
    if (!(v0 == 0)) {
        u64 v13 = At<u64>(frame, 0x8);
        u32 m81;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m81 = t17;
        if ((s32)m81 <= (s32)0x0u) {
            u64 v14 = At<u64>(frame, 0x8);  // cold
            u64 v15 = At<u64>((void*)v14, 0x0);  // cold
            u64 v16 = At<u64>((void*)v15, 0x8);  // cold
            ((void (*)(u64))v16)(v14);  // cold
        }
    }
}
