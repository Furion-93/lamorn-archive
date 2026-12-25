// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj3DC3D4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
};

void Init3DC3D4(Obj3DC3D4* self, u8* a1);

// 0x71003DC3D4
void Init3DC3D4(Obj3DC3D4* self, u8* a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = (u64)Got_7101822E08;
    if (!(v0 == v1)) {
        u64 v3 = self->mUnk08;
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        if ((s32)m1 <= (s32)0x0u) {
            u64 v4 = self->mUnk08;  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
        }
        u64 v7 = At<u64>(a1, 0x0);
        self->mUnk00 = v7;
        u64 v8 = At<u64>(a1, 0x8);
        self->mUnk08 = v8;
        At<u64>(a1, 0x0) = 0x0;
        At<u64>(a1, 0x8) = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v9 = self->mUnk10;
    u64 v10 = At<u64>(a1, 0x10);
    if (!(v9 == v10)) {
        u64 v11 = self->mUnk18;
        u32 m19;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m19 = t9;
        if ((s32)m19 <= (s32)0x0u) {
            u64 v12 = self->mUnk18;  // cold
            u64 v13 = At<u64>((void*)v12, 0x0);  // cold
            u64 v14 = At<u64>((void*)v13, 0x8);  // cold
            ((void (*)(u64))v14)(v12);  // cold
        }
        u64 v15 = At<u64>(a1, 0x10);
        self->mUnk10 = v15;
        u64 v16 = At<u64>(a1, 0x18);
        self->mUnk18 = v16;
        At<u64>(a1, 0x10) = 0x0;
        At<u64>(a1, 0x18) = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    f32 v17 = At<f32>(a1, 0x20);
    self->mUnk20 = v17;
}
