// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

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
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v1 = At<u64>((void*)r0, 0x0);
    u64 v2 = At<u64>((void*)r0, 0x8);
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    u64 r1 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r1, 0x10);
    u64 v4 = At<u64>((void*)r1, 0x0);
    u64 v5 = At<u64>((void*)r1, 0x8);
    At<u64>(self, 0x14) = v4;
    At<u64>(self, 0x1C) = v5;
    self->mUnk24 = v3;
    u64 r2 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r2, 0x10);
    u64 v7 = At<u64>((void*)r2, 0x0);
    u64 v8 = At<u64>((void*)r2, 0x8);
    self->mUnk28 = v7;
    self->mUnk30 = v8;
    self->mUnk38 = v6;
    u64 r3 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r3, 0x10);
    u64 v10 = At<u64>((void*)r3, 0x0);
    u64 v11 = At<u64>((void*)r3, 0x8);
    At<u64>(self, 0x3C) = v10;
    At<u64>(self, 0x44) = v11;
    self->mUnk4C = v9;
    u64 r4 = Fn_71001CFE90();
    u32 v12 = At<u32>((void*)r4, 0x10);
    u64 v13 = At<u64>((void*)r4, 0x0);
    u64 v14 = At<u64>((void*)r4, 0x8);
    self->mUnk50 = v13;
    self->mUnk58 = v14;
    self->mUnk60 = v12;
    u64 r5 = Fn_71001CFE90();
    u32 v15 = At<u32>((void*)r5, 0x10);
    u64 v16 = At<u64>((void*)r5, 0x0);
    u64 v17 = At<u64>((void*)r5, 0x8);
    At<u64>(self, 0x64) = v16;
    At<u64>(self, 0x6C) = v17;
    self->mUnk74 = v15;
    u64 r6 = Fn_71001CFE90();
    u32 v18 = At<u32>((void*)r6, 0x10);
    u64 v19 = At<u64>((void*)r6, 0x0);
    u64 v20 = At<u64>((void*)r6, 0x8);
    self->mUnk78 = v19;
    self->mUnk80 = v20;
    self->mUnk88 = v18;
    u64 r7 = Fn_71001CFE90();
    u32 v21 = At<u32>((void*)r7, 0x10);
    u64 v22 = At<u64>((void*)r7, 0x0);
    u64 v23 = At<u64>((void*)r7, 0x8);
    At<u64>(self, 0x8C) = v22;
    At<u64>(self, 0x94) = v23;
    self->mUnk9C = v21;
    u64 r8 = Fn_71001CFE90();
    u32 v24 = At<u32>((void*)r8, 0x10);
    u64 v25 = At<u64>((void*)r8, 0x0);
    u64 v26 = At<u64>((void*)r8, 0x8);
    self->mUnkA0 = v25;
    self->mUnkA8 = v26;
    self->mUnkB0 = v24;
    u64 r9 = Fn_71001CFE90();
    u32 v27 = At<u32>((void*)r9, 0x10);
    u64 v28 = At<u64>((void*)r9, 0x0);
    u64 v29 = At<u64>((void*)r9, 0x8);
    At<u64>(self, 0xB4) = v28;
    At<u64>(self, 0xBC) = v29;
    self->mUnkC4 = v27;
    u64 r10 = Fn_71001CFE90();
    u32 v30 = At<u32>((void*)r10, 0x10);
    u64 v31 = At<u64>((void*)r10, 0x0);
    u64 v32 = At<u64>((void*)r10, 0x8);
    self->mUnkC8 = v31;
    self->mUnkD0 = v32;
    self->mUnkD8 = v30;
    u64 r11 = Fn_71001CFE90();
    u32 v33 = At<u32>((void*)r11, 0x10);
    u64 v34 = At<u64>((void*)r11, 0x0);
    u64 v35 = At<u64>((void*)r11, 0x8);
    At<u64>(self, 0xDC) = v34;
    At<u64>(self, 0xE4) = v35;
    self->mUnkEC = v33;
    u64 r12 = Fn_71001CFE90();
    u32 v36 = At<u32>((void*)r12, 0x10);
    u64 v37 = At<u64>((void*)r12, 0x0);
    u64 v38 = At<u64>((void*)r12, 0x8);
    self->mUnk100 = v36;
    self->mUnkF0 = v37;
    self->mUnkF8 = v38;
    u64 r13 = Fn_71001CFE90();
    u32 v39 = At<u32>((void*)r13, 0x10);
    u64 v40 = At<u64>((void*)r13, 0x0);
    u64 v41 = At<u64>((void*)r13, 0x8);
    At<u64>(self, 0x104) = v40;
    At<u64>(self, 0x10C) = v41;
    self->mUnk114 = v39;
    u64 r14 = Fn_71001CFE90();
    u32 v42 = At<u32>((void*)r14, 0x10);
    u64 v43 = At<u64>((void*)r14, 0x0);
    u64 v44 = At<u64>((void*)r14, 0x8);
    self->mUnk128 = v42;
    self->mUnk118 = v43;
    self->mUnk120 = v44;
    u64 r15 = Fn_71001CFE90();
    u32 v45 = At<u32>((void*)r15, 0x10);
    u64 v46 = At<u64>((void*)r15, 0x0);
    u64 v47 = At<u64>((void*)r15, 0x8);
    At<u64>(self, 0x12C) = v46;
    At<u64>(self, 0x134) = v47;
    self->mUnk13C = v45;
    u64 r16 = Fn_71001CFE90();
    u32 v48 = At<u32>((void*)r16, 0x10);
    u64 v49 = At<u64>((void*)r16, 0x0);
    u64 v50 = At<u64>((void*)r16, 0x8);
    self->mUnk150 = v48;
    self->mUnk140 = v49;
    self->mUnk148 = v50;
    u64 r17 = Fn_71001CFE90();
    u32 v51 = At<u32>((void*)r17, 0x10);
    u64 v52 = At<u64>((void*)r17, 0x0);
    u64 v53 = At<u64>((void*)r17, 0x8);
    At<u64>(self, 0x154) = v52;
    At<u64>(self, 0x15C) = v53;
    self->mUnk164 = v51;
    u64 r18 = Fn_71001CFE90();
    u32 v54 = At<u32>((void*)r18, 0x10);
    u64 v55 = At<u64>((void*)r18, 0x0);
    u64 v56 = At<u64>((void*)r18, 0x8);
    self->mUnk178 = v54;
    self->mUnk168 = v55;
    self->mUnk170 = v56;
    u64 r19 = Fn_71001CFE90();
    u32 v57 = At<u32>((void*)r19, 0x10);
    u64 v58 = At<u64>((void*)r19, 0x0);
    u64 v59 = At<u64>((void*)r19, 0x8);
    At<u64>(self, 0x17C) = v58;
    At<u64>(self, 0x184) = v59;
    self->mUnk18C = v57;
}
