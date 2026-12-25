// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100E72F20[] __asm__("g_7100E72F20");
void Fn_71005E99C0(void*) __asm__("Fn_71005E99C0");
void Fn_71005E9A7C(void*, void*) __asm__("Fn_71005E9A7C");
Result Fn_71005E9B50(void*) __asm__("Fn_71005E9B50");
u64 Fn_b5_Dtor5E9974(void*) __asm__("_ZN2b510Dtor5E9974D1Ev");

struct Obj5E96E4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xB04];
    u32 mUnkB20;  // 0xB20
    u8 mUnkB24;  // 0xB24
    u8 mPadB25[0x3];
    u32 mUnkB28;  // 0xB28
    u8 mPadB2C[0x44];
    u64 mUnkB70;  // 0xB70
    u64 mUnkB78;  // 0xB78
    void* mUnkB80;  // 0xB80
    u32 mUnkB88;  // 0xB88
    u8 mPadB8C[0x4];
    u64 mUnkB90;  // 0xB90
    u64 mUnkB98;  // 0xB98
    u64 mUnkBA0;  // 0xBA0
    f32 mUnkBA8;  // 0xBA8
    f32 mUnkBAC;  // 0xBAC
    f32 mUnkBB0;  // 0xBB0
    f32 mUnkBB4;  // 0xBB4
    f32 mUnkBB8;  // 0xBB8
    f32 mUnkBBC;  // 0xBBC
    f32 mUnkBC0;  // 0xBC0
    f32 mUnkBC4;  // 0xBC4
    f32 mUnkBC8;  // 0xBC8
    f32 mUnkBCC;  // 0xBCC
    f32 mUnkBD0;  // 0xBD0
    f32 mUnkBD4;  // 0xBD4
    f32 mUnkBD8;  // 0xBD8
    f32 mUnkBDC;  // 0xBDC
    u32 mUnkBE0;  // 0xBE0
    u32 mUnkBE4;  // 0xBE4
    u32 mUnkBE8;  // 0xBE8
    f32 mUnkBEC;  // 0xBEC
    u8 mUnkBF0;  // 0xBF0
    u8 mUnkBF1;  // 0xBF1
    u8 mUnkBF2;  // 0xBF2
    u8 mPadBF3[0x9];
    u32 mUnkBFC;  // 0xBFC
    f32 mUnkC00;  // 0xC00
    f32 mUnkC04;  // 0xC04
    u32 mUnkC08;  // 0xC08
    f32 mUnkC0C;  // 0xC0C
    u32 mUnkC10;  // 0xC10
    u32 mUnkC14;  // 0xC14
    u8 mPadC18[0xA0];
    void* mUnkCB8;  // 0xCB8
    void* mUnkCC0;  // 0xCC0
    u64 mUnkCC8;  // 0xCC8
    u64 mUnkCD0;  // 0xCD0
    u64 mUnkCD8;  // 0xCD8
    u32 mUnkCE0;  // 0xCE0
    u8 mUnkCE4;  // 0xCE4
    u8 mPadCE5[0x3];
    f32 mUnkCE8;  // 0xCE8
    u8 mPadCEC[0x18];
    u8 mUnkD04;  // 0xD04
    u8 mPadD05[0x3];
    u64 mUnkD08;  // 0xD08
    u8 mUnkD10;  // 0xD10
    u8 mUnkD11;  // 0xD11
    u8 mUnkD12;  // 0xD12
    u8 mUnkD13;  // 0xD13
    u8 mUnkD14;  // 0xD14
    u8 mUnkD15;  // 0xD15
};

void Init5E96E4(Obj5E96E4* self, u8* a1);

