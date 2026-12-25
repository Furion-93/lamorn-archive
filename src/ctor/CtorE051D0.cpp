// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct ObjE051D0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
    f64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    f64 mUnk40;  // 0x40
    f64 mUnk48;  // 0x48
    f64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x8];
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x8];
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x8];
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x8];
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x8];
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x8];
    u32 mUnk134;  // 0x134
    u8 mUnk138;  // 0x138
    u8 mUnk139;  // 0x139
    u8 mPad13A[0x2];
    u32 mUnk13C;  // 0x13C
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    void* mUnk1C0;  // 0x1C0
    u32 mUnk1C8;  // 0x1C8
    u8 mUnk1CC;  // 0x1CC
    u8 mPad1CD[0x3];
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x24];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    void* mUnk208;  // 0x208
    u32 mUnk210;  // 0x210
    u8 mUnk214;  // 0x214
    u8 mPad215[0x3];
    u32 mUnk218;  // 0x218
    u8 mPad21C[0x904];
    u64 mUnkB20;  // 0xB20
    u64 mUnkB28;  // 0xB28
    void* mUnkB30;  // 0xB30
    u32 mUnkB38;  // 0xB38
    u8 mUnkB3C;  // 0xB3C
    u8 mPadB3D[0x3];
    u32 mUnkB40;  // 0xB40
    u8 mPadB44[0x244];
    u64 mUnkD88;  // 0xD88
    u64 mUnkD90;  // 0xD90
    void* mUnkD98;  // 0xD98
    u32 mUnkDA0;  // 0xDA0
};

