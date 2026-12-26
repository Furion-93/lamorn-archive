// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100846DE0(void*) __asm__("Fn_7100846DE0");
u64 Fn_7100846E50(void*) __asm__("Fn_7100846E50");
u64 Fn_7100846EC0(void*) __asm__("Fn_7100846EC0");
u64 Fn_7100846F30(void*) __asm__("Fn_7100846F30");
u64 Fn_7100846FA0(void*) __asm__("Fn_7100846FA0");
u64 Fn_7100847010(void*) __asm__("Fn_7100847010");
u64 Fn_7100847080(void*) __asm__("Fn_7100847080");
void BeginPoints846D70(void*) __asm__("_Z17BeginPoints846D70P21OptionalRecordBuilder");

struct Obj846BE0;

struct Arg1_846BE0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Fn_7100846BE0(Obj846BE0* self, Arg1_846BE0* a1) __asm__("Fn_7100846BE0");

// 0x7100846BE0
void Fn_7100846BE0(Obj846BE0* self, Arg1_846BE0* a1) {
    BeginPoints846D70(self);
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
                u64 r1 = Fn_7100846DE0(self);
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
                u64 r2 = Fn_7100846E50(self);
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
                u64 r3 = Fn_7100846EC0(self);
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
                u64 r4 = Fn_7100846F30(self);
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
                u64 r5 = Fn_7100846FA0(self);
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
                u64 r6 = Fn_7100847010(self);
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
                u64 r7 = Fn_7100847080(self);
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
