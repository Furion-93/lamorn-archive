// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100039430(u64, u64, u64, u64) __asm__("Fn_7100039430");
void Fn_7100039660(u64, u64, u64, u64) __asm__("Fn_7100039660");
void Fn_7100039914(u64, u64, u64, u64) __asm__("Fn_7100039914");

struct Obj122A410 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x24];
    u32 mUnk30;  // 0x30
    u8 mPad34[0xC];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x904];
    u32 mUnk958;  // 0x958
    u8 mPad95C[0xC];
    u64 mUnk968;  // 0x968
    u32 mUnk970;  // 0x970
    u8 mPad974[0x4];
    u32 mUnk978;  // 0x978
    u8 mPad97C[0x244];
    u32 mUnkBC0;  // 0xBC0
    u8 mPadBC4[0xC];
    u64 mUnkBD0;  // 0xBD0
    u32 mUnkBD8;  // 0xBD8
    u8 mPadBDC[0x4];
    u32 mUnkBE0;  // 0xBE0
    u8 mPadBE4[0x4];
    u32 mUnkBE8;  // 0xBE8
    u8 mPadBEC[0x24];
    u32 mUnkC10;  // 0xC10
    u8 mPadC14[0xC];
    u64 mUnkC20;  // 0xC20
    u32 mUnkC28;  // 0xC28
    u8 mPadC2C[0x4];
    u32 mUnkC30;  // 0xC30
    u8 mPadC34[0x904];
    u32 mUnk1538;  // 0x1538
    u8 mPad153C[0xC];
    u64 mUnk1548;  // 0x1548
    u32 mUnk1550;  // 0x1550
    u8 mPad1554[0x4];
    u32 mUnk1558;  // 0x1558
    u8 mPad155C[0x244];
    u32 mUnk17A0;  // 0x17A0
    u8 mPad17A4[0xC];
    u64 mUnk17B0;  // 0x17B0
    u32 mUnk17B8;  // 0x17B8
    u8 mPad17BC[0x4];
    u32 mUnk17C0;  // 0x17C0
    u8 mPad17C4[0x4];
    u32 mUnk17C8;  // 0x17C8
    u8 mPad17CC[0x24];
    u32 mUnk17F0;  // 0x17F0
    u8 mPad17F4[0xC];
    u64 mUnk1800;  // 0x1800
    u32 mUnk1808;  // 0x1808
    u8 mPad180C[0x4];
    u32 mUnk1810;  // 0x1810
    u8 mPad1814[0x904];
    u32 mUnk2118;  // 0x2118
    u8 mPad211C[0xC];
    u64 mUnk2128;  // 0x2128
    u32 mUnk2130;  // 0x2130
    u8 mPad2134[0x4];
    u32 mUnk2138;  // 0x2138
    u8 mPad213C[0x244];
    u32 mUnk2380;  // 0x2380
    u8 mPad2384[0xC];
    u64 mUnk2390;  // 0x2390
};

void* Init122A410(Obj122A410* self, u8* a1);

