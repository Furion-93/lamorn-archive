// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100215B00[] __asm__("g_7100215B00");
Result Fn_CallbackOwner4CC270_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback");

struct ObjC0B164 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
};

void InitC0B164(ObjC0B164* self, u64 a1);

// 0x7100C0B164
void InitC0B164(ObjC0B164* self, u64 a1) {  // hot
    alignas(8) u8 added[0x8];
    alignas(8) u8 callback[0x20];
    u64 first = self->mUnk48;
    if (first != 0) {
        u32 on = (self->mUnk1C & 0xF8) == 0xD8;
        ((void (*)(u64, void*, u64))VtableEntry(first, 0x10))(first, (u8*)self + 0x40, on);
    }
    u64 second = self->mUnk88;
    if (second != 0) {
        u32 on = (self->mUnk1C & 0xF8) == 0xD8;
        ((void (*)(u64, void*, u64))VtableEntry(second, 0x10))(second, (u8*)self + 0x80, on);
    }
    u32 state = self->mUnk1C & 0xF8;
    u64 held = self->mUnkC0;
    if (state == 0xD8) {
        if (held == 0) {
            u64 slot = (u32)self->mUnkC8 & 0x1FFFFu;
            u8* t6 = (u8*)((Stride<16>*)a1 + slot);
            u64 target = At<u64>(t6 + 0x570160, 0);
            ((void (*)(u64))VtableEntry(target, 0x10))(target);
            At<void*>(callback, 0) = self;
            At<void*>(callback, 0x8) = G_7100215B00;
            At<u64>(callback, 0x10) = 0;
            At<u64>(callback, 0x18) = 0;
            new (added) Result(Fn_CallbackOwner4CC270_AddCallback(target, callback));
            u64 now = At<u64>(added, 0);
            u64 old = self->mUnkC0;
            if (old != now) {
                self->mUnkC0 = now;
                if (old != 0) {
                    ((u64 (*)(u64))VtableEntry(old, 8))(old);  // warm 10
                }
            }
        }
        return;
    } else {
        if (held != 0) {  // count 20000
            self->mUnkC0 = 0;
            u64 v19 = (u64)VtableEntry(held, 0x8);
            ((u64 (*)(u64, u64))v19)(held, v19);
            return;
        }
    }
}
