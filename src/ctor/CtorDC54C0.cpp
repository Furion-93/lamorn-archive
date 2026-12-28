// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// build-flags: -falign-loops=16
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyOwner[] __asm__("g_7101825338");

struct ObjDC54C0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

u32 InitDC54C0(ObjDC54C0* self, u8* a1);

// 0x7100DC54C0
u32 InitDC54C0(ObjDC54C0* self, u8* a1) {
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 before = self->mUnk10;  // count 5
        ((void (*)(u64))VtableEntry(before, 0x8))(before);  // count 5
    }
    self->mUnk08 = 0;
    At<void*>(self, 0x10) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u64 source = At<u64>(a1, 0);
    u32 valid;
    if (source == 0) {
        ADD_REF_COUNT(kEmptyOwner);  // count 20
        u64 v5 = self->mUnk08;  // count 20
        self->mUnk20 = 0;  // count 20
        self->mUnk28 = 0;  // count 20
        if (v5 != 0) {  // count 20
            if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {  // count 20
                u64 held = self->mUnk10;  // warm 2
                ((void (*)(u64))VtableEntry(held, 0x8))(held);  // warm 2
            }
            self->mUnk08 = 0;  // warm 10
            At<void*>(self, 0x10) = kEmptyOwner;  // warm 10
            ADD_REF_COUNT(kEmptyOwner);  // warm 10
        }
        self->mUnk18 = 0;  // warm 1
        if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {  // warm 1
            ((void (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // warm 1
        }
        valid = 1;  // warm 1
    } else {
        u32 found;
        if ((At<u8>(source, 0x11) & 4) == 0) {
            found = 0;  // cold
        } else {
            u32 size = At<u32>(source, 0xA8);
            u32 there;
            if (size == 0) {
                there = 0;  // cold
            } else {
                u32 width = At<u32>(a1, 0x14);
                u32 height = At<u32>(a1, 0x18);
                At<u32>(self, 0x20) = size;
                At<u32>(self, 0x24) = width;
                self->mUnk28 = height;
                if (self->mUnk08 != At<u64>(a1, 0)) {
                    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
                        u64 old = self->mUnk10;  // count 5
                        ((void (*)(u64))VtableEntry(old, 0x8))(old);  // count 5
                    }
                    self->mUnk08 = At<u64>(a1, 0);
                    u64 owner = At<u64>(a1, 0x8);
                    self->mUnk10 = owner;
                    ADD_REF_COUNT(owner);
                }
                u32 total = height * size;
                At<u32>(self, 0x18) = width * size;
                At<u32>(self, 0x1C) = total;
                there = 1;
            }
            found = there;
        }
        valid = found;
    }
    return valid;
}
