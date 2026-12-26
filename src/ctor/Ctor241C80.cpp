// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern ENGINE_API u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 gEventVtD_CF[] __asm__("g_71017DEED8");
extern u8 gEventVtA_CF[] __asm__("g_71017DF7C8");
extern u8 gEventVtE_CF[] __asm__("g_71017E05A8");
extern u8 gEventVtB_CF[] __asm__("g_71017E14B8");
extern u8 gEventVtC_CF[] __asm__("g_71017E1550");
void DestroyEventCF(void*) __asm__("Fn_71000C4DC4");
void Fn_7100242348(void*, void*) __asm__("Fn_7100242348");
Result Fn_7100242628(void*) __asm__("Fn_7100242628");
Result Fn_7100242A48(void*) __asm__("Fn_7100242A48");
void Init24215C(void*, void*) __asm__("_Z10Init24215CP9Obj24215CPh");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj241C80 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x30];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    void* mUnk38;  // 0x38
    void* mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x14];
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    void* mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    void* mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    void* mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
};

struct Arg1_241C80 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x30];
    u8 mUnk34;  // 0x34
    u8 mPad35[0xB3];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0xC];
    f32 mUnk108;  // 0x108
};

void Fn_7100241C80(Obj241C80* self, Arg1_241C80* a1) __asm__("Fn_7100241C80");

// 0x7100241C80
void Fn_7100241C80(Obj241C80* self, Arg1_241C80* a1) {
    alignas(8) u8 loc8[0x78];
    self->mUnk00 = a1->mUnk00;
    self->mUnk34 = (u8)((u32)a1->mUnk34);
    if (((u32)a1->mUnk34) != 0) {
        RawMemcpy((u8*)self + 0x4, (u8*)a1 + 0x4, 0x30);
    }
    At<u64>(self, 0xA2) = 0;
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(G_71013CB29C, 0);
    u32 v5 = At<u32>(kNoRef, 0x10);
    self->mUnk40 = kEmptyText;
    self->mUnk48 = 0;
    At<u64>(self, 0x9C) = 0;
    self->mUnk80 = 0;
    self->mUnk88 = v3;
    self->mUnkC8 = v5;
    u64 v6 = At<u64>(kNoRef, 0);
    u64 v7 = At<u64>(G_71013CB29C, 0);
    self->mUnkC0 = v4;
    self->mUnk38 = gEventVtA_CF;
    self->mUnkD8 = 0;
    self->mUnk90 = v7;
    u32 v8 = At<u32>(kNoRef, 0x10);
    self->mUnkB8 = v6;
    self->mUnk98 = v8;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnkB0 = gEventVtB_CF;
    self->mUnkD0 = gEventVtC_CF;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
    self->mUnkE8 = v6;
    self->mUnkE0 = gEventVtD_CF;
    self->mUnkF8 = v5;
    self->mUnkF0 = v4;
    self->mUnk108 = 0;
    self->mUnk100 = gEventVtE_CF;
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    u32 v9 = a1->mUnk00;
    if (v9 != 0x11u) {
        if (!(v9 > 0xFu)) {
            switch (v9) {
            case 2:
            case 3:
            case 5:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 14:
                break;
            case 0:
            case 1:
                {
                    At<void*>(loc8, 0) = gEventVtA_CF;
                    At<void*>(loc8, 0x8) = kEmptyText;
                    u64 v10 = At<u64>(kNoRef, 0);
                    u64 v11 = At<u64>(G_71013CB29C, 0);
                    u32 v12 = At<u32>(kNoRef, 0x10);
                    At<u64>(loc8, 0x10) = 0;
                    At<u64>(loc8, 0x18) = 0;
                    At<u64>(loc8, 0x64) = 0;
                    At<u64>(loc8, 0x6A) = 0;
                    At<u32>(loc8, 0x60) = v12;
                    At<u64>(loc8, 0x20) = 0;
                    At<u64>(loc8, 0x28) = 0;
                    At<u64>(loc8, 0x30) = 0;
                    At<u64>(loc8, 0x38) = 0;
                    At<u64>(loc8, 0x40) = 0;
                    At<u64>(loc8, 0x48) = 0;
                    At<u64>(loc8, 0x50) = v10;
                    At<u64>(loc8, 0x58) = v11;
                    Fn_7100242348((u8*)a1 + 0x38, loc8);
                    Init24215C((u8*)self + 0x38, loc8);
                    DestroyEventCF(loc8);
                }
                break;
            case 13:
            case 15:
                {
                    At<f32>(self, 0x108) = a1->mUnk108;
                }
                break;
            case 4:
            case 6:
                {
                    new (loc8) Result(Fn_7100242628((u8*)a1 + 0xB0));
                    u64 v14 = At<u64>(loc8, 0x8);
                    u64 v15 = At<u64>(loc8, 0x10);
                    self->mUnkB8 = v14;
                    self->mUnkC0 = v15;
                    self->mUnkC8 = At<u32>(loc8, 0x18);
                }
                break;
            case 12:
                {
                    new (loc8) Result(Fn_7100242A48((u8*)a1 + 0xD0));
                    self->mUnkD8 = At<u32>(loc8, 0x8);
                }
                break;
            }
        }
    } else {
        u64 v18 = a1->mUnkE8;
        u64 v19 = a1->mUnkF0;
        self->mUnkF8 = a1->mUnkF8;
        self->mUnkE8 = v18;
        self->mUnkF0 = v19;
    }
}
