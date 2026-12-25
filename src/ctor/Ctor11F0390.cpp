// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
void Fn_710102F86C(void*, void*, f32, f32, f32, f32) __asm__("Fn_710102F86C");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
void Fn_Init102F898(void*) __asm__("_Z11Init102F898P10Obj102F898");

struct Obj11F0390 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
    u8 mPad44[0x20];
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x20];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
    f32 mUnkF8;  // 0xF8
};

struct Ret11F0390 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    f32 mUnk78;  // 0x78
    u8 mPad7C[0x8];
    f32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
};

Ret11F0390 Init11F0390(Obj11F0390* self, u8* a1, u8* a2);

// 0x71011F0390
Ret11F0390 Init11F0390(Obj11F0390* self, u8* a1, u8* a2) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc0[0x18];
    Ret11F0390 ret;
    Fn_Init102F898(&ret);
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = G_71013BEF24;
    f32 t0 = v0 * v1;
    f32 v2 = At<f32>(a2, 0x0);
    f32 t1 = v2 * v1;
    f32 r1 = Fn_FastCos66BB40(t0);
    f32 r2 = Fn_FastSin6FEC20(t0);
    At<f32>(loc28, 0x0) = r1;
    At<f32>(loc28, 0x4) = r2;
    f32 r3 = Fn_FastCos66BB40(t1);
    f32 r4 = Fn_FastSin6FEC20(t1);
    At<f32>(loc18, 0x0) = r3;
    At<f32>(loc18, 0x4) = r4;
    f32 v3 = At<f32>(a1, 0x4);
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = At<f32>(a1, 0xC);
    f32 v6 = At<f32>(a1, 0x10);
    Fn_710102F86C((loc0 + 0x0), (loc28 + 0x0), v3, v4, v5, v6);
    f32 v7 = At<f32>(a2, 0x4);
    f32 v8 = At<f32>(a2, 0x8);
    f32 v9 = At<f32>(a2, 0xC);
    f32 v10 = At<f32>(a2, 0x10);
    u64 v11 = At<u64>(loc0, 0x0);
    u64 v12 = At<u64>(loc0, 0x8);
    u64 v13 = At<u64>(loc0, 0x10);
    ret.mUnk00 = v11;
    ret.mUnk08 = v12;
    ret.mUnk10 = v13;
    Fn_710102F86C((loc0 + 0x0), (loc18 + 0x0), v7, v8, v9, v10);
    f32 v14 = self->mUnkE8;
    f32 v15 = self->mUnkEC;
    ret.mUnk60 = v14;
    ret.mUnk64 = v15;
    f32 v16 = self->mUnk28;
    f32 v17 = self->mUnk2C;
    u64 v18 = At<u64>(loc0, 0x0);
    u64 v19 = At<u64>(loc0, 0x8);
    ret.mUnk48 = v16;
    ret.mUnk4C = v17;
    f32 v20 = self->mUnk40;
    ret.mUnk18 = v18;
    ret.mUnk20 = v19;
    u64 v21 = self->mUnk00;
    u64 v22 = self->mUnk08;
    ret.mUnk78 = v20;
    ret.mUnk50 = v21;
    ret.mUnk58 = v22;
    u64 v23 = At<u64>(loc0, 0x10);
    u64 v24 = self->mUnk10;
    u64 v25 = self->mUnk18;
    f32 v26 = self->mUnkF8;
    ret.mUnk28 = v23;
    ret.mUnk30 = v24;
    ret.mUnk38 = v25;
    u32 v27 = self->mUnk20;
    u32 v28 = self->mUnk24;
    ret.mUnk40 = v27;
    ret.mUnk44 = v28;
    u64 v29 = self->mUnk30;
    u64 v30 = self->mUnk38;
    ret.mUnk84 = v26;
    f32 v31 = self->mUnk64;
    f32 v32 = self->mUnk68;
    ret.mUnkB0 = v31;
    ret.mUnkB4 = v32;
    f32 v33 = self->mUnk74;
    f32 v34 = self->mUnk78;
    ret.mUnkC0 = v33;
    ret.mUnkC4 = v34;
    ret.mUnk68 = v29;
    ret.mUnk70 = v30;
    u64 v35 = self->mUnkF0;
    f32 v36 = self->mUnkC0;
    f32 v37 = self->mUnkC4;
    At<u64>(&ret, 0x7C) = v35;
    u64 v38 = At<u64>(self, 0x4C);
    u64 v39 = At<u64>(self, 0x44);
    ret.mUnkE8 = v36;
    ret.mUnkEC = v37;
    ret.mUnk88 = v39;
    ret.mUnk90 = v38;
    u64 v40 = At<u64>(self, 0x54);
    u64 v41 = At<u64>(self, 0x5C);
    f32 v42 = self->mUnkC8;
    f32 v43 = self->mUnkCC;
    ret.mUnk98 = v40;
    ret.mUnkA0 = v41;
    ret.mUnkF0 = v42;
    ret.mUnkF4 = v43;
    u32 v44 = self->mUnk6C;
    u32 v45 = self->mUnk70;
    ret.mUnkB8 = v44;
    ret.mUnkBC = v45;
    f32 v46 = self->mUnkD0;
    f32 v47 = self->mUnkD4;
    ret.mUnkF8 = v46;
    ret.mUnkFC = v47;
    u32 v48 = self->mUnk7C;
    u32 v49 = self->mUnk80;
    ret.mUnkC8 = v48;
    ret.mUnkCC = v49;
    f32 v50 = self->mUnkD8;
    f32 v51 = self->mUnkDC;
    ret.mUnk104 = v51;
    u32 v52 = self->mUnk84;
    u32 v53 = self->mUnk88;
    ret.mUnkD0 = v52;
    ret.mUnkD4 = v53;
    u64 v54 = self->mUnk90;
    u64 v55 = self->mUnk98;
    ret.mUnk100 = v50;
    f32 v56 = self->mUnkE0;
    f32 v57 = self->mUnkE4;
    ret.mUnk108 = v57;
    ret.mUnk10C = v56;
    ret.mUnkD8 = v54;
    ret.mUnkE0 = v55;
    return ret;
}
