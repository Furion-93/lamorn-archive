// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71000F6984(void*) __asm__("Fn_71000F6984");
void Fn_710016BDA0(void*) __asm__("Fn_710016BDA0");
void Fn_7100D59E90(void*) __asm__("Fn_7100D59E90");
void Fn_7100D5A838(void*) __asm__("Fn_7100D5A838");
u64 Fn_7100D5F034(void*) __asm__("Fn_7100D5F034");
void Free(u64) __asm__("_Z4FreePv");

struct Obj17950 {
    u8 mPad00[0x638];
    u64 mUnk638;  // 0x638
    u8 mPad640[0x340];
    u64 mUnk980;  // 0x980
    u8 mPad988[0x8];
    u64 mUnk990;  // 0x990
    u8 mPad998[0x8];
    u64 mUnk9A0;  // 0x9A0
    u8 mPad9A8[0x5F0];
    u64 mUnkF98;  // 0xF98
    u8 mPadFA0[0x8];
    u64 mUnkFA8;  // 0xFA8
};

u64 Fn_7100017950(Obj17950* self) __asm__("Fn_7100017950");

// 0x7100017950
u64 Fn_7100017950(Obj17950* self) {
    Fn_71000F6984((u8*)self + 0x868);
    Fn_7100D59E90((u8*)self + 0xFB0);
    if ((s32)DROP_REF_COUNT(self->mUnkFA8) <= 0) {
        u64 v1 = self->mUnkFA8;
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
    }
    Free(self->mUnkF98);
    Fn_7100D5A838((u8*)self + 0x9B0);
    if ((s32)DROP_REF_COUNT(self->mUnk9A0) <= 0) {
        u64 v6 = self->mUnk9A0;  // warm 1
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk990) <= 0) {
        u64 v10 = self->mUnk990;  // cold
        ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk980) <= 0) {
        u64 v14 = self->mUnk980;  // cold
        ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
    }
    Fn_710016BDA0((u8*)self + 0x868);
    if ((s32)DROP_REF_COUNT(self->mUnk638) <= 0) {
        u64 v18 = self->mUnk638;  // warm 1
        ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // warm 1
    }
    return Fn_7100D5F034(self);
}
