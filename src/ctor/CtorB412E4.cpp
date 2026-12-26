// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71006524C8[] __asm__("g_71006524C8");
extern const u64 G_71013BFD50 __asm__("g_71013BFD50");
extern u8 G_71013BFD58[] __asm__("g_71013BFD58");
extern u8 Vtable_7101815B60[] __asm__("g_7101815B60");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
u64 Crc32String304C98(u64) __asm__("_Z17Crc32String304C98PKc");
void ConstructRecord5F88A0(void*) __asm__("_ZN12Record5F88A0C1Ev");
void ConstructRecord708424(void*, u64) __asm__("_ZN12Record708424C1Ei");

struct ObjB412E4 {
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x2C];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x388];
    u32 mUnk48C;  // 0x48C
    u64 mUnk490;  // 0x490
    u8 mPad498[0x8];
    u32 mUnk4A0;  // 0x4A0
    u8 mUnk4A4;  // 0x4A4
    u8 mPad4A5[0x3];
    u32 mUnk4A8;  // 0x4A8
    u8 mPad4AC[0xA0];
    u32 mUnk54C;  // 0x54C
    u64 mUnk550;  // 0x550
    u64 mUnk558;  // 0x558
    u32 mUnk560;  // 0x560
    u8 mPad564[0x8C];
    u8 mUnk5F0;  // 0x5F0
    u8 mPad5F1[0x7];
    u32 mUnk5F8;  // 0x5F8
    u8 mPad5FC[0x2C];
    void* mUnk628;  // 0x628
    void* mUnk630;  // 0x630
    u32 mUnk638;  // 0x638
    u8 mPad63C[0x14];
    u64 mUnk650;  // 0x650
    u32 mUnk658;  // 0x658
    u8 mPad65C[0x4];
    u64 mUnk660;  // 0x660
    u8 mPad668[0x30];
    u8 mUnk698;  // 0x698
    u8 mPad699[0x3];
    u8 mUnk69C;  // 0x69C
    u8 mPad69D[0x17];
    u8 mUnk6B4;  // 0x6B4
    u8 mPad6B5[0x3];
    u32 mUnk6B8;  // 0x6B8
    u8 mUnk6BC;  // 0x6BC
    u8 mPad6BD[0x3];
    u64 mUnk6C0;  // 0x6C0
    u32 mUnk6C8;  // 0x6C8
    u8 mPad6CC[0x180];
    u32 mUnk84C;  // 0x84C
    u64 mUnk850;  // 0x850
    u64 mUnk858;  // 0x858
    u64 mUnk860;  // 0x860
    u32 mUnk868;  // 0x868
    u32 mUnk86C;  // 0x86C
    u8 mUnk870;  // 0x870
    u8 mPad871[0x3];
    u32 mUnk874;  // 0x874
    u8 mUnk878;  // 0x878
    u8 mPad879[0x2F];
    u32 mUnk8A8;  // 0x8A8
    u8 mUnk8AC;  // 0x8AC
    u8 mPad8AD[0x3];
    u32 mUnk8B0;  // 0x8B0
    u8 mPad8B4[0x24];
    u64 mUnk8D8;  // 0x8D8
    u64 mUnk8E0;  // 0x8E0
    void* mUnk8E8;  // 0x8E8
    u64 mUnk8F0;  // 0x8F0
    u8 mUnk8F8;  // 0x8F8
    u8 mPad8F9[0x13];
    u8 mUnk90C;  // 0x90C
};

void Fn_7100B412E4(ObjB412E4* self, u64 a1) __asm__("Fn_7100B412E4");

// 0x7100B412E4
void Fn_7100B412E4(ObjB412E4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk490 = 0;
    self->mVtable = Vtable_7101815B60;
    self->mUnk70 = G_71006524C8;
    self->mUnk78 = 0;
    self->mUnkD0 = 0;
    At<u64>(self, 0x484) = G_71013BFD50;
    u32 v1 = At<u32>(G_71013BFD58, 0);
    At<u64>(self, 0x52C) = 0;
    At<u64>(self, 0x534) = 0;
    At<u64>(self, 0x53C) = FloatPair(0.0f, 12.0f);
    At<u64>(self, 0x544) = 0;
    self->mUnk48C = v1;
    At<u64>(self, 0x496) = 0;
    self->mUnk550 = FloatPair(49.5f, 49.5f);
    At<u64>(self, 0x564) = 0xFFFFFFFF;
    self->mUnk5F8 = 0;
    self->mUnk100 = 0;
    self->mUnk4A0 = 0xFFFFFFFF;
    self->mUnk4A4 = 0;
    self->mUnk4A8 = 0;
    self->mUnk54C = 0;
    self->mUnk560 = 0;
    self->mUnk558 = 0;
    At<u64>(self, 0x56C) = 0xFFFFFFFF;
    self->mUnk5F0 = 0;
    self->mUnk628 = (u8*)self + 0x5FC;
    self->mUnk630 = (u8*)self + 0x5FC;
    self->mUnk638 = 0xFFFFFFFF;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC8 = 0xFFFFFFFFFFFFFFFF;
    ConstructRecord5F88A0((u8*)self + 0x63C);
    self->mUnk658 = 0;
    self->mUnk650 = 0x200000002;
    self->mUnk660 = 0;
    self->mUnk698 = 0;
    self->mUnk69C = 0;
    ConstructRecord5F88A0((u8*)self + 0x6A0);
    u8* v2 = (u8*)self->mUnk30;
    self->mUnk6B4 = 0;
    self->mUnk6B8 = 0;
    self->mUnk6BC = 0;
    self->mUnk6C0 = 0;
    self->mUnk6C8 = 0;
    ConstructRecord708424((u8*)self + 0x6D0, (u64)At<u32>(v2, 0x280));
    ConstructRecord708424((u8*)self + 0x748, (u64)At<u32>((u8*)self->mUnk30, 0x284));
    ConstructRecord708424((u8*)self + 0x7C0, (u64)At<u32>((u8*)self->mUnk30, 0x288));
    ConstructRecord5F88A0((u8*)self + 0x838);
    self->mUnk858 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk860 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk84C = FloatBits(1.0f);
    u8* v8 = (u8*)self->mUnk30;
    self->mUnk850 = 0;
    self->mUnk868 = 1;
    u64 r7 = Crc32String304C98(At<u64>(v8, 0xB8));
    u8* v10 = (u8*)self->mUnk30;
    self->mUnk870 = 1;
    self->mUnk86C = (u32)r7;
    u64 r8 = Crc32String304C98(At<u64>(v10, 0xA0));
    self->mUnk878 = 1;
    self->mUnk874 = (u32)r8;
    At<u64>(self, 0x87C) = 0;
    self->mUnk8AC = 0;
    self->mUnk8A8 = 0;
    self->mUnk8E8 = (u8*)self + 0x8B4;
    self->mUnk8B0 = 0;
    self->mUnk8D8 = 0;
    self->mUnk8E0 = 0;
    self->mUnk8F0 = FloatPair(20.0f, 5.0f);
    self->mUnk8F8 = 0;
    self->mUnk90C = 0;
    At<u64>(self, 0x8FC) = 0;
    At<u64>(self, 0x904) = 0;
}
