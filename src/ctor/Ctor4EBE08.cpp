// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

u64 SmallBufs4EC0D0_Release(void*) __asm__("_ZN15SmallBufs4EC0D07ReleaseEv");

struct Obj4EBE08 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x18];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x28];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x18];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x20];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x198];
    u64 mUnk2B0;  // 0x2B0
    u8 mPad2B8[0x8];
    u64 mUnk2C0;  // 0x2C0
    u8 mPad2C8[0x68];
    u64 mUnk330;  // 0x330
    u8 mPad338[0x8];
    u64 mUnk340;  // 0x340
};

void Fn_71004EBE08(Obj4EBE08* self) __asm__("Fn_71004EBE08");

// 0x71004EBE08
void Fn_71004EBE08(Obj4EBE08* self) {
    u64 v0 = self->mUnk340;
    if (self->mUnk330 != v0) {
        if (v0 != 0) {
            HeapFree((void*)v0);
        }
    } else {
        At<void*>(self, 0x330) = (u8*)self + 0x328;
    }
    u64 v8 = self->mUnk2C0;
    if (self->mUnk2B0 != v8) {
        if (v8 != 0) {
            HeapFreeSel((void*)v8);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x2B0) = (u8*)self + 0x2A8;
    }
    SmallBufs4EC0D0_Release((u8*)self + 0x138);
    u64 v16 = self->mUnk110;
    if (self->mUnk100 != v16) {
        if (v16 != 0) {
            HeapFree((void*)v16);
        }
    } else {
        At<void*>(self, 0x100) = (u8*)self + 0xF8;
    }
    u64 v24 = self->mUnkD8;
    if (self->mUnkC8 != v24) {
        if (v24 != 0) {
            HeapFree((void*)v24);
        }
    } else {
        At<void*>(self, 0xC8) = (u8*)self + 0xC0;
    }
    u64 v32 = self->mUnkA8;
    if (self->mUnk98 != v32) {
        if (v32 != 0) {
            HeapFree((void*)v32);
        }
    } else {
        At<void*>(self, 0x98) = (u8*)self + 0x90;
    }
    u64 v40 = self->mUnk68;
    if (self->mUnk58 != v40) {
        if (v40 != 0) {
            HeapFree((void*)v40);
        }
    } else {
        At<void*>(self, 0x58) = (u8*)self + 0x50;
    }
    u64 v48 = self->mUnk38;
    if (self->mUnk28 != v48) {
        if (v48 == 0) {
            return;
        }
        HeapFree((void*)v48);
        return;
    }
    At<void*>(self, 0x28) = (u8*)self + 0x20;
}
