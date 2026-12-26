// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 G_71005C39FC[] __asm__("g_71005C39FC");
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_7101810450[] __asm__("g_7101810450");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void Fn_71007EE40C(void*) __asm__("Fn_71007EE40C");
void Fn_71007EE430(void*) __asm__("Fn_71007EE430");
void Fn_71007EE480(void*, void*) __asm__("Fn_71007EE480");
void Fn_71007EE58C(void*, u64) __asm__("Fn_71007EE58C");
void Fn_71007EE5D0(u64, u64) __asm__("Fn_71007EE5D0");

struct Obj7EE234 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x1C4];
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    void* mUnk260;  // 0x260
    u32 mUnk268;  // 0x268
    u8 mUnk26C;  // 0x26C
    u8 mPad26D[0x3];
    u32 mUnk270;  // 0x270
    u8 mPad274[0x5A4];
    u64 mUnk818;  // 0x818
    u64 mUnk820;  // 0x820
    void* mUnk828;  // 0x828
    u32 mUnk830;  // 0x830
    u8 mUnk834;  // 0x834
    u8 mPad835[0x3];
    u32 mUnk838;  // 0x838
    u8 mPad83C[0x54];
    u64 mUnk890;  // 0x890
    u64 mUnk898;  // 0x898
    void* mUnk8A0;  // 0x8A0
    u32 mUnk8A8;  // 0x8A8
    f32 mUnk8AC;  // 0x8AC
    u32 mUnk8B0;  // 0x8B0
    u8 mPad8B4[0x1C];
    u32 mUnk8D0;  // 0x8D0
    u8 mPad8D4[0x3C];
    u32 mUnk910;  // 0x910
    u8 mPad914[0x74];
    u32 mUnk988;  // 0x988
    u8 mUnk98C;  // 0x98C
    u8 mPad98D[0x3];
    u32 mUnk990;  // 0x990
    u8 mPad994[0x44];
    u64 mUnk9D8;  // 0x9D8
    u64 mUnk9E0;  // 0x9E0
    void* mUnk9E8;  // 0x9E8
    u32 mUnk9F0;  // 0x9F0
    u32 mUnk9F4;  // 0x9F4
    u8 mPad9F8[0x4];
    u8 mUnk9FC;  // 0x9FC
    u8 mPad9FD[0x3];
    u32 mUnkA00;  // 0xA00
    u16 mUnkA04;  // 0xA04
    u8 mPadA06[0x2];
    u64 mUnkA08;  // 0xA08
    u64 mUnkA10;  // 0xA10
};

void Fn_71007EE234(Obj7EE234* self, u64 a1) __asm__("Fn_71007EE234");

// 0x71007EE234
void Fn_71007EE234(Obj7EE234* self, u64 a1) {
    alignas(8) u8 loc8[0x35];
    ComponentBaseCtor(self, a1);
    self->mUnk84 = 0;
    self->mVtable = Vtable_7101810450;
    self->mUnk70 = G_71005C39FC;
    self->mUnk78 = 0;
    self->mUnk260 = (u8*)self + 0x8C;
    self->mUnk828 = (u8*)self + 0x278;
    self->mUnk830 = 0;
    self->mUnk8A0 = (u8*)self + 0x83C;
    u8* v0 = (u8*)self->mUnk30;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    __builtin_memset((u8*)self + 0x250, 0, 0x10);
    __builtin_memset((u8*)self + 0x268, 0, 5);
    self->mUnk270 = 0;
    __builtin_memset((u8*)self + 0x818, 0, 0x10);
    self->mUnk834 = 0;
    self->mUnk838 = 0;
    __builtin_memset((u8*)self + 0x890, 0, 0x10);
    self->mUnk8A8 = 0;
    __builtin_memset((u8*)self + 0x40, 0, 0x28);
    self->mUnk8AC = At<f32>(v0, 0x54);
    self->mUnk8B0 = 0;
    Fn_71007EE40C((u8*)self + 0x8B4);
    Fn_71007EE430((u8*)self + 0x8C8);
    Fn_71007EE430((u8*)self + 0x908);
    Fn_71007EE40C((u8*)self + 0x948);
    Fn_71007EE40C((u8*)self + 0x95C);
    Fn_71007EE40C((u8*)self + 0x970);
    __builtin_memset((u8*)self + 0x988, 0, 5);
    self->mUnk9E8 = (u8*)self + 0x994;
    u8* v2 = (u8*)self->mUnk30;
    self->mUnk990 = 0;
    __builtin_memset((u8*)self + 0x9D8, 0, 0x10);
    u32 v3 = At<u32>(v2, 0x58);
    self->mUnk9F4 = 0;
    self->mUnk9FC = 0;
    self->mUnkA00 = 0;
    __builtin_memset((u8*)self + 0xA08, 0, 0x10);
    self->mUnk9F0 = v3;
    self->mUnkA04 = 0x100;
    u64 v4 = (u64)(s32)At<u32>(v2, 0x30);
    Fn_71007EE58C((u8*)self + 0x80, v4);
    u8* v5 = (u8*)self->mUnk30;
    u64 v6 = (u64)(s32)At<u32>(v5, 0x30);
    if ((u32)v6 != 0) {
        u64 v7 = At<u64>(v5, 0x38);
        u8* t0 = (u8*)((u64)(v7 + (v6 << 5)));
        u64 l0 = v7;
        for (;;) {
            At<Copy4<20>>(loc8, 0) = At<Copy4<20>>(kNoRef, 0);
            At<Copy8<16>>(loc8, 0x14) = At<Copy8<16>>(l0, 0);
            u32 v13 = At<u32>(l0, 0x10);
            u32 v14 = At<u32>(l0, 0x14);
            At<u32>(loc8, 0x24) = v13;
            u32 v15 = At<u32>(l0, 0x18);
            At<u32>(loc8, 0x28) = 0;
            At<u32>(loc8, 0x2C) = v14;
            At<u32>(loc8, 0x30) = v15;
            At<u8>(loc8, 0x34) = (u8)At<u8>(l0, 0x1C);
            Fn_71007EE480((u8*)self + 0x80, loc8);
            if ((u8*)((u8*)l0 + 0x20) != t0) {
                l0 = (u64)l0 + 0x20;
                continue;
            }
            break;
        }
    }
    u64 v17 = At<u64>(self, 0x260);
    u64 v18 = (u64)(s32)self->mUnk80;
    u64 t1 = v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x38u;
    Fn_71007EE5D0(v17, t1);
    self->mUnk8D0 = 1;
    self->mUnk910 = 1;
}
