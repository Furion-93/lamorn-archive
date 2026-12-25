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

extern u8 G_7101006BB0[] __asm__("g_7101006BB0");
void Fn_7100C42790(void*, void*) __asm__("Fn_7100C42790");
void Fn_7101006AF0(void*, void*) __asm__("Fn_7101006AF0");
Result Fn_CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");

struct Obj10069D8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x40];
    u64 mUnkC8;  // 0xC8
};

u64 Init10069D8(Obj10069D8* self);

// 0x71010069D8
u64 Init10069D8(Obj10069D8* self) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)self->mUnk1C;
    u32 v2 = (u32)At<u8>((void*)v0, 0x27);
    Fn_7101006AF0(self, (u8*)self + 0x40);
    u64 v3 = self->mUnk48;
    u32 t0 = (u32)(v1 & 0xF8u);
    u32 t1 = (u32)(((v2 != 0x0u) ? t0 == 0xD8u : 0) ? 1 : 0);
    if (v3 == 0) {
        if (((t1 >> 0) & 1) != 0) {
            u64 v4 = self->mUnk20;
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7101006BB0;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc28 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v4, (loc8 + 0x0)));
            u64 v5 = At<u64>(loc28, 0x0);
            At<u64>(loc28, 0x0) = 0x0;
            u64 v6 = self->mUnk80;
            if (v6 != v5) {
                self->mUnk80 = v5;
                if (!(v6 == 0)) {
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    ((void (*)(u64))v8)(v6);
                    u64 v9 = At<u64>(loc28, 0x0);
                    if (!(v9 == 0)) {
                        At<u64>(loc28, 0x0) = 0x0;
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        ((void (*)(u64))v11)(v9);
                    }
                }
            }
        }
    } else {
        u64 v12 = At<u64>((void*)v3, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        ((void (*)(u64, void*, u32))v13)(v3, (u8*)self + 0x40, (u64)t1);
        if (!(t1 == 0)) {
            u64 v14 = self->mUnk20;
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7101006BB0;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc28 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v14, (loc8 + 0x0)));
            u64 v15 = At<u64>(loc28, 0x0);
            At<u64>(loc28, 0x0) = 0x0;
            u64 v16 = self->mUnk80;
            if (v16 != v15) {
                self->mUnk80 = v15;
                if (!(v16 == 0)) {
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x8);
                    ((void (*)(u64))v18)(v16);
                    u64 v19 = At<u64>(loc28, 0x0);
                    if (!(v19 == 0)) {
                        At<u64>(loc28, 0x0) = 0x0;
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x8);
                        ((void (*)(u64))v21)(v19);
                    }
                }
            }
        }
    }
    Fn_7100C42790(self, (u8*)self + 0xC0);
    u64 v22 = self->mUnkC8;
    u64 m18;
    if (v22 == 0) {
        m18 = v22;
    } else {
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x10);
        u64 r9 = ((u64 (*)(u64, void*, u32))v24)(v22, (u8*)self + 0xC0, 0x1);
        m18 = r9;
    }
    return m18;
}
