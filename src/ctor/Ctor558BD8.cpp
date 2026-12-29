// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct Obj558BD8 {
    u8 mPad00[0x36];
    u8 mUnk36;  // 0x36
    u8 mPad37[0x1];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x37];
    u64 mUnk88;  // 0x88
};

void Fn_7100558BD8(Obj558BD8* self) __asm__("Fn_7100558BD8");

// 0x7100558BD8
void Fn_7100558BD8(Obj558BD8* self) {
    u64 item = self->mUnk88;
    if (item == 0 || self->mUnk50 == 0 || (self->mUnk36 & 4) == 0)
        return;
    u64 owner = self->mUnk48;
    if (owner == 0) {
        if (self->mUnk40 == 0)
            return;
        u8* asset = (u8*)self + 0x38;
        asm volatile("" : "+r"(asset));
        u64 slot = 56 + At<u64>(asset, 0);
        u64 loaded = __atomic_load_n(&At<u64>(slot, 0), __ATOMIC_ACQUIRE);
        if (loaded == 0 || At<u64>(loaded, 0) == 0)
            return;
        owner = At<u64>(AssetRef_Get(asset), 8);
        self->mUnk48 = owner;
        if (owner == 0)
            return;
        item = self->mUnk88;
    }
    self->mUnk88 = 0;
    if (At<u64>(owner, 0x30) != (u64)self) {
        if (item != 0) {  // cold
            u64 method = At<u64>(At<u64>(item, 0), 8);
            ((void (*)(u64))method)(item);
        }
    } else {
        u64 current = At<u64>(owner, 0x28);
        At<u64>(owner, 0x30) = 0;
        if (current != item) {
            At<u64>(owner, 0x28) = item;
            item = current;
            if (current != 0) {
                u64 method = At<u64>(At<u64>(item, 0), 8);  // cold
                ((void (*)(u64))method)(item);  // cold
            }
        }
    }
    u64 left = self->mUnk88;
    if (left != 0) {
        self->mUnk88 = 0;  // count 200
        u64 method = At<u64>(At<u64>(left, 0), 8);  // count 200
        ((void (*)(u64))method)(left);  // count 200
    }
    self->mUnk36 = (u8)(self->mUnk36 & 0xFFFFFFFB);
}
