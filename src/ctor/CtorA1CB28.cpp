// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_7101820DA0[] __asm__("g_7101820DA0");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ClearWord(void*) __asm__("Fn_710043E9AC");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA1CB28 {
    void* mVtable;  // 0x00
    u8 mPad08[0x58];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x10];
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x10];
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    u8 mPadD4[0x8];
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    u8 mPad10C[0x10];
    u32 mUnk11C;  // 0x11C
    u8 mUnk120;  // 0x120
};

void Fn_7100A1CB28(ObjA1CB28* self) __asm__("Fn_7100A1CB28");

// 0x7100A1CB28
void Fn_7100A1CB28(ObjA1CB28* self) {
    self->mVtable = Vtable_7101820DA0;
    RawMemset((u8*)self + 0x8, 0, 0x50);
    ClearWord((u8*)self + 0x58);
    self->mUnk60 = 0;
    At<f32>(self, 0x68) = 5.0f;
    At<f32>(self, 0x6C) = 0.0f;
    self->mUnk70 = 0;
    u64 r2 = GetNoRef();
    u32 v0 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x78) = At<Copy8<16>>(r2, 0);
    self->mUnk88 = v0;
    u64 r3 = GetNoRef();
    u32 v3 = At<u32>(r3, 0x10);
    At<Copy8<16>>(self, 0x8C) = At<Copy8<16>>(r3, 0);
    self->mUnk9C = v3;
    self->mUnkA0 = 0;
    At<f32>(self, 0xA8) = 40.0f;
    ClearWord((u8*)self + 0xAC);
    ClearWord((u8*)self + 0xB4);
    self->mUnkBC = 0.0f;
    self->mUnkC0 = 50.0f;
    self->mUnkC4 = 15.0f;
    self->mUnkC8 = 5.0f;
    self->mUnkCC = 50.0f;
    self->mUnkD0 = 2.0f;
    At<u64>(self, 0xD4) = 0x449C400000000003;
    self->mUnkDC = 2000.0f;
    self->mUnkE0 = 1250.0f;
    self->mUnkE4 = 250.0f;
    self->mUnkE8 = 300.0f;
    self->mUnkEC = 900.0f;
    self->mUnkF0 = 150.0f;
    self->mUnkF4 = 600.0f;
    self->mUnkF8 = 2.0f;
    self->mUnkFC = 5.0f;
    self->mUnk100 = 300.0f;
    self->mUnk104 = 4.0f;
    self->mUnk108 = 3.0f;
    At<u64>(self, 0x10C) = 0x140A00000;
    At<u64>(self, 0x114) = 0x200000003;
    self->mUnk11C = 3;
    self->mUnk120 = 1;
}
