// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

void Fn_7100E4A250(u64, void*) __asm__("Fn_7100E4A250");
f32 Fn_7100E4A2E0(u64, f32) __asm__("Fn_7100E4A2E0");
Result Fn_7100E4C1FC(void*) __asm__("Fn_7100E4C1FC");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
f32 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjE4B43C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x30];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Fn_7100E4B43C(ObjE4B43C* self, u64 a1, u8* a2) __asm__("Fn_7100E4B43C");

// 0x7100E4B43C
u32 Fn_7100E4B43C(ObjE4B43C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x90];
    new ((frame + 0x60)) Result(Fn_7100E4C1FC(a2));
    new ((frame + 0x30)) Result(Fn_Mtx34Mul5712F8((frame + 0x60), (u8*)self + 0x10));
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = At<u64>(a2, 0x20);
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x88u);
    Fn_7100E4A250(t0, (frame + 0x30));
    u64 v2 = (u64)(s32)self->mUnk04;
    u64 v3 = At<u64>(a2, 0x20);
    u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x88u);
    u64 t2 = (u64)(t1 + 0x8ull);
    f32 r3 = Fn_memcpy(t2, (frame + 0x30), 0x30);
    u64 v4 = (u64)(s32)self->mUnk08;
    u64 v5 = At<u64>(a2, 0x20);
    u64 t3 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x88u);
    f32 r4 = Fn_7100E4A2E0(t3, r3);
    u64 v6 = (u64)(s32)self->mUnk0C;
    u64 v7 = At<u64>(a2, 0x20);
    u64 t4 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x88u);
    Fn_7100E4A2E0(t4, r4);
    u64 v8 = self->mUnk40;
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x10);
    bool r6 = ((bool (*)(u64, u64, void*, u64))v10)(v8, a1, a2, 0x0);
    bool m1;
    if (!r6) {
        m1 = 0x0;
    } else {
        u64 v11 = (u64)(s32)self->mUnk0C;
        u64 v12 = At<u64>(a2, 0x20);
        u64 t5 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x88u);
        u64 t6 = (u64)(t5 + 0x8ull);
        new ((frame + 0x0)) Result(Fn_InvertMatrix34(t6));
        u64 v13 = self->mUnk48;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x10);
        bool r8 = ((bool (*)(u64, u64, void*, void*))v15)(v13, a1, a2, (frame + 0x0));
        bool m0;
        if (!r8) {
            m0 = 0x0;
        } else {
            u64 v16 = self->mUnk50;
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            bool r9 = ((bool (*)(u64, u64, void*, void*))v18)(v16, a1, a2, (frame + 0x0));
            m0 = r9;
        }
        m1 = m0;
    }
    u32 t7 = m1;
    return t7;
}
