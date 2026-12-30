// build-flags: -fno-builtin-memset
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kCallback5C39FC[] __asm__("g_71005C39FC");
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
    alignas(8) u8 loc8[0x38];
    ComponentBaseCtor(self, a1);
    self->mUnk84 = 0;
    At<u64>(self, 0) = (u64)((u8*)Vtable_7101810450);
    asm volatile("" : : : "memory");
    At<u64>(self, 0x70) = (u64)((u8*)kCallback5C39FC);
    self->mUnk78 = 0;
    At<u64>(self, 0x260) = (u64)((u8*)self + 0x8C);
    At<u64>(self, 0x828) = (u64)((u8*)self + 0x278);
    u8* at830 = (u8*)self + 0x830;
    asm("" : "+r"(at830));
    At<u32>(at830, 0) = 0;
    At<u64>(self, 0x8A0) = (u64)(at830 + 12);
    self->mUnk88 = 0;
    u8* inner = (u8*)self + 128;
    At<u32>(inner, 0) = 0;
    self->mUnk250 = 0;
    self->mUnk258 = 0;
    self->mUnk268 = 0;
    self->mUnk26C = 0;
    self->mUnk270 = 0;
    self->mUnk820 = 0;
    self->mUnk818 = 0;
    self->mUnk834 = 0;
    self->mUnk838 = 0;
    self->mUnk890 = 0;
    self->mUnk898 = 0;
    self->mUnk8A8 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    At<u64>(self, 0x68) = (u64)self;
    f32 made = At<f32>(self->mUnk30, 0x54);
    self->mUnk8AC = made;
    self->mUnk8B0 = 0;
    asm volatile("" : : : "memory");
    Fn_71007EE40C((u8*)self + 0x8B4);
    Fn_71007EE430((u8*)self + 0x8C8);
    Fn_71007EE430((u8*)self + 0x908);
    Fn_71007EE40C((u8*)self + 0x948);
    Fn_71007EE40C((u8*)self + 0x95C);
    Fn_71007EE40C((u8*)self + 0x970);
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnk98C = 0;
    u8* at988 = (u8*)self + 0x988;
    asm("" : "+r"(at988));
    At<u32>(at988, 0) = 0;
    At<u64>(self, 0x9E8) = (u64)(at988 + 12);
    u64 field30 = self->mUnk30;
    self->mUnk990 = 0;
    self->mUnk9D8 = 0;
    self->mUnk9E0 = 0;
    u32 value58 = At<u32>(field30, 0x58);
    self->mUnk9F4 = 0;
    self->mUnk9FC = 0;
    self->mUnkA00 = 0;
    self->mUnkA08 = 0;
    self->mUnkA10 = 0;
    self->mUnk9F0 = value58;
    self->mUnkA04 = (u16)0x100;
    Fn_71007EE58C(inner, (s64)(s32)At<u32>(field30, 0x30));
    u64 field302 = self->mUnk30;
    u64 value30 = (s64)(s32)At<u32>(field302, 0x30);
    if ((u32)value30 != 0) {
        u64 item = At<u64>(field302, 0x38);
        u64 inner2 = item + (value30 << 5);
        u8* inner3 = (loc8 + 0x0) + 0x14;
        asm("" : "+r"(inner3));
        u8* copy = (u8*)kNoRef;
        do {
            u64 first = At<u64>(copy, 0);
            At<u64>(loc8, 0) = first;
            At<u64>(loc8, 0x8) = At<u64>(copy, 0x8);
            At<u32>(loc8, 0x10) = At<u32>(copy, 0x10);
            u64 first2 = At<u64>(item, 0);
            u64 second = At<u64>(item, 0x8);
            At<u64>(inner3, 0) = first2;
            At<u64>(inner3, 0x8) = second;
            u32 third = At<u32>(item, 0x10);
            u32 value14 = At<u32>(item, 0x14);
            At<u32>(inner3, 0x10) = third;
            u32 value18 = At<u32>(item, 0x18);
            At<u32>(loc8, 0x28) = 0;
            At<u32>(loc8, 0x2C) = value14;
            At<u32>(loc8, 0x30) = value18;
            At<u8>(loc8, 0x34) = (u8)At<u8>(item, 0x1C);
            Fn_71007EE480(inner, loc8 + 0x0);
            item = 32 + item;
        } while (item != inner2);
    }
    u64 field80 = (s64)(s32)self->mUnk80;
    asm("" : "+r"(field80));
    u64 field260 = At<u64>(self, 0x260);
    u64 inner4 = field260 + (s64)(s32)(u32)field80 * (s64)(s32)0x38;
    Fn_71007EE5D0(field260, inner4);
    self->mUnk8D0 = 0x1;
    self->mUnk910 = 0x1;
}