// 0x71005E96E4
void Init5E96E4(Obj5E96E4* self, u8* a1) {
    alignas(8) u8 loc8[0x598];
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk08 = 0x0;
    self->mUnk00 = v0;
    u32 v1 = At<u32>(a1, 0x10);
    self->mUnk18 = 0x0;
    self->mUnkB24 = 0x0;
    self->mUnkB28 = 0x0;
    self->mUnkB70 = 0x0;
    self->mUnkB78 = 0x0;
    self->mUnkB88 = 0x0;
    self->mUnkB98 = 0x0;
    self->mUnkBA0 = 0x0;
    self->mUnk10 = v1;
    self->mUnkB20 = 0x0;
    self->mUnkB80 = (u8*)self + 0xB2C;
    self->mUnkB90 = 0xFFFFFFFFFFFFFFFF;
    f32 v2 = At<f32>(a1, 0xBA8);
    self->mUnkBA8 = v2;
    f32 v3 = At<f32>(a1, 0xBAC);
    self->mUnkBAC = v3;
    f32 v4 = At<f32>(a1, 0xBB0);
    self->mUnkBB0 = v4;
    f32 v5 = At<f32>(a1, 0xBB4);
    self->mUnkBB4 = v5;
    f32 v6 = At<f32>(a1, 0xBB8);
    self->mUnkBB8 = v6;
    f32 v7 = At<f32>(a1, 0xBBC);
    self->mUnkBBC = v7;
    f32 v8 = At<f32>(a1, 0xBC0);
    self->mUnkBC0 = v8;
    f32 v9 = At<f32>(a1, 0xBC4);
    self->mUnkBC4 = v9;
    f32 v10 = At<f32>(a1, 0xBC8);
    self->mUnkBC8 = v10;
    f32 v11 = At<f32>(a1, 0xBCC);
    self->mUnkBCC = v11;
    f32 v12 = At<f32>(a1, 0xBD0);
    self->mUnkBD0 = v12;
    f32 v13 = At<f32>(a1, 0xBD4);
    self->mUnkBD4 = v13;
    f32 v14 = At<f32>(a1, 0xBD8);
    self->mUnkBD8 = v14;
    f32 v15 = At<f32>(a1, 0xBDC);
    self->mUnkBDC = v15;
    u32 v16 = At<u32>(a1, 0xBE0);
    self->mUnkBE0 = v16;
    u32 v17 = At<u32>(a1, 0xBE4);
    self->mUnkBE4 = v17;
    u32 v18 = At<u32>(a1, 0xBE8);
    self->mUnkBE8 = v18;
    f32 v19 = At<f32>(a1, 0xBEC);
    self->mUnkBEC = v19;
    u32 v20 = (u32)At<u8>(a1, 0xBF2);
    u32 v21 = (u32)At<u8>(a1, 0xBF1);
    u32 t0 = (u32)(v21 | v20);
    self->mUnkBF0 = (u8)t0;
    u32 v22 = (u32)At<u8>(a1, 0xBF1);
    self->mUnkBF1 = (u8)v22;
    u32 v23 = (u32)At<u8>(a1, 0xBF2);
    self->mUnkBF2 = (u8)v23;
    u64 v24 = At<u64>(a1, 0xBF4);
    At<u64>(self, 0xBF4) = v24;
    u32 v25 = At<u32>(a1, 0xBFC);
    self->mUnkBFC = v25;
    f32 v26 = At<f32>(a1, 0xC00);
    self->mUnkC00 = v26;
    f32 v27 = At<f32>(a1, 0xC04);
    self->mUnkC04 = v27;
    u32 v28 = At<u32>(a1, 0xC08);
    self->mUnkC08 = v28;
    f32 v29 = At<f32>(a1, 0xC0C);
    self->mUnkC0C = v29;
    u32 v30 = At<u32>(a1, 0xC10);
    self->mUnkC14 = 0x0;
    self->mUnkCB8 = self;
    self->mUnkCC8 = 0x0;
    self->mUnkCD0 = 0x0;
    self->mUnkC10 = v30;
    self->mUnkCC0 = G_7100E72F20;
    u32 v31 = (u32)At<u8>(a1, 0xCE4);
    self->mUnkCE4 = (u8)v31;
    u32 v32 = (u32)At<u8>(a1, 0xCE4);
    if (!(v32 == 0)) {
        u64 v33 = At<u64>(a1, 0xCD8);
        u32 v34 = At<u32>(a1, 0xCE0);
        self->mUnkCE0 = v34;
        self->mUnkCD8 = v33;
    }
    f32 v35 = At<f32>(a1, 0xCE8);
    self->mUnkCE8 = v35;
    u32 v36 = (u32)At<u8>(a1, 0xD04);
    self->mUnkD04 = (u8)v36;
    u32 v37 = (u32)At<u8>(a1, 0xD04);
    if (!(v37 == 0)) {
        u64 v38 = At<u64>(a1, 0xCEC);
        u64 v39 = At<u64>(a1, 0xCF4);
        u64 v40 = At<u64>(a1, 0xCFC);
        At<u64>(self, 0xCF4) = v39;
        At<u64>(self, 0xCFC) = v40;
        At<u64>(self, 0xCEC) = v38;
    }
    self->mUnkD10 = 0x0;
    self->mUnkD08 = 0x0;
    u32 v41 = (u32)At<u8>(a1, 0xD11);
    self->mUnkD11 = (u8)v41;
    u32 v42 = (u32)At<u8>(a1, 0xD12);
    self->mUnkD12 = (u8)v42;
    u32 v43 = (u32)At<u8>(a1, 0xD13);
    self->mUnkD13 = (u8)v43;
    u32 v44 = (u32)At<u8>(a1, 0xD14);
    self->mUnkD15 = 0x0;
    self->mUnkD14 = (u8)v44;
    u64 v45 = At<u64>(a1, 0x8);
    u64 m8;
    if (v45 != 0) {
        u64 v46 = self->mUnk00;  // cold
        At<u8>(loc8, 0x51C) = 0x0;  // cold
        At<u32>(loc8, 0x10) = 0x0;  // cold
        At<u32>(loc8, 0x518) = 0x0;  // cold
        At<void*>(loc8, 0x578) = (loc8 + 0x524);  // cold
        At<u64>(loc8, 0x0) = v46;  // cold
        At<u32>(loc8, 0x520) = 0x0;  // cold
        At<u64>(loc8, 0x580) = 0x7F7FFFFF00000000;  // cold
        At<u32>(loc8, 0x8) = 0xFFFFFFFF;  // cold
        At<u32>(loc8, 0x588) = 0x3F800000;  // cold
        At<u64>(loc8, 0x568) = 0x0;  // cold
        At<u64>(loc8, 0x570) = 0x0;  // cold
        new ((loc8 + 0x590)) Result(Fn_71005E9B50((loc8 + 0x0)));  // cold
        Fn_71005E9A7C((u8*)self + 0x8, (loc8 + 0x590));  // cold
        Fn_71005E99C0((loc8 + 0x590));  // cold
        u64 r3 = Fn_b5_Dtor5E9974((loc8 + 0x0));  // cold
        u64 v47 = At<u64>(a1, 0x8);  // cold
        u64 v48 = self->mUnk08;  // cold
        u32 v49 = At<u32>((void*)v47, 0x8);  // cold
        At<u32>((void*)v48, 0x8) = v49;  // cold
        m8 = r3;  // cold
    } else {
        m8 = (u64)(u64)self;
    }

}
