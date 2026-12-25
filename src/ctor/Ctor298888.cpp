// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj298888 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Init298888(Obj298888* self, u8* a1);

// 0x7100298888
u64 Init298888(Obj298888* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v1, 0x0);
    At<u64>((void*)v0, 0x0) = v3;
    At<u64>((void*)v1, 0x0) = v2;
    u64 v4 = self->mUnk08;
    u64 v5 = At<u64>(a1, 0x8);
    u64 v6 = At<u64>((void*)v4, 0x10);
    u64 v7 = At<u64>((void*)v4, 0x18);
    u64 v8 = At<u64>((void*)v4, 0x0);
    u64 v9 = At<u64>((void*)v4, 0x8);
    At<u64>(frame, 0x10) = v8;
    At<u64>(frame, 0x18) = v9;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v10 = At<u64>((void*)v4, 0x20);
    At<u64>(frame, 0x0) = v10;
    u32 v11 = (u32)At<u16>((void*)v4, 0x28);
    At<u16>(frame, 0x8) = (u16)v11;
    u64 v12 = At<u64>((void*)v5, 0x0);
    u64 v13 = At<u64>((void*)v5, 0x8);
    At<u64>((void*)v4, 0x0) = v12;
    At<u64>((void*)v4, 0x8) = v13;
    u64 v14 = At<u64>((void*)v4, 0x10);
    u64 v15 = At<u64>((void*)v5, 0x10);
    u64 m16;
    if (v14 == v15) {
        m16 = (u64)(u64)self;
    } else {
        u64 v16 = At<u64>((void*)v4, 0x18);
        u32 m3;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m3 = t5;
        u64 m8;
        if ((s32)m3 <= (s32)0x0u) {
            u64 v17 = At<u64>((void*)v4, 0x18);  // cold
            u64 v18 = At<u64>((void*)v17, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x8);  // cold
            u64 r0 = ((u64 (*)(u64))v19)(v17);  // cold
            m8 = r0;  // cold
        } else {
            m8 = (u64)(u64)self;
        }
        u64 v20 = At<u64>((void*)v5, 0x10);
        At<u64>((void*)v4, 0x10) = v20;
        u64 v21 = At<u64>((void*)v5, 0x18);
        At<u64>((void*)v4, 0x18) = v21;
        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m16 = m8;
    }
    u32 v22 = (u32)At<u16>((void*)v5, 0x28);
    u64 v23 = At<u64>((void*)v5, 0x20);
    At<u16>((void*)v4, 0x28) = (u16)v22;
    At<u64>((void*)v4, 0x20) = v23;
    u64 v24 = At<u64>(frame, 0x10);
    u64 v25 = At<u64>(frame, 0x18);
    At<u64>((void*)v5, 0x0) = v24;
    At<u64>((void*)v5, 0x8) = v25;
    u64 v26 = At<u64>((void*)v5, 0x10);
    u64 m35;
    if (v26 == v6) {
        m35 = m16;
    } else {
        u64 v27 = At<u64>((void*)v5, 0x18);
        u32 m22;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m22 = t13;
        u64 m27;
        if ((s32)m22 <= (s32)0x0u) {
            u64 v28 = At<u64>((void*)v5, 0x18);  // cold
            u64 v29 = At<u64>((void*)v28, 0x0);  // cold
            u64 v30 = At<u64>((void*)v29, 0x8);  // cold
            u64 r1 = ((u64 (*)(u64))v30)(v28);  // cold
            m27 = r1;  // cold
        } else {
            m27 = m16;
        }
        At<u64>((void*)v5, 0x10) = v6;
        At<u64>((void*)v5, 0x18) = v7;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m35 = m27;
    }
    u64 v31 = At<u64>(frame, 0x0);
    At<u64>((void*)v5, 0x20) = v31;
    u32 v32 = (u32)At<u16>(frame, 0x8);
    At<u16>((void*)v5, 0x28) = (u16)v32;
    u32 m39;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m39 = t21;
    if ((s32)m39 <= (s32)0x0u) {
        u64 v33 = At<u64>((void*)v7, 0x0);  // warm 1
        u64 v34 = At<u64>((void*)v33, 0x8);  // warm 1
        return ((u64 (*)(u64, u64))v34)(v7, v34);  // warm 1
    } else {
        return m35;
    }
}
