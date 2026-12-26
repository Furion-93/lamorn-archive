// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71008472F0(void*) __asm__("Fn_71008472F0");
u64 Fn_7100847360(void*) __asm__("Fn_7100847360");
u64 Fn_71008473D0(void*) __asm__("Fn_71008473D0");
u64 Fn_7100847440(void*) __asm__("Fn_7100847440");
u64 Fn_71008474B0(void*) __asm__("Fn_71008474B0");
u64 Fn_7100847520(void*) __asm__("Fn_7100847520");
u64 Fn_7100847590(void*) __asm__("Fn_7100847590");
void BeginPoints847280(void*) __asm__("_Z17BeginPoints847280P21OptionalRecordBuilder");

struct Obj8470F0;

struct Arg1_8470F0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Fn_71008470F0(Obj8470F0* self, Arg1_8470F0* a1) __asm__("Fn_71008470F0");

// 0x71008470F0
void Fn_71008470F0(Obj8470F0* self, Arg1_8470F0* a1) {
    BeginPoints847280(self);
    a1->mUnk00 = 0x3D;
    u64 l0 = 0;
    for (;;) {
        if ((u32)l0 > 7) {
            l0 = (u64)((u32)l0 + 1);
            continue;
        }
        switch ((u32)l0) {
        case 0:
            {
                At<u32>((u8*)a1->mUnk20, 0) = a1->mUnk04;
                u64 r1 = Fn_71008472F0(self);
                At<u32>((u8*)a1->mUnk10, 0) = (u32)r1;
                u32 v4 = At<u32>((u8*)a1->mUnk10, 0);
                u32 v5 = a1->mUnk04;
                a1->mUnk04 = v5 + v4;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 1:
            {
                At<u32>((u8*)a1->mUnk20, 0x4) = a1->mUnk04;
                u64 r2 = Fn_7100847360(self);
                At<u32>((u8*)a1->mUnk10, 0x4) = (u32)r2;
                u32 v10 = At<u32>((u8*)a1->mUnk10, 0x4);
                u32 v11 = a1->mUnk04;
                a1->mUnk04 = v11 + v10;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 2:
            {
                At<u32>((u8*)a1->mUnk20, 0x8) = a1->mUnk04;
                u64 r3 = Fn_71008473D0(self);
                At<u32>((u8*)a1->mUnk10, 0x8) = (u32)r3;
                u32 v16 = At<u32>((u8*)a1->mUnk10, 0x8);
                u32 v17 = a1->mUnk04;
                a1->mUnk04 = v17 + v16;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 3:
            {
                At<u32>((u8*)a1->mUnk20, 0xC) = a1->mUnk04;
                u64 r4 = Fn_7100847440(self);
                At<u32>((u8*)a1->mUnk10, 0xC) = (u32)r4;
                u32 v22 = At<u32>((u8*)a1->mUnk10, 0xC);
                u32 v23 = a1->mUnk04;
                a1->mUnk04 = v23 + v22;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 4:
            {
                At<u32>((u8*)a1->mUnk20, 0x10) = a1->mUnk04;
                u64 r5 = Fn_71008474B0(self);
                At<u32>((u8*)a1->mUnk10, 0x10) = (u32)r5;
                u32 v28 = At<u32>((u8*)a1->mUnk10, 0x10);
                u32 v29 = a1->mUnk04;
                a1->mUnk04 = v29 + v28;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 5:
            {
                At<u32>((u8*)a1->mUnk20, 0x14) = a1->mUnk04;
                u64 r6 = Fn_7100847520(self);
                At<u32>((u8*)a1->mUnk10, 0x14) = (u32)r6;
                u32 v34 = At<u32>((u8*)a1->mUnk10, 0x14);
                u32 v35 = a1->mUnk04;
                a1->mUnk04 = v35 + v34;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 6:
            {
                At<u32>((u8*)a1->mUnk20, 0x18) = a1->mUnk04;
                u64 r7 = Fn_7100847590(self);
                At<u32>((u8*)a1->mUnk10, 0x18) = (u32)r7;
                u32 v40 = At<u32>((u8*)a1->mUnk10, 0x18);
                u32 v41 = a1->mUnk04;
                a1->mUnk04 = v41 + v40;
                l0 = (u64)((u32)l0 + 1);
                continue;
            }
        case 7:
            {
                goto brk0;
            }
        }
    }
    brk0:;
}
