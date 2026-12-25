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
u64 Fn_7100D94564(void*, u32, u64) __asm__("Fn_7100D94564");
Result Fn_7100DADF50(void*, void*, void*, void*) __asm__("Fn_7100DADF50");
u32 Fn_7100DAE220(u64, u32) __asm__("Fn_7100DAE220");
u32 Fn_7100DAE230(u64, u32) __asm__("Fn_7100DAE230");
u64 Fn_InitDAE240(u64, u64, u64, u64, u64) __asm__("_Z10InitDAE240P9ObjDAE240mmmm");

struct ObjDADDDC {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 InitDADDDC(ObjDADDDC* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100DADDDC
u64 InitDADDDC(ObjDADDDC* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x10];
    new ((frame + 0x0)) Result(Fn_7100DADF50((u8*)self + 0xC, (u8*)self + 0x10, (u8*)self + 0x14, (u8*)self + 0x18));
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>(frame, 0x0);
    if (!(v0 == v1)) {
        u64 v2 = self->mUnk38;
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        if ((s32)m1 <= (s32)0x0u) {
            u64 v3 = self->mUnk38;  // cold
            u64 v4 = At<u64>((void*)v3, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x8);  // cold
            ((void (*)(u64))v5)(v3);  // cold
        }
        u64 v6 = At<u64>(frame, 0x0);
        u64 v7 = At<u64>(frame, 0x8);
        u64 v8 = (u64)Got_7101822E08;
        self->mUnk30 = v6;
        self->mUnk38 = v7;
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v8;
        __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v9 = At<u64>(frame, 0x8);
    u32 m7;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t9;
    if ((s32)m7 <= (s32)0x0u) {
        u64 v10 = At<u64>(frame, 0x8);  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
        ((void (*)(u64))v12)(v10);  // warm 1
    }
    u64 v13 = self->mUnk30;
    u64 r3 = Fn_InitDAE240(v13, a1, a2, a3, a4);
    u32 v14 = self->mUnk0C;
    u64 m21;
    if (v14 == 0) {
        m21 = r3;
    } else {
        u64 m12;
        u64 l0 = 0x0;
        for (;;) {
            u64 v15 = self->mUnk30;
            u32 r4 = Fn_7100DAE220(v15, (u64)(u32)l0);
            u64 v16 = self->mUnk30;
            u32 r5 = Fn_7100DAE230(v16, (u64)(u32)l0);
            u64 r6 = Fn_7100D94564((frame + 0x0), (u64)r4, (u64)r5);
            u64 v17 = self->mUnk28;
            u64 v18 = At<u64>(frame, 0x0);
            u64 t12 = (u64)&((u64*)(v17))[l0];
            At<u64>((void*)t12, 0x0) = v18;
            u32 v19 = self->mUnk0C;
            if ((u64)((u64)l0 + 0x1) < (u64)v19) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                m12 = r6;
                break;
            }
        }
        m21 = m12;
    }
    return m21;
}
