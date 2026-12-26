// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Insert(void*, u64, u64, u64) __asm__("Fn_7100039430");
void Fn_7100039660(void*, u64, u64, u64) __asm__("Fn_7100039660");
void Fn_7100039914(void*, u64, u64, u64) __asm__("Fn_7100039914");
void Fn_710050C818(u64, u64) __asm__("Fn_710050C818");
void Fn_710122A3B0(u64) __asm__("Fn_710122A3B0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1229918 {
    u8 mPad00[0x30];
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
    RawMemcpy(self, a1, 0x30);
    void* m30;
    void* m31;
    if ((u64)self == (u64)a1) {
        m30 = self;
        m31 = a1;
    } else {
        self->mUnk38 = 0;
        self->mUnk30 = 0;
        self->mUnk60 = 0;
        u8* t0 = (u8*)((u64)((u64)self + 0x1828ull));
        u8* t1 = (u8*)((u64)((u64)a1 + 0x1828ull));
        u64 v0 = At<u64>(a1, 0x70);
        u64 v1 = (u64)(s32)At<u32>(a1, 0x30);
        Insert((u8*)self + 0x30, self->mUnk70, v0, v0 + (v1 << 3));
        self->mUnk78 = 0;
        self->mUnk80 = 0;
        self->mUnk988 = 0;
        u64 v3 = self->mUnk998;
        u64 v4 = At<u64>(a1, 0x998);
        u64 v5 = (u64)(s32)At<u32>(a1, 0x78);
        u64 t3 = v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x90u;
        Fn_7100039660((u8*)self + 0x78, v3, v4, t3);
        self->mUnk9A0 = 0;
        u64 v6 = self->mUnkC00;
        self->mUnk9A8 = 0;
        self->mUnkBF0 = 0;
        u64 v7 = At<u64>(a1, 0xC00);
        u64 v8 = (u64)(s32)At<u32>(a1, 0x9A0);
        u64 t4 = v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xCu;
        Fn_7100039914((u8*)self + 0x9A0, v6, v7, t4);
        self->mUnkC08 = At<u32>(a1, 0xC08);
        if (((u32)At<u8>(t1, 0)) == 0) {
            if (((u32)At<u8>(t0, 0)) != 0) {
                Fn_710122A3B0((u64)((u64)self + 0xC10));  // cold
            }
            At<u8>(t0, 0) = 0;
        } else {
            Fn_710050C818((u64)((u64)self + 0xC10), (u64)((u64)a1 + 0xC10));
        }
        u64 t5 = (u64)self + 0x1830ull;
        if (((u32)At<u8>(t1, 0xC20)) == 0) {
            if (((u32)At<u8>(t0, 0xC20)) != 0) {
                Fn_710122A3B0(t5);  // cold
            }
            At<u8>(t0, 0xC20) = 0;
        } else {
            Fn_710050C818(t5, (u64)a1 + 0x1830ull);
        }
        m30 = self;
        m31 = a1;
    }
    u8* t7 = (u8*)((u64)((u64)m30 + 0x2450ull));
    u8* t8 = (u8*)((u64)((u64)m31 + 0x2450ull));
    u32 v14 = At<u16>(t8, 0);
    At<u8>(t7, 0x2) = At<u8>(t8, 0x2);
    At<u16>(t7, 0) = (u16)v14;
    return m30;
}
