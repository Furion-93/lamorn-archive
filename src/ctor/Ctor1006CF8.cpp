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
u64 Fn_71011DE0F4(u64) __asm__("Fn_71011DE0F4");
void Fn_Add6A5C14(u64, s32, u32) __asm__("_Z9Add6A5C14P11Owner6A5C14ib");
Result Fn_CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");

struct Obj1006CF8 {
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
    u8 mPadD0[0x30];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x11];
    u8 mUnk115;  // 0x115
};

u64 Fn_7101006CF8(Obj1006CF8* self, u8* a1) __asm__("Fn_7101006CF8");

// 0x7101006CF8
u64 Fn_7101006CF8(Obj1006CF8* self, u8* a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x27);
    u32 v2 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v2 & 0xF8u);
    u32 v3 = (u32)self->mUnk115;
    u32 v4 = self->mUnk100;
    u32 t1 = (u32)(((t0 == 0xD8u) ? v3 != 0x0u : 0) ? 1 : 0);
    if (!((u32)(v4 + 0x1u) == 0)) {
        u64 t2 = (u64)(a1) + 0x6F0280ull;
        u64 v5 = At<u64>((void*)t2, 0x0);
        u64 r0 = Fn_71011DE0F4(v5);
        if (!(r0 == 0)) {
            u32 v6 = self->mUnk100;
            Fn_Add6A5C14(r0, (u64)v6, (u64)t1);
        }
    }
    u64 v7 = self->mUnk48;
    if (v7 == 0) {
        u32 t3 = (u32)((v1 == 0x0u) ? 0x0u : t1);
        if (((t3 >> 0) & 1) != 0) {
            u64 v8 = self->mUnk20;
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_7101006BB0;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            new ((loc38 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v8, (loc0 + 0x0)));
            u64 v9 = At<u64>(loc38, 0x0);
            At<u64>(loc38, 0x0) = 0x0;
            u64 v10 = self->mUnk80;
            if (!(v10 == v9)) {
                self->mUnk80 = v9;
                if (!(v10 == 0)) {
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x8);
                    ((void (*)(u64))v12)(v10);
                    u64 v13 = At<u64>(loc38, 0x0);
                    if (!(v13 == 0)) {
                        At<u64>(loc38, 0x0) = 0x0;
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        ((void (*)(u64))v15)(v13);
                    }
                }
            }
        } else {
            u64 v16 = self->mUnk80;
            if (v16 != 0) {
                self->mUnk80 = 0x0;
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x8);
                ((void (*)(u64))v18)(v16);
            }
        }
    } else {
        u64 v19 = At<u64>((void*)v7, 0x0);
        u32 t4 = (u32)((v1 == 0x0u) ? 0x0u : t1);
        u64 v20 = At<u64>((void*)v19, 0x10);
        ((void (*)(u64, void*, u32))v20)(v7, (u8*)self + 0x40, (u64)t4);
        if (t4 == 0) {
            u64 v21 = self->mUnk80;
            if (v21 != 0) {
                self->mUnk80 = 0x0;
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x8);
                ((void (*)(u64))v23)(v21);
            }
        } else {
            u64 v24 = self->mUnk20;
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_7101006BB0;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            new ((loc38 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v24, (loc0 + 0x0)));
            u64 v25 = At<u64>(loc38, 0x0);
            At<u64>(loc38, 0x0) = 0x0;
            u64 v26 = self->mUnk80;
            if (!(v26 == v25)) {
                self->mUnk80 = v25;
                if (!(v26 == 0)) {
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x8);
                    ((void (*)(u64))v28)(v26);
                    u64 v29 = At<u64>(loc38, 0x0);
                    if (!(v29 == 0)) {
                        At<u64>(loc38, 0x0) = 0x0;
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x8);
                        ((void (*)(u64))v31)(v29);
                    }
                }
            }
        }
    }
    u64 v32 = self->mUnkC8;
    u64 m44;
    if (v32 == 0) {
        m44 = v32;
    } else {
        u64 v33 = At<u64>((void*)v32, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x10);
        u64 r11 = ((u64 (*)(u64, void*, u32))v34)(v32, (u8*)self + 0xC0, 0x1);
        m44 = r11;
    }
    return m44;
}
