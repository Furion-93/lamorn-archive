// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj8DDC0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init8DDC0(Obj8DDC0* self, u8* a1);

// 0x710008DDC0
void Init8DDC0(Obj8DDC0* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v0, 0x8);
    u64 v4 = At<u64>((void*)v1, 0x0);
    u64 v5 = At<u64>((void*)v1, 0x8);
    At<u64>((void*)v0, 0x0) = v4;
    At<u64>((void*)v0, 0x8) = v5;
    At<u64>((void*)v1, 0x0) = v2;
    At<u64>((void*)v1, 0x8) = v3;
    u64 v6 = self->mUnk08;
    u64 v7 = At<u64>(a1, 0x8);
    u64 v8 = (u64)Got_7101822E08;
    u64 v9 = At<u64>((void*)v6, 0x0);
    u64 v10 = At<u64>((void*)v6, 0x8);
    At<u64>((void*)v6, 0x0) = 0x0;
    At<u64>((void*)v6, 0x8) = v8;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v11 = (u32)At<u8>((void*)v6, 0x14);
    At<u8>(frame, 0x1C) = (u8)v11;
    u32 v12 = At<u32>((void*)v6, 0x10);
    u64 v13 = At<u64>((void*)v7, 0x0);
    At<u32>(frame, 0x18) = v12;
    u64 v14 = At<u64>((void*)v6, 0x0);
    if (v14 != v13) {
        u64 v15 = At<u64>((void*)v6, 0x8);  // warm 10
        u32 m3;  // warm 10
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m3 = t5;  // warm 10
        if ((s32)m3 <= (s32)0x0u) {  // warm 10
            u64 v16 = At<u64>((void*)v6, 0x8);  // cold
            u64 v17 = At<u64>((void*)v16, 0x0);  // cold
            u64 v18 = At<u64>((void*)v17, 0x8);  // cold
            ((void (*)(u64))v18)(v16);  // cold
        }
        u64 v19 = At<u64>((void*)v7, 0x0);  // warm 10
        At<u64>((void*)v6, 0x0) = v19;  // warm 10
        u64 v20 = At<u64>((void*)v7, 0x8);  // warm 10
        At<u64>((void*)v6, 0x8) = v20;  // warm 10
        At<u64>((void*)v7, 0x0) = 0x0;  // warm 10
        At<u64>((void*)v7, 0x8) = v8;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
    }
    u32 v21 = (u32)At<u8>((void*)v7, 0x14);
    u32 v22 = At<u32>((void*)v7, 0x10);
    At<u8>((void*)v6, 0x14) = (u8)v21;
    At<u32>((void*)v6, 0x10) = v22;
    u64 v23 = At<u64>((void*)v7, 0x0);
    u64 m38;
    if (v23 != v9) {
        u64 v24 = At<u64>((void*)v7, 0x8);  // warm 10
        u32 m22;  // warm 10
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m22 = t13;  // warm 10
        if ((s32)m22 <= (s32)0x0u) {  // warm 10
            u64 v25 = At<u64>((void*)v7, 0x8);  // cold
            u64 v26 = At<u64>((void*)v25, 0x0);  // cold
            u64 v27 = At<u64>((void*)v26, 0x8);  // cold
            ((void (*)(u64))v27)(v25);  // cold
        }
        At<u64>((void*)v7, 0x0) = v9;  // warm 10
        At<u64>((void*)v7, 0x8) = v10;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m38 = v8;  // warm 10
    } else {
        m38 = v10;
    }
    u32 v28 = At<u32>(frame, 0x18);
    At<u32>((void*)v7, 0x10) = v28;
    u32 v29 = (u32)At<u8>(frame, 0x1C);
    At<u8>((void*)v7, 0x14) = (u8)v29;
    u32 m42;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)m38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m42 = t21;
    if ((s32)m42 <= (s32)0x0u) {
        u64 v30 = At<u64>((void*)m38, 0x0);  // cold
        u64 v31 = At<u64>((void*)v30, 0x8);  // cold
        ((void (*)(u64))v31)(m38);  // cold
        return;  // cold
    } else {
        return;
    }
}
