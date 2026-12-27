// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");

struct ObjA9AE90 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x10];
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x10];
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x10];
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x10];
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x10];
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x10];
    u32 mUnk114;  // 0x114
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x10];
    u32 mUnk13C;  // 0x13C
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u8 mPad154[0x10];
    u32 mUnk164;  // 0x164
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x10];
    u32 mUnk18C;  // 0x18C
};

void InitA9AE90(ObjA9AE90* self);

// 0x7100A9AE90
void InitA9AE90(ObjA9AE90* self) {
    Words<0x14>& d0_1 = At<Words<0x14>>(self, 0x0);
    u8* r0 = (u8*)GetNoRef();
    d0_1 = At<Words<0x14>>(r0, 0x0);
    Words<0x14>& d14_2 = At<Words<0x14>>(self, 0x14);
    u8* r1 = (u8*)GetNoRef();
    d14_2 = At<Words<0x14>>(r1, 0x0);
    Words<0x14>& d28_13 = At<Words<0x14>>(self, 0x28);
    u8* r2 = (u8*)GetNoRef();
    d28_13 = At<Words<0x14>>(r2, 0x0);
    Words<0x14>& d3C_14 = At<Words<0x14>>(self, 0x3C);
    u8* r3 = (u8*)GetNoRef();
    d3C_14 = At<Words<0x14>>(r3, 0x0);
    Words<0x14>& d50_15 = At<Words<0x14>>(self, 0x50);
    u8* r4 = (u8*)GetNoRef();
    d50_15 = At<Words<0x14>>(r4, 0x0);
    Words<0x14>& d64_16 = At<Words<0x14>>(self, 0x64);
    u8* r5 = (u8*)GetNoRef();
    d64_16 = At<Words<0x14>>(r5, 0x0);
    Words<0x14>& d78_17 = At<Words<0x14>>(self, 0x78);
    u8* r6 = (u8*)GetNoRef();
    d78_17 = At<Words<0x14>>(r6, 0x0);
    Words<0x14>& d8C_18 = At<Words<0x14>>(self, 0x8C);
    u8* r7 = (u8*)GetNoRef();
    d8C_18 = At<Words<0x14>>(r7, 0x0);
    Words<0x14>& dA0_19 = At<Words<0x14>>(self, 0xA0);
    u8* r8 = (u8*)GetNoRef();
    dA0_19 = At<Words<0x14>>(r8, 0x0);
    Words<0x14>& dB4_20 = At<Words<0x14>>(self, 0xB4);
    u8* r9 = (u8*)GetNoRef();
    dB4_20 = At<Words<0x14>>(r9, 0x0);
    Words<0x14>& dC8_3 = At<Words<0x14>>(self, 0xC8);
    u8* r10 = (u8*)GetNoRef();
    dC8_3 = At<Words<0x14>>(r10, 0x0);
    Words<0x14>& dDC_4 = At<Words<0x14>>(self, 0xDC);
    u8* r11 = (u8*)GetNoRef();
    dDC_4 = At<Words<0x14>>(r11, 0x0);
    Words<0x14>& dF0_5 = At<Words<0x14>>(self, 0xF0);
    u8* r12 = (u8*)GetNoRef();
    dF0_5 = At<Words<0x14>>(r12, 0x0);
    Words<0x14>& d104_6 = At<Words<0x14>>(self, 0x104);
    u8* r13 = (u8*)GetNoRef();
    d104_6 = At<Words<0x14>>(r13, 0x0);
    Words<0x14>& d118_7 = At<Words<0x14>>(self, 0x118);
    u8* r14 = (u8*)GetNoRef();
    d118_7 = At<Words<0x14>>(r14, 0x0);
    Words<0x14>& d12C_8 = At<Words<0x14>>(self, 0x12C);
    u8* r15 = (u8*)GetNoRef();
    d12C_8 = At<Words<0x14>>(r15, 0x0);
    Words<0x14>& d140_9 = At<Words<0x14>>(self, 0x140);
    u8* r16 = (u8*)GetNoRef();
    d140_9 = At<Words<0x14>>(r16, 0x0);
    Words<0x14>& d154_10 = At<Words<0x14>>(self, 0x154);
    u8* r17 = (u8*)GetNoRef();
    d154_10 = At<Words<0x14>>(r17, 0x0);
    Words<0x14>& d168_11 = At<Words<0x14>>(self, 0x168);
    u8* r18 = (u8*)GetNoRef();
    d168_11 = At<Words<0x14>>(r18, 0x0);
    Words<0x14>& d17C_12 = At<Words<0x14>>(self, 0x17C);
    u8* r19 = (u8*)GetNoRef();
    d17C_12 = At<Words<0x14>>(r19, 0x0);
}