void InitE051D0(ObjE051D0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u8* a7, u8* a8, u8* a9, u8* a10, u8* a11, u8* a12, u8* a13, u8* a14, u8* a15, u8* a16, u8* a17, u8* a18, u32 a19, u32 a20, u32 a21, u8* a22, u8* a23, u8* a24, u8* a25, u8* a26, u8* a27, u8* a28, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100E051D0
void InitE051D0(ObjE051D0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u8* a7, u8* a8, u8* a9, u8* a10, u8* a11, u8* a12, u8* a13, u8* a14, u8* a15, u8* a16, u8* a17, u8* a18, u32 a19, u32 a20, u32 a21, u8* a22, u8* a23, u8* a24, u8* a25, u8* a26, u8* a27, u8* a28, f32 f0, f32 f1, f32 f2, f32 f3) {
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk14 = f0;
    self->mUnk00 = (u32)(u32)(u64)a21;
    u32 t0 = (u32)(((u32)(u32)(u64)a19 == 0x1u) ? 1 : 0);
    f32 v0 = At<f32>(a1, 0x0);
    f64 t1 = (f64)v0;
    self->mUnk18 = t1;
    f32 v1 = At<f32>(a1, 0x4);
    f64 t2 = (f64)v1;
    self->mUnk20 = t2;
    f32 v2 = At<f32>(a1, 0x8);
    f64 t3 = (f64)v2;
    self->mUnk28 = t3;
    u64 v3 = At<u64>(a2, 0x0);
    u64 v4 = At<u64>(a2, 0x8);
    self->mUnk30 = v3;
    self->mUnk38 = v4;
    f32 v5 = At<f32>(a3, 0x0);
    f64 t4 = (f64)v5;
    self->mUnk40 = t4;
    f32 v6 = At<f32>(a3, 0x4);
    f64 t5 = (f64)v6;
    self->mUnk48 = t5;
    f32 v7 = At<f32>(a3, 0x8);
    f64 t6 = (f64)v7;
    self->mUnk50 = t6;
    u64 v8 = At<u64>(a4, 0x0);
    u64 v9 = At<u64>(a4, 0x8);
    self->mUnk58 = v8;
    self->mUnk60 = v9;
    u64 v10 = At<u64>(a5, 0x0);
    u32 v11 = At<u32>(a5, 0x8);
    self->mUnk70 = v11;
    self->mUnk68 = v10;
    u64 v12 = At<u64>(a6, 0x0);
    u32 v13 = At<u32>(a6, 0x8);
    self->mUnk7C = v13;
    At<u64>(self, 0x74) = v12;
    u64 v14 = At<u64>(a7, 0x0);
    u32 v15 = At<u32>(a7, 0x8);
    self->mUnk88 = v15;
    self->mUnk80 = v14;
    u64 v16 = At<u64>(a8, 0x0);
    u32 v17 = At<u32>(a8, 0x8);
    self->mUnk94 = v17;
    At<u64>(self, 0x8C) = v16;
    u64 v18 = At<u64>(a9, 0x0);
    u32 v19 = At<u32>(a9, 0x8);
    self->mUnkA0 = v19;
    self->mUnk98 = v18;
    u64 v20 = At<u64>(a10, 0x0);
    u32 v21 = At<u32>(a10, 0x8);
    self->mUnkAC = v21;
    At<u64>(self, 0xA4) = v20;
    u64 v22 = At<u64>(a11, 0x0);
    u32 v23 = At<u32>(a11, 0x8);
    self->mUnkB8 = v23;
    self->mUnkB0 = v22;
    u64 v24 = At<u64>(a12, 0x0);
    u32 v25 = At<u32>(a12, 0x8);
    self->mUnkC4 = v25;
    At<u64>(self, 0xBC) = v24;
    u64 v26 = At<u64>(a13, 0x0);
    u32 v27 = At<u32>(a13, 0x8);
    self->mUnkD0 = v27;
    self->mUnkC8 = v26;
    u64 v28 = At<u64>(a14, 0x0);
    u32 v29 = At<u32>(a14, 0x8);
    self->mUnkDC = v29;
    At<u64>(self, 0xD4) = v28;
    u64 v30 = At<u64>(a15, 0x0);
    u32 v31 = At<u32>(a15, 0x8);
    self->mUnkE8 = v31;
    self->mUnkE0 = v30;
    u64 v32 = At<u64>(a16, 0x0);
    u32 v33 = At<u32>(a16, 0x8);
    self->mUnkF4 = v33;
    At<u64>(self, 0xEC) = v32;
    u64 v34 = At<u64>(a17, 0x0);
    u32 v35 = At<u32>(a17, 0x8);
    self->mUnk104 = f1;
    self->mUnk108 = f2;
    self->mUnk10C = f3;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk100 = v35;
    self->mUnkF8 = v34;
    self->mUnk128 = 0xFFFFFFFF;
    u64 v36 = At<u64>(a18, 0x0);
    u32 v37 = At<u32>(a18, 0x8);
    self->mUnk138 = (u8)t0;
    self->mUnk13C = (u32)(u32)(u64)a20;
    self->mUnk139 = 0x1;
    self->mUnk134 = v37;
    At<u64>(self, 0x12C) = v36;
    u64 v38 = At<u64>(a22, 0x0);
    u64 v39 = At<u64>(a22, 0x8);
    u32 v40 = At<u32>(a22, 0x10);
    self->mUnk150 = v40;
    self->mUnk140 = v38;
    self->mUnk148 = v39;
    u64 v41 = At<u64>(a23, 0x0);
    self->mUnk158 = v41;
    u64 v42 = At<u64>(a23, 0x8);
    self->mUnk160 = v42;
    __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v43 = At<u64>(a24, 0x0);
    self->mUnk168 = v43;
    u64 v44 = At<u64>(a24, 0x8);
    self->mUnk170 = v44;
    __atomic_add_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v45 = At<u64>(a25, 0x0);
    self->mUnk178 = v45;
    u64 v46 = At<u64>(a25, 0x8);
    self->mUnk180 = v46;
    __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v47 = At<u64>(a26, 0x0);
    self->mUnk188 = v47;
    u64 v48 = At<u64>(a26, 0x8);
    self->mUnk190 = v48;
    __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v49 = At<u64>(a27, 0x0);
    self->mUnk198 = v49;
    u64 v50 = At<u64>(a27, 0x8);
    self->mUnk1A0 = v50;
    __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v51 = At<u64>(a28, 0x0);
    self->mUnk1A8 = v51;
    u64 v52 = At<u64>(a28, 0x8);
    self->mUnk1B0 = v52;
    __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v53 = self->mUnk150;
    self->mUnk1CC = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk208 = (u8*)self + 0x1D4;
    self->mUnkB30 = (u8*)self + 0x21C;
    self->mUnkB38 = 0x0;
    self->mUnkD98 = (u8*)self + 0xB44;
    u64 v54 = self->mUnk158;
    self->mUnk1D0 = 0x0;
    u64 v55 = self->mUnk140;
    u64 v56 = self->mUnk148;
    self->mUnk210 = 0x0;
    self->mUnk214 = 0x0;
    self->mUnk218 = 0x0;
    self->mUnkB20 = 0x0;
    self->mUnkB28 = 0x0;
    self->mUnkB3C = 0x0;
    self->mUnkB40 = 0x0;
    self->mUnkD88 = 0x0;
    self->mUnkD90 = 0x0;
    self->mUnkDA0 = 0xFFFFFFFF;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0x0;
    At<u32>((void*)v54, 0x20) = v53;
    At<u64>((void*)v54, 0x10) = v55;
    At<u64>((void*)v54, 0x18) = v56;
}
