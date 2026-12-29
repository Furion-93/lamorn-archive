// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2B33E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u16 mUnk14;  // 0x14
    u8 mUnk16;  // 0x16
    u8 mPad17[0x1];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x78];
    u8 mUnkE0;  // 0xE0
};

struct Arg1_2B33E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u16 mUnk14;  // 0x14
    u8 mUnk16;  // 0x16
    u8 mPad17[0x1];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x78];
    u8 mUnkE0;  // 0xE0
};

void* Fn_71002B33E8(Obj2B33E8* self, Arg1_2B33E8* a1) __asm__("Fn_71002B33E8");

// 0x71002B33E8
void* Fn_71002B33E8(Obj2B33E8* self, Arg1_2B33E8* a1) {
    alignas(8) u8 loc8[0x78];
    if ((u64)self != (u64)a1) {
        u64 first = At<u64>(a1, 0);
        u64 second = At<u64>(a1, 8);
        self->mUnk00 = first;
        self->mUnk08 = second;
        self->mUnk10 = At<u32>(a1, 0x10);
        self->mUnk14 = (u16)At<u16>(a1, 0x14);
        self->mUnk16 = (u8)At<u8>(a1, 0x16);
        u64 value18 = At<u64>(a1, 0x18);
        u64 value20 = At<u64>(a1, 0x20);
        self->mUnk18 = value18;
        self->mUnk20 = value20;
        u64 value28 = At<u64>(a1, 0x28);
        u64 value30 = At<u64>(a1, 0x30);
        self->mUnk28 = value28;
        self->mUnk30 = value30;
        u64 value38 = At<u64>(a1, 0x38);
        u64 value40 = At<u64>(a1, 0x40);
        self->mUnk38 = value38;
        self->mUnk40 = value40;
        u64 value48 = At<u64>(a1, 0x48);
        u64 value50 = At<u64>(a1, 0x50);
        self->mUnk48 = value48;
        self->mUnk50 = value50;
        u64 value58 = At<u64>(a1, 0x58);
        u64 value60 = At<u64>(a1, 0x60);
        self->mUnk58 = value58;
        self->mUnk60 = value60;
        u64 value68 = At<u64>(a1, 0x68);
        asm("" : "+r"(value68));
        u32 valueE0 = At<u8>(a1, 0xE0);
        At<u64>(loc8, 0) = value68;
        At<u64>(loc8, 8) = At<u64>(a1, 0x70);
        u32 value78 = At<u32>(a1, 0x78);
        u64 value7C = At<u64>(a1, 0x7C);
        At<u32>(loc8, 0x60) = At<u32>(a1, 0xC8);
        At<u32>(loc8, 0x10) = value78;
        At<u64>(loc8, 0x14) = value7C;
        u64 value84 = At<u64>(a1, 0x84);
        u32 value8C = At<u32>(a1, 0x8C);
        At<u64>(loc8, 0x1C) = value84;
        At<u32>(loc8, 0x24) = value8C;
        u64 value90 = At<u64>(a1, 0x90);
        At<u64>(loc8, 0x28) = value90;
        At<u64>(loc8, 0x30) = At<u64>(a1, 0x98);
        u32 valueA0 = At<u32>(a1, 0xA0);
        u64 valueA4 = At<u64>(a1, 0xA4);
        At<u32>(loc8, 0x38) = valueA0;
        asm volatile("" : : : "memory");
        At<u64>(loc8, 0x3C) = valueA4;
        u64 valueAC = At<u64>(a1, 0xAC);
        u32 valueB4 = At<u32>(a1, 0xB4);
        At<u64>(loc8, 0x44) = valueAC;
        At<u32>(loc8, 0x4C) = valueB4;
        u64 valueB8 = At<u64>(a1, 0xB8);
        At<u64>(loc8, 0x50) = valueB8;
        At<u64>(loc8, 0x58) = At<u64>(a1, 0xC0);
        u64 valueCC = At<u64>(a1, 0xCC);
        u64 valueD4 = At<u64>(a1, 0xD4);
        asm volatile("" : : : "memory");
        At<u64>(loc8, 0x64) = valueCC;
        At<u64>(loc8, 0x6C) = valueD4;
        At<u32>(loc8, 0x74) = At<u32>(a1, 0xDC);
        RawMemcpy((u8*)self + 0x68, loc8, 0x78);
        self->mUnkE0 = (u8)valueE0;
    }
    return (void*)(self);
}