// 0x710122A410
void* Init122A410(Obj122A410* self, u8* a1) {
    void* m3;
    void* m2;
    if ((u64)(u64)self == (u64)a1) {
        m3 = a1;
        m2 = self;
    } else {
        self->mUnk00 = 0x0;
        u64 v0 = self->mUnk40;
        self->mUnk08 = 0x0;
        self->mUnk30 = 0x0;
        u64 v1 = At<u64>(a1, 0x40);
        u64 v2 = (u64)(s32)At<u32>(a1, 0x0);
        u64 t0 = (u64)(v1 + (v2 << 3));
        Fn_7100039430((u64)(u64)self, v0, v1, t0);
        self->mUnk48 = 0x0;
        self->mUnk50 = 0x0;
        self->mUnk958 = 0x0;
        u64 v3 = self->mUnk968;
        u64 v4 = At<u64>(a1, 0x968);
        u64 v5 = (u64)(s32)At<u32>(a1, 0x48);
        u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x90u);
        Fn_7100039660((u64)(u64)(u8*)self + 0x48, v3, v4, t1);
        self->mUnk970 = 0x0;
        u64 v6 = self->mUnkBD0;
        self->mUnk978 = 0x0;
        self->mUnkBC0 = 0x0;
        u64 v7 = At<u64>(a1, 0xBD0);
        u64 v8 = (u64)(s32)At<u32>(a1, 0x970);
        u64 t2 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xCu);
        Fn_7100039914((u64)(u64)(u8*)self + 0x970, v6, v7, t2);
        u32 v9 = At<u32>(a1, 0xBD8);
        self->mUnkBE0 = 0x0;
        self->mUnkBE8 = 0x0;
        u64 v10 = self->mUnkC20;
        self->mUnkC10 = 0x0;
        self->mUnkBD8 = v9;
        u64 v11 = At<u64>(a1, 0xC20);
        u64 v12 = (u64)(s32)At<u32>(a1, 0xBE0);
        u64 t3 = (u64)(v11 + (v12 << 3));
        Fn_7100039430((u64)(u64)(u8*)self + 0xBE0, v10, v11, t3);
        self->mUnkC28 = 0x0;
        u64 v13 = self->mUnk1548;
        self->mUnkC30 = 0x0;
        self->mUnk1538 = 0x0;
        u64 v14 = At<u64>(a1, 0x1548);
        u64 v15 = (u64)(s32)At<u32>(a1, 0xC28);
        u64 t4 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x90u);
        Fn_7100039660((u64)(u64)(u8*)self + 0xC28, v13, v14, t4);
        self->mUnk1550 = 0x0;
        u64 v16 = self->mUnk17B0;
        self->mUnk1558 = 0x0;
        u64 t5 = (u64)((u64)(u64)((u8*)self + 0x48) + 0x1508ull);
        self->mUnk17A0 = 0x0;
        u64 v17 = At<u64>(a1, 0x17B0);
        u64 v18 = (u64)(s32)At<u32>(a1, 0x1550);
        u64 t6 = (u64)(v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0xCu);
        Fn_7100039914(t5, v16, v17, t6);
        u32 v19 = At<u32>(a1, 0x17B8);
        self->mUnk17B8 = v19;
        self->mUnk17C0 = 0x0;
        self->mUnk17C8 = 0x0;
        u64 v20 = self->mUnk1800;
        self->mUnk17F0 = 0x0;
        u64 t7 = (u64)((u64)(u64)((u8*)self + 0x48) + 0x1778ull);
        u64 v21 = At<u64>(a1, 0x1800);
        u64 v22 = (u64)(s32)At<u32>(a1, 0x17C0);
        u64 t8 = (u64)(v21 + (v22 << 3));
        Fn_7100039430(t7, v20, v21, t8);
        self->mUnk1808 = 0x0;
        u64 v23 = self->mUnk2128;
        self->mUnk1810 = 0x0;
        u64 t9 = (u64)((u64)(u64)((u8*)self + 0x48) + 0x17C0ull);
        self->mUnk2118 = 0x0;
        u64 v24 = At<u64>(a1, 0x2128);
        u64 v25 = (u64)(s32)At<u32>(a1, 0x1808);
        u64 t10 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x90u);
        Fn_7100039660(t9, v23, v24, t10);
        self->mUnk2130 = 0x0;
        u64 v26 = self->mUnk2390;
        self->mUnk2138 = 0x0;
        u64 t11 = (u64)((u64)(u64)((u8*)self + 0x48) + 0x20E8ull);
        self->mUnk2380 = 0x0;
        u64 v27 = At<u64>(a1, 0x2390);
        u64 v28 = (u64)(s32)At<u32>(a1, 0x2130);
        u64 t12 = (u64)(v27 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0xCu);
        Fn_7100039914(t11, v26, v27, t12);
        m3 = a1;
        m2 = self;
    }
    u32 v29 = At<u32>((void*)m3, 0x2398);
    At<u32>((void*)m2, 0x2398) = v29;
    return m2;
}
