// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D07E4[] __asm__("g_71013D07E4");
u64 Fn_71001BB15C(void*, void*) __asm__("Fn_71001BB15C");
u64 Fn_71001BB654(void*, void*, u32, u32, u32) __asm__("Fn_71001BB654");

struct Obj1BB030 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x150];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x4];
    u32 mUnk184;  // 0x184
};

u64 Get1BB030(Obj1BB030* self, u8* a1);

// 0x71001BB030
u64 Get1BB030(Obj1BB030* self, u8* a1) {
    u32 t0 = self->mUnk1C & 0xF8u;
    void* m1;
    if (t0 != 0xD8u) {
        m1 = a1;
    } else {
        u64 v5 = At<u64>(At<u64>(At<u64>(At<u64>(self->mUnk20, 0x90), 0x88), 0x38), 0x180);
        ((void (*)(u64, void*, void*, u32))VtableEntry(v5, 0x30))(v5, (u8*)a1 + 0x38, self, 0);
        m1 = a1;
    }
    u64 v8 = self->mUnk178;
    if (v8 != 0) {
        ((void (*)(u64, void*, u64))VtableEntry(v8, 0x18))(v8, m1, self->mUnk20);
    }
    u64 r2 = Fn_71001BB15C(self, m1);
    u32 v12 = self->mUnk184;
    if ((u32)(v12 + 1) == 0) {
        return r2;
    }
    u64 t3 = (u64)((u64)m1 + (((u64)v12 & 0x1FFFFull) << 4)) + 0x570160ull;
    u64 v13 = At<u64>(t3, 0);
    if (v13 == 0) {
        return r2;
    }
    if (At<u32>(v13, 0x18) != v12) {
        return r2;
    }
    if ((At<u8>(v13, 0x1C) & 6) != 2) {
        return r2;
    }
    u64 r3 = ((u64 (*)(u64))VtableEntry(v13, 0x10))(v13);
    if ((u32)r3 != 0x3984067Fu) {
        return r3;
    }
    u64 v18 = (u64)(s32)At<u32>(v13, 0xE8);
    u32 m3;
    if ((u32)v18 > 0xDu) {
        m3 = 0xFFFFFFFF;
    } else {
        u64 t5 = (u64)(G_71013D07E4) + (v18 << 2);
        m3 = At<u32>(t5, 0);
    }
    return Fn_71001BB654(self, m1, (u64)m3, 0, 1);
}
