// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");
void Free(u64) __asm__("_Z4FreePv");

struct ObjCEF050 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x90];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x34];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
};

u64 Fn_7100CEF050(ObjCEF050* self) __asm__("Fn_7100CEF050");

// 0x7100CEF050
u64 Fn_7100CEF050(ObjCEF050* self) {
    u64 value = self->mUnk130;
    if (self->mUnkF8 != 0 && value != 0) {
        u8* at12C = (u8*)self + 0x12C;  // warm 1
        u8* atFC = (u8*)self + 0xFC;  // warm 1
        u64 field138 = self->mUnk138;  // warm 1
        for (;;) {  // warm 1
            u64 inner = 16 + value;
            value = inner == (u64)at12C ? (u64)atFC : inner;
            asm volatile("" : : : "memory");
            if (value == field138) {
                break;
            }
        }
    }
    Free(self->mUnk60);
    u64 field50 = self->mUnk50;
    if (field50 != 0) {
        self->mUnk50 = 0;  // cold
        u64 method = At<u64>(At<u64>(field50, 0), 8);  // cold
        ((void (*)(u64))method)(field50);  // cold
    }
    u64 field48 = self->mUnk48;
    if (field48 != 0) {
        self->mUnk48 = 0;  // cold
        u64 method2 = At<u64>(At<u64>(field48, 0), 8);  // cold
        ((void (*)(u64))method2)(field48);  // cold
    }
    u64 field40 = self->mUnk40;
    if (field40 != 0) {
        self->mUnk40 = 0;  // cold
        u64 method3 = At<u64>(At<u64>(field40, 0), 8);  // cold
        ((void (*)(u64))method3)(field40);  // cold
    }
    u64 field38 = self->mUnk38;  // count 100000
    if (field38 != 0) {  // count 100000
        self->mUnk38 = 0;  // cold
        u64 method4 = At<u64>(At<u64>(field38, 0), 8);  // cold
        ((void (*)(u64))method4)(field38);  // cold
    }
    return Fn_71002ED5C4(self);
}
