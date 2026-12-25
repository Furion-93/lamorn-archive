// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100EC3524(void*, void*) __asm__("Fn_7100EC3524");
void Fn_7100EC73C0(u64, void*) __asm__("Fn_7100EC73C0");
void Fn_7100EC7408(u64, void*) __asm__("Fn_7100EC7408");
void Fn_7100EC7454(u64, void*) __asm__("Fn_7100EC7454");

struct ObjEC31F8 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x9C];
    u8 mUnkF8;  // 0xF8
};

void Fn_7100EC31F8(ObjEC31F8* self, u64 a1) __asm__("Fn_7100EC31F8");

// 0x7100EC31F8
void Fn_7100EC31F8(ObjEC31F8* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnkF8;
    u64 v1 = (u64)Got_7101822E08;
    u32 t0 = (u32)(v0 & 0xF8u);
    self->mUnkF8 = (u8)t0;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100EC73C0(a1, (frame + 0x0));
    u64 v2 = At<u64>(frame, 0x8);
    u32 m3;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t6;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(frame, 0x8);  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100EC7408(a1, (frame + 0x0));
    u64 v6 = At<u64>(frame, 0x8);
    u32 m13;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t14;
    if (!((s32)m13 > (s32)0x0u)) {
        u64 v7 = At<u64>(frame, 0x8);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(u64))v9)(v7);
    }
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100EC7454(a1, (frame + 0x0));
    u64 v10 = At<u64>(frame, 0x8);
    u32 m23;
    u32 t22 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m23 = t22;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v11 = At<u64>(frame, 0x8);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
        ((void (*)(u64))v13)(v11);  // warm 1
    }
    At<u8>(frame, 0x18) = 0x0;
    Fn_7100EC3524(self, (frame + 0x0));
    u32 v14 = (u32)At<u8>(frame, 0x18);
    if (v14 != 0) {
        Fn_7100019F00((frame + 0x0));  // warm 1
    }
    self->mUnk58 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v15 = self->mUnk38;
    if (!(v15 == 0)) {
        u64 v16 = self->mUnk40;
        u32 m35;
        u32 t30 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m35 = t30;
        if ((s32)m35 <= (s32)0x0u) {
            u64 v17 = self->mUnk40;  // warm 1
            u64 v18 = At<u64>((void*)v17, 0x0);  // warm 1
            u64 v19 = At<u64>((void*)v18, 0x8);  // warm 1
            ((u64 (*)(u64))v19)(v17);  // warm 1
        }
        self->mUnk38 = 0x0;
        self->mUnk40 = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 m46;
    u32 t38 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m46 = t38;
    if ((s32)m46 <= (s32)0x0u) {
        u64 v20 = At<u64>((void*)v1, 0x0);  // warm 1
        u64 v21 = At<u64>((void*)v20, 0x8);  // warm 1
        ((u64 (*)(u64))v21)(v1);  // warm 1
    }
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v22 = self->mUnk48;
    if (!(v22 == 0)) {
        u64 v23 = self->mUnk50;
        u32 m52;
        u32 t46 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m52 = t46;
        if ((s32)m52 <= (s32)0x0u) {
            u64 v24 = self->mUnk50;  // warm 10
            u64 v25 = At<u64>((void*)v24, 0x0);  // warm 10
            u64 v26 = At<u64>((void*)v25, 0x8);  // warm 10
            ((u64 (*)(u64))v26)(v24);  // warm 10
        }
        self->mUnk48 = 0x0;
        self->mUnk50 = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 m63;
    u32 t54 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m63 = t54;
    if ((s32)m63 <= (s32)0x0u) {
        u64 v27 = At<u64>((void*)v1, 0x0);  // warm 1
        u64 v28 = At<u64>((void*)v27, 0x8);  // warm 1
        ((u64 (*)(u64))v28)(v1);  // warm 1
    }
}
