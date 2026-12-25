// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100039430(void*, u64, u64, u64) __asm__("Fn_7100039430");
void Fn_7100039660(void*, u64, u64, u64) __asm__("Fn_7100039660");
void Fn_7100039914(void*, u64, u64, u64) __asm__("Fn_7100039914");
void Fn_710050C818(u64, u64) __asm__("Fn_710050C818");
void Fn_710122A3B0(u64) __asm__("Fn_710122A3B0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1229918 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x24];
    u32 mUnk60;  // 0x60
    u8 mPad64[0xC];
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x904];
    u32 mUnk988;  // 0x988
    u8 mPad98C[0xC];
    u64 mUnk998;  // 0x998
    u32 mUnk9A0;  // 0x9A0
    u8 mPad9A4[0x4];
    u32 mUnk9A8;  // 0x9A8
    u8 mPad9AC[0x244];
    u32 mUnkBF0;  // 0xBF0
    u8 mPadBF4[0xC];
    u64 mUnkC00;  // 0xC00
    u32 mUnkC08;  // 0xC08
};

void* Init1229918(Obj1229918* self, u8* a1);

// 0x7101229918
void* Init1229918(Obj1229918* self, u8* a1) {
    Fn_memcpy(self, a1, 0x30);
    void* m30;
    void* m31;
    if ((u64)(u64)self == (u64)a1) {
        m30 = self;
        m31 = a1;
    } else {
        self->mUnk38 = 0x0;
        self->mUnk30 = 0x0;
        self->mUnk60 = 0x0;
        u64 t0 = (u64)((u64)(u64)self + 0x1828ull);
        u64 t1 = (u64)((u64)a1 + 0x1828ull);
        u64 v0 = At<u64>(a1, 0x70);
        u64 v1 = (u64)(s32)At<u32>(a1, 0x30);
        u64 v2 = self->mUnk70;
        u64 t2 = (u64)(v0 + (v1 << 3));
        Fn_7100039430((u8*)self + 0x30, v2, v0, t2);
        self->mUnk78 = 0x0;
        self->mUnk80 = 0x0;
        self->mUnk988 = 0x0;
        u64 v3 = self->mUnk998;
        u64 v4 = At<u64>(a1, 0x998);
        u64 v5 = (u64)(s32)At<u32>(a1, 0x78);
        u64 t3 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x90u);
        Fn_7100039660((u8*)self + 0x78, v3, v4, t3);
        self->mUnk9A0 = 0x0;
        u64 v6 = self->mUnkC00;
        self->mUnk9A8 = 0x0;
        self->mUnkBF0 = 0x0;
        u64 v7 = At<u64>(a1, 0xC00);
        u64 v8 = (u64)(s32)At<u32>(a1, 0x9A0);
        u64 t4 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xCu);
        Fn_7100039914((u8*)self + 0x9A0, v6, v7, t4);
        u32 v9 = At<u32>(a1, 0xC08);
        self->mUnkC08 = v9;
        u32 v10 = (u32)At<u8>((void*)t1, 0x0);
        if (v10 == 0) {
            u32 v11 = (u32)At<u8>((void*)t0, 0x0);
            if (v11 != 0) {
                Fn_710122A3B0((u64)((u64)self + 0xC10));  // cold
            }
            At<u8>((void*)t0, 0x0) = 0x0;
        } else {
            Fn_710050C818((u64)((u64)self + 0xC10), (u64)((u64)a1 + 0xC10));
        }
        u64 t5 = (u64)((u64)(u64)self + 0x1830ull);
        u32 v12 = (u32)At<u8>((void*)t1, 0xC20);
        if (v12 == 0) {
            u32 v13 = (u32)At<u8>((void*)t0, 0xC20);
            if (v13 != 0) {
                Fn_710122A3B0(t5);  // cold
            }
            At<u8>((void*)t0, 0xC20) = 0x0;
        } else {
            u64 t6 = (u64)((u64)(u64)a1 + 0x1830ull);
            Fn_710050C818(t5, t6);
        }
        m30 = self;
        m31 = a1;
    }
    u64 t7 = (u64)((u64)(u64)m30 + 0x2450ull);
    u64 t8 = (u64)((u64)(u64)m31 + 0x2450ull);
    u32 v14 = (u32)At<u16>((void*)t8, 0x0);
    u32 v15 = (u32)At<u8>((void*)t8, 0x2);
    At<u8>((void*)t7, 0x2) = (u8)v15;
    At<u16>((void*)t7, 0x0) = (u16)v14;
    return m30;
}
