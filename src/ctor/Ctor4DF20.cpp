// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710004E040(void*, void*, u64) __asm__("Fn_710004E040");

struct Obj4DF20 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u8 mUnk2C;  // 0x2C
    u8 mUnk2D;  // 0x2D
    u16 mUnk2E;  // 0x2E
    u16 mUnk30;  // 0x30
};

struct Arg1_4DF20 {
    u8 mPad00[0xE0];
    u64 mUnkE0;  // 0xE0
};

void Fn_710004DF20(Obj4DF20* self, Arg1_4DF20* a1) __asm__("Fn_710004DF20");

// 0x710004DF20
void Fn_710004DF20(Obj4DF20* self, Arg1_4DF20* a1) {  // hot
    u64 node = self->mUnk18;
    u32 kind = self->mUnk2C;
    u32 wanted = At<u8>(node, 0xA);
    u64 last;
    if (kind != wanted) {
        u32 id;
        u64 cur;
        if (wanted == 0) {
            u64 index = (u64)(s16)self->mUnk30;  // warm 10
            if (index + 1 == 0) {  // warm 10
                cur = node;  // warm 1
                id = Opaque((u32)0xFFFF);  // warm 1
            } else {  // warm 10
                u64 lists = a1->mUnkE0;  // warm 10
                u8* entry = (u8*)(lists + (index << 4));  // warm 10
                u8* list = At<u8*>(entry, 0x8);  // warm 10
                if (At<u8*>(list, 0) == (u8*)self) {  // warm 10
                    At<u64>(list, 0) = self->mUnk10;  // warm 10
                }
                if (At<u8*>(list, 0x8) == (u8*)self) {  // warm 10
                    At<u64>(list, 0x8) = self->mUnk08;
                }
                At<void*>(list, 0x10) = At<u8*>(list, 0x10) - 1;  // warm 10
                u8* prev = (u8*)self->mUnk08;  // warm 10
                if (prev != 0) {  // warm 10
                    At<u64>(prev, 0x10) = self->mUnk10;  // warm 10
                }
                u8* next = (u8*)self->mUnk10;  // warm 10
                if (next != 0) {  // warm 10
                    At<u64>(next, 0x8) = self->mUnk08;  // warm 10
                }
                self->mUnk08 = 0;  // warm 10
                self->mUnk10 = 0;  // warm 10
                u64 now = self->mUnk18;  // warm 10
                self->mUnk30 = 0xFFFF;  // warm 10
                cur = now;  // warm 10
                id = 0xFFFF;  // warm 10
            }
        } else {
            Fn_710004E040(a1, self, (u64)At<u16>(node, 0x8));
            u64 now = self->mUnk18;
            id = At<u16>(now, 0x8);
            cur = now;
        }
        self->mUnk2E = (u16)id;
        self->mUnk2C = (u8)At<u8>(cur, 0xA);
        last = cur;
    } else {
        if (kind == 0) {
            last = node;
        } else {
            u32 ownId = self->mUnk2E;
            u32 newId = At<u16>(node, 0x8);
            if (ownId != newId) {
                Fn_710004E040(a1, self, (u64)newId);  // cold
                u64 now = self->mUnk18;  // cold
                self->mUnk2E = (u16)At<u16>(now, 0x8);  // cold
                last = now;  // cold
            } else {
                last = node;
            }
        }
    }
    self->mUnk2D = (u8)At<u8>(last, 0xB);
}
