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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj7E55A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71007E55A0(Obj7E55A0* self, u8* a1, u64 a2) __asm__("Fn_71007E55A0");

// 0x71007E55A0
void Fn_71007E55A0(Obj7E55A0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(frame, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (t2 == 0) {
        At<u64>(frame, 0x0) = 0x0;  // warm 1
        At<void*>(frame, 0x8) = G_7101825338;  // warm 1
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
    } else {
        new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t2, a2));
    }
    u64 v7 = At<u64>(frame, 0x0);
    u64 v8 = At<u64>(frame, 0x8);
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v9 = self->mUnk00;
    u64 m16;
    if (v9 != v7) {
        u64 v10 = self->mUnk08;  // warm 1
        u32 m12;  // warm 1
        u32 t12 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m12 = t12;  // warm 1
        if ((s32)m12 <= (s32)0x0u) {  // warm 1
            u64 v11 = self->mUnk08;  // warm 1
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
            ((void (*)(u64, u64))v13)(v11, 0x0);  // warm 1
        }
        self->mUnk00 = v7;  // warm 1
        self->mUnk08 = v8;  // warm 1
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m16 = (u64)(u64)G_7101825338;  // warm 1
    } else {
        m16 = v8;
    }
    u32 m20;
    u32 t20 = __atomic_sub_fetch((u32*)((u8*)m16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m20 = t20;
    if ((s32)m20 <= (s32)0x0u) {
        u64 v14 = At<u64>((void*)m16, 0x0);  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
        ((void (*)(u64, u64))v15)(m16, 0x0);  // warm 1
    }
    u64 v16 = At<u64>(frame, 0x8);
    u32 m22;
    u32 t24 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m22 = t24;
    if ((s32)m22 <= (s32)0x0u) {
        u64 v17 = At<u64>(frame, 0x8);  // warm 1
        u64 v18 = At<u64>((void*)v17, 0x0);  // warm 1
        u64 v19 = At<u64>((void*)v18, 0x8);  // warm 1
        ((void (*)(u64, u64))v19)(v17, 0x0);  // warm 1
    }
}
