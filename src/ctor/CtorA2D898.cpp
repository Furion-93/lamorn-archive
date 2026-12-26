// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017BDE98[] __asm__("g_71017BDE98");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA2D898 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA4];
    void* mUnkC0;  // 0xC0
    u8 mPadC8[0x30];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    void* mUnk108;  // 0x108
    u8 mPad110[0xB8];
    void* mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x30];
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    void* mUnk210;  // 0x210
    u8 mPad218[0x8];
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
};

void Fn_7100A2D898(ObjA2D898* self) __asm__("Fn_7100A2D898");

// 0x7100A2D898
void Fn_7100A2D898(ObjA2D898* self) {
    self->mVtable = Vtable_71017BDE98;
    u8* early0 = (u8*)self + 0x2C;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>(r0, 0);
    self->mUnk18 = v0;
    u8* early4 = (u8*)self + 0x134;
    RawMemset((u8*)self + 0x20, 0, 0xF8);
    self->mUnkC0 = early0;
    self->mUnkF8 = 0;
    self->mUnk100 = 0;
    self->mUnk108 = (u8*)self + 0xD4;
    RawMemset((u8*)self + 0x118, 0, 0x108);
    self->mUnk1C8 = early4;
    self->mUnk200 = 0;
    self->mUnk208 = 0;
    self->mUnk210 = (u8*)self + 0x1DC;
    self->mUnk220 = 0;
    self->mUnk228 = 0;
}
