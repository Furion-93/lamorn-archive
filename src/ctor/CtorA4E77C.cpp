// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100A4EA00(void*) __asm__("Fn_7100A4EA00");
u64 Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA4E77C {
    u8 mPad0[0x50];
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
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x10];
    u32 mUnk1B4;  // 0x1B4
    u32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0x10];
    u32 mUnk1CC;  // 0x1CC
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x10];
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x10];
    u32 mUnk21C;  // 0x21C
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u32 mUnk230;  // 0x230
    u8 mPad234[0x10];
    u32 mUnk244;  // 0x244
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
};

u64 InitA4E77C(ObjA4E77C* self);

// 0x7100A4E77C
u64 InitA4E77C(ObjA4E77C* self) {
    Fn_memset(self, 0x0, 0x50);
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    u64 v1 = At<u64>((void*)r1, 0x0);
    u64 v2 = At<u64>((void*)r1, 0x8);
    self->mUnk50 = v1;
    self->mUnk58 = v2;
    self->mUnk60 = v0;
    u64 r2 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r2, 0x10);
    u64 v4 = At<u64>((void*)r2, 0x0);
    u64 v5 = At<u64>((void*)r2, 0x8);
    At<u64>(self, 0x64) = v4;
    At<u64>(self, 0x6C) = v5;
    self->mUnk74 = v3;
    u64 r3 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r3, 0x10);
    u64 v7 = At<u64>((void*)r3, 0x0);
    u64 v8 = At<u64>((void*)r3, 0x8);
    self->mUnk78 = v7;
    self->mUnk80 = v8;
    self->mUnk88 = v6;
    u64 r4 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r4, 0x10);
    u64 v10 = At<u64>((void*)r4, 0x0);
    u64 v11 = At<u64>((void*)r4, 0x8);
    At<u64>(self, 0x8C) = v10;
    At<u64>(self, 0x94) = v11;
    self->mUnk9C = v9;
    u64 r5 = Fn_71001CFE90();
    u32 v12 = At<u32>((void*)r5, 0x10);
    u64 v13 = At<u64>((void*)r5, 0x0);
    u64 v14 = At<u64>((void*)r5, 0x8);
    self->mUnkA0 = v13;
    self->mUnkA8 = v14;
    self->mUnkB0 = v12;
    u64 r6 = Fn_71001CFE90();
    u32 v15 = At<u32>((void*)r6, 0x10);
    u64 v16 = At<u64>((void*)r6, 0x0);
    u64 v17 = At<u64>((void*)r6, 0x8);
    At<u64>(self, 0xB4) = v16;
    At<u64>(self, 0xBC) = v17;
    self->mUnkC4 = v15;
    u64 r7 = Fn_71001CFE90();
    u32 v18 = At<u32>((void*)r7, 0x10);
    u64 v19 = At<u64>((void*)r7, 0x0);
    u64 v20 = At<u64>((void*)r7, 0x8);
    self->mUnkC8 = v19;
    self->mUnkD0 = v20;
    self->mUnkD8 = v18;
    u64 r8 = Fn_71001CFE90();
    u32 v21 = At<u32>((void*)r8, 0x10);
    u64 v22 = At<u64>((void*)r8, 0x0);
    u64 v23 = At<u64>((void*)r8, 0x8);
    At<u64>(self, 0xDC) = v22;
    At<u64>(self, 0xE4) = v23;
    self->mUnkEC = v21;
    u64 r9 = Fn_71001CFE90();
    u32 v24 = At<u32>((void*)r9, 0x10);
    u64 v25 = At<u64>((void*)r9, 0x0);
    u64 v26 = At<u64>((void*)r9, 0x8);
    self->mUnk100 = v24;
    self->mUnkF0 = v25;
    self->mUnkF8 = v26;
    u64 r10 = Fn_71001CFE90();
    u32 v27 = At<u32>((void*)r10, 0x10);
    u64 v28 = At<u64>((void*)r10, 0x0);
    u64 v29 = At<u64>((void*)r10, 0x8);
    At<u64>(self, 0x104) = v28;
    At<u64>(self, 0x10C) = v29;
    self->mUnk114 = v27;
    u64 r11 = Fn_71001CFE90();
    u32 v30 = At<u32>((void*)r11, 0x10);
    u64 v31 = At<u64>((void*)r11, 0x0);
    u64 v32 = At<u64>((void*)r11, 0x8);
    self->mUnk128 = v30;
    self->mUnk118 = v31;
    self->mUnk120 = v32;
    u64 r12 = Fn_71001CFE90();
    u32 v33 = At<u32>((void*)r12, 0x10);
    u64 v34 = At<u64>((void*)r12, 0x0);
    u64 v35 = At<u64>((void*)r12, 0x8);
    At<u64>(self, 0x12C) = v34;
    At<u64>(self, 0x134) = v35;
    self->mUnk13C = v33;
    u64 r13 = Fn_71001CFE90();
    u32 v36 = At<u32>((void*)r13, 0x10);
    u64 v37 = At<u64>((void*)r13, 0x0);
    u64 v38 = At<u64>((void*)r13, 0x8);
    self->mUnk150 = v36;
    self->mUnk140 = v37;
    self->mUnk148 = v38;
    u64 r14 = Fn_71001CFE90();
    u32 v39 = At<u32>((void*)r14, 0x10);
    u64 v40 = At<u64>((void*)r14, 0x0);
    u64 v41 = At<u64>((void*)r14, 0x8);
    At<u64>(self, 0x154) = v40;
    At<u64>(self, 0x15C) = v41;
    self->mUnk164 = v39;
    u64 r15 = Fn_71001CFE90();
    u32 v42 = At<u32>((void*)r15, 0x10);
    u64 v43 = At<u64>((void*)r15, 0x0);
    u64 v44 = At<u64>((void*)r15, 0x8);
    self->mUnk178 = v42;
    self->mUnk168 = v43;
    self->mUnk170 = v44;
    u64 r16 = Fn_71001CFE90();
    u32 v45 = At<u32>((void*)r16, 0x10);
    u64 v46 = At<u64>((void*)r16, 0x0);
    u64 v47 = At<u64>((void*)r16, 0x8);
    At<u64>(self, 0x17C) = v46;
    At<u64>(self, 0x184) = v47;
    self->mUnk18C = v45;
    u64 r17 = Fn_71001CFE90();
    u32 v48 = At<u32>((void*)r17, 0x10);
    u64 v49 = At<u64>((void*)r17, 0x0);
    u64 v50 = At<u64>((void*)r17, 0x8);
    self->mUnk1A0 = v48;
    self->mUnk190 = v49;
    self->mUnk198 = v50;
    u64 r18 = Fn_71001CFE90();
    u32 v51 = At<u32>((void*)r18, 0x10);
    u64 v52 = At<u64>((void*)r18, 0x0);
    u64 v53 = At<u64>((void*)r18, 0x8);
    self->mUnk1B8 = 0x0;
    At<u64>(self, 0x1A4) = v52;
    At<u64>(self, 0x1AC) = v53;
    self->mUnk1B4 = v51;
    u64 r19 = Fn_71001CFE90();
    u32 v54 = At<u32>((void*)r19, 0x10);
    u64 v55 = At<u64>((void*)r19, 0x0);
    u64 v56 = At<u64>((void*)r19, 0x8);
    At<u64>(self, 0x1BC) = v55;
    At<u64>(self, 0x1C4) = v56;
    self->mUnk1CC = v54;
    u64 r20 = Fn_71001CFE90();
    u32 v57 = At<u32>((void*)r20, 0x10);
    u64 v58 = At<u64>((void*)r20, 0x0);
    u64 v59 = At<u64>((void*)r20, 0x8);
    self->mUnk1E0 = v57;
    self->mUnk1D0 = v58;
    self->mUnk1D8 = v59;
    u64 r21 = Fn_71001CFE90();
    u32 v60 = At<u32>((void*)r21, 0x10);
    u64 v61 = At<u64>((void*)r21, 0x0);
    u64 v62 = At<u64>((void*)r21, 0x8);
    At<u64>(self, 0x1E4) = v61;
    At<u64>(self, 0x1EC) = v62;
    self->mUnk1F4 = v60;
    u64 r22 = Fn_71001CFE90();
    u32 v63 = At<u32>((void*)r22, 0x10);
    u64 v64 = At<u64>((void*)r22, 0x0);
    u64 v65 = At<u64>((void*)r22, 0x8);
    self->mUnk208 = v63;
    self->mUnk1F8 = v64;
    self->mUnk200 = v65;
    u64 r23 = Fn_71001CFE90();
    u32 v66 = At<u32>((void*)r23, 0x10);
    u64 v67 = At<u64>((void*)r23, 0x0);
    u64 v68 = At<u64>((void*)r23, 0x8);
    At<u64>(self, 0x20C) = v67;
    At<u64>(self, 0x214) = v68;
    self->mUnk21C = v66;
    u64 r24 = Fn_71001CFE90();
    u32 v69 = At<u32>((void*)r24, 0x10);
    u64 v70 = At<u64>((void*)r24, 0x0);
    u64 v71 = At<u64>((void*)r24, 0x8);
    self->mUnk220 = v70;
    self->mUnk228 = v71;
    self->mUnk230 = v69;
    u64 r25 = Fn_71001CFE90();
    u32 v72 = At<u32>((void*)r25, 0x10);
    u64 v73 = At<u64>((void*)r25, 0x0);
    u64 v74 = At<u64>((void*)r25, 0x8);
    self->mUnk280 = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk270 = 0x0;
    self->mUnk268 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk244 = v72;
    At<u64>(self, 0x234) = v73;
    At<u64>(self, 0x23C) = v74;
    Fn_7100A4EA00((u8*)self + 0x288);
    return Fn_InitIdRefs50D52C((u8*)self + 0x290);
}
