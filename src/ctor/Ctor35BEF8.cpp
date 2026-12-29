// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710029060C(u64, u64, void*) __asm__("Fn_710029060C");

struct Obj35BEF8 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x19];
    u8 mUnk7D;  // 0x7D
};

u64 Init35BEF8(Obj35BEF8* self, u64 a1, u64 a2);

// 0x710035BEF8
u64 Init35BEF8(Obj35BEF8* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x68];
    u64 field50 = self->mUnk50;
    u64 method = At<u64>(At<u64>(field50, 0), 0x30);
    u64 made2 = ((u64 (*)(u64, u64, u64))method)(field50, a1, a2);
    u64 field502 = self->mUnk50;
    u8* inner = loc8;
    asm volatile("" : "+r"(inner));
    At<u8>(loc8, 4) = 0xFF;
    u64 same = a1;
    asm volatile("" : "+r"(same));
    At<u32>(loc8, 6) = 0x10000;
    At<u64>(loc8, 0xC) = 0;
    u32 value14 = (s32)(s16)At<u16>(field502, 0x14);
    At<u64>(loc8, 0x28) = field502;
    At<u64>(loc8, 0x30) = a2;
    u64 field30 = self->mUnk30;
    asm volatile("" : : : "memory");
    At<u16>(loc8, 0x20) = 0;
    asm volatile("" : : : "memory");
    At<u64>(loc8, 0x58) = 0;
    asm volatile("" : : : "memory");
    At<u64>(loc8, 0x18) = a1;
    asm volatile("" : : : "memory");
    At<u32>(loc8, 0) = value14;
    At<u64>(loc8, 0x38) = field30;
    At<u64>(loc8, 0x40) = 0;
    asm volatile("" : : : "memory");
    At<u8>(loc8, 5) = (u8)self->mUnk7D;
    u32 field60 = self->mUnk60;
    asm volatile("" : : : "memory");
    At<u64>(loc8, 0x48) = 0;
    At<u64>(loc8, 0x50) = 0;
    At<u32>(loc8, 0x60) = field60;
    At<u8>(loc8, 0xA) = 1;
    u64 made3 = ((u64 (*)(u64, u64, void*))Fn_710029060C)(made2, same, inner);
    if (made3 != 0) {
        u64 method2 = At<u64>(self->mUnk00, 0x90);
        ((void (*)(void*, u64, u64))method2)(self, a1, made3);
    }
    u64 value50 = At<u64>(loc8, 0x50);
    u64 field40 = self->mUnk40;
    if (field40 != value50) {
        if (field40 != 0) {  // count 700
            u32 second = At<u32>(field40, 8);
            At<u32>(field40, 8) = second - 1;
            if ((s32)second <= 1) {
                u64 method3 = At<u64>(At<u64>(field40, 0), 8);  // count 200
                ((void (*)(u64))method3)(field40);  // count 200
            }
        }
        self->mUnk40 = value50;  // count 400
        if (value50 != 0) {  // count 400
            u32 inner2 = At<u32>(value50, 8) + 1;
            At<u32>(value50, 8) = inner2;
        }
    }
    return 0;
}
