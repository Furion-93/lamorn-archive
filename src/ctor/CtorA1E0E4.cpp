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
void Fn_7100134DDC(u64, void*, u64) __asm__("Fn_7100134DDC");
Result Fn_7100A1E3B0(void*) __asm__("Fn_7100A1E3B0");
Result Fn_InitA1E420() __asm__("_Z10InitA1E420P9ObjA1E420");

struct ObjA1E0E4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_7100A1E0E4(ObjA1E0E4* self) __asm__("Fn_7100A1E0E4");

// 0x7100A1E0E4
void Fn_7100A1E0E4(ObjA1E0E4* self) {
    alignas(16) u8 loc10[0x20];
    alignas(16) u8 loc0[0x10];
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk00 = 0x0;
    self->mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk10 = 0x0;
    self->mUnk18 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk20 = 0x0;
    self->mUnk28 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(loc10, 0x0) = 0x1;
    At<u32>(loc10, 0x8) = 0x1;
    new ((loc10 + 0x10)) Result(Fn_7100A1E3B0((loc10 + 0x0)));
    u64 v1 = self->mUnk00;
    u64 v2 = At<u64>(loc10, 0x10);
    if (!(v1 == v2)) {
        u64 v3 = self->mUnk08;
        u32 m7;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m7 = t13;
        if ((s32)m7 <= (s32)0x0u) {
            u64 v4 = self->mUnk08;  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
        }
        u64 v7 = At<u64>(loc10, 0x10);
        u64 v8 = At<u64>(loc10, 0x18);
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = v0;
        self->mUnk00 = v7;
        self->mUnk08 = v8;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v9 = At<u64>(loc10, 0x18);
    u32 m13;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t21;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v10 = At<u64>(loc10, 0x18);  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64))v12)(v10);  // cold
    }
    At<u64>(loc10, 0x0) = 0x100000002;
    At<u32>(loc10, 0x8) = 0x1;
    new ((loc10 + 0x10)) Result(Fn_7100A1E3B0((loc10 + 0x0)));
    u64 v13 = self->mUnk10;
    u64 v14 = At<u64>(loc10, 0x10);
    if (!(v13 == v14)) {
        u64 v15 = self->mUnk18;
        u32 m15;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m15 = t25;
        if ((s32)m15 <= (s32)0x0u) {
            u64 v16 = self->mUnk18;  // cold
            u64 v17 = At<u64>((void*)v16, 0x0);  // cold
            u64 v18 = At<u64>((void*)v17, 0x8);  // cold
            ((void (*)(u64))v18)(v16);  // cold
        }
        u64 v19 = At<u64>(loc10, 0x10);
        u64 v20 = At<u64>(loc10, 0x18);
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = v0;
        self->mUnk10 = v19;
        self->mUnk18 = v20;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v21 = At<u64>(loc10, 0x18);
    u32 m21;
    u32 t33 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m21 = t33;
    if ((s32)m21 <= (s32)0x0u) {
        u64 v22 = At<u64>(loc10, 0x18);  // cold
        u64 v23 = At<u64>((void*)v22, 0x0);  // cold
        u64 v24 = At<u64>((void*)v23, 0x8);  // cold
        ((void (*)(u64))v24)(v22);  // cold
    }
    u64 v25 = self->mUnk00;
    At<u64>(loc10, 0x10) = 0x1C800000320;
    At<u64>(loc10, 0x18) = 0x100000001;
    Fn_7100134DDC(v25, (loc10 + 0x10), 0xE);
    u64 v26 = self->mUnk10;
    At<u64>(loc10, 0x0) = 0x3900000064;
    At<u64>(loc10, 0x8) = 0x100000040;
    Fn_7100134DDC(v26, (loc10 + 0x0), 0xE);
    new ((loc0 + 0x0)) Result(Fn_InitA1E420());
    u64 v27 = self->mUnk20;
    u64 v28 = At<u64>(loc0, 0x0);
    if (!(v27 == v28)) {
        u64 v29 = self->mUnk28;
        u32 m23;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m23 = t37;
        if ((s32)m23 <= (s32)0x0u) {
            u64 v30 = self->mUnk28;  // cold
            u64 v31 = At<u64>((void*)v30, 0x0);  // cold
            u64 v32 = At<u64>((void*)v31, 0x8);  // cold
            ((void (*)(u64))v32)(v30);  // cold
        }
        u64 v33 = At<u64>(loc0, 0x0);
        u64 v34 = At<u64>(loc0, 0x8);
        At<u64>(loc0, 0x0) = 0x0;
        At<u64>(loc0, 0x8) = v0;
        self->mUnk20 = v33;
        self->mUnk28 = v34;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v35 = At<u64>(loc0, 0x8);
    u32 m29;
    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m29 = t45;
    if ((s32)m29 <= (s32)0x0u) {
        u64 v36 = At<u64>(loc0, 0x8);  // cold
        u64 v37 = At<u64>((void*)v36, 0x0);  // cold
        u64 v38 = At<u64>((void*)v37, 0x8);  // cold
        ((void (*)(u64))v38)(v36);  // cold
    }
}
