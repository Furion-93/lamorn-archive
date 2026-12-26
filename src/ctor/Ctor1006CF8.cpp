// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101006BB0[] __asm__("g_7101006BB0");
u64 Fn_71011DE0F4(u64) __asm__("Fn_71011DE0F4");
void Add6A5C14(u64, s32, u32) __asm__("_Z9Add6A5C14P11Owner6A5C14ib");
Result CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");

struct Obj1006CF8 {
    u8 mPad00[0x1C];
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
    u32 v1 = At<u8>((u8*)self->mUnk30, 0x27);
    u32 t0 = self->mUnk1C & 0xF8u;
    u32 v3 = self->mUnk115;
    u32 v4 = self->mUnk100;
    u32 t1 = (u32)((t0 == 0xD8u && v3 != 0) ? 1 : 0);
    if (!((u32)(v4 + 1) == 0)) {
        u8* t2 = (u8*)((u64)(a1) + 0x6F0280ull);
        u64 r0 = Fn_71011DE0F4(At<u64>(t2, 0));
        if (r0 != 0) {
            Add6A5C14(r0, (u64)self->mUnk100, (u64)t1);
        }
    }
    u64 v7 = self->mUnk48;
    if (v7 == 0) {
        if (((((v1 == 0) ? 0 : t1) >> 0) & 1) != 0) {
            u64 v8 = self->mUnk20;
            At<void*>(loc0, 0) = self;
            At<void*>(loc0, 0x8) = G_7101006BB0;
            At<u64>(loc0, 0x10) = 0;
            At<u64>(loc0, 0x18) = 0;
            new (loc38) Result(CallbackOwner5943D0_AddCallback(v8, loc0));
            u64 v9 = At<u64>(loc38, 0);
            At<u64>(loc38, 0) = 0;
            u64 v10 = self->mUnk80;
            if (v10 != v9) {
                self->mUnk80 = v9;
                if (v10 != 0) {
                    ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
                    u64 v13 = At<u64>(loc38, 0);
                    if (v13 != 0) {
                        At<u64>(loc38, 0) = 0;
                        ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                    }
                }
            }
        } else {
            u64 v16 = self->mUnk80;
            if (v16 != 0) {
                self->mUnk80 = 0;
                ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
            }
        }
    } else {
        u8* v19 = At<u8*>(v7, 0);
        u32 t4 = (v1 == 0) ? 0 : t1;
        ((void (*)(u64, void*, u32))At<u64>(v19, 0x10))(v7, (u8*)self + 0x40, (u64)t4);
        if (t4 == 0) {
            u64 v21 = self->mUnk80;
            if (v21 != 0) {
                self->mUnk80 = 0;
                ((void (*)(u64))VtableEntry(v21, 0x8))(v21);
            }
        } else {
            u64 v24 = self->mUnk20;
            At<void*>(loc0, 0) = self;
            At<void*>(loc0, 0x8) = G_7101006BB0;
            At<u64>(loc0, 0x10) = 0;
            At<u64>(loc0, 0x18) = 0;
            new (loc38) Result(CallbackOwner5943D0_AddCallback(v24, loc0));
            u64 v25 = At<u64>(loc38, 0);
            At<u64>(loc38, 0) = 0;
            u64 v26 = self->mUnk80;
            if (v26 != v25) {
                self->mUnk80 = v25;
                if (v26 != 0) {
                    ((void (*)(u64))VtableEntry(v26, 0x8))(v26);
                    u64 v29 = At<u64>(loc38, 0);
                    if (v29 != 0) {
                        At<u64>(loc38, 0) = 0;
                        ((void (*)(u64))VtableEntry(v29, 0x8))(v29);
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
        u64 r11 = ((u64 (*)(u64, void*, u32))VtableEntry(v32, 0x10))(v32, (u8*)self + 0xC0, 1);
        m44 = r11;
    }
    return m44;
}
