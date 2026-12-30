// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 PlayClip(u64, void*) __asm__("Fn_7100293274");
u64 Fn_710121B834(void*, u64, f32) __asm__("Fn_710121B834");

struct Obj85B7A8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x28];
    u32 mUnk98;  // 0x98
};

void Fn_710085B7A8(Obj85B7A8* self, u64 a1, f32 f0) __asm__("Fn_710085B7A8");

// 0x710085B7A8
[[gnu::cold]] void Fn_710085B7A8(Obj85B7A8* self, u64 a1, f32 f0) {
    alignas(4) u8 loc4[0x2C];
    u32 field98 = self->mUnk98;
    u64 chosen;
    bool notEq = field98 != 0;
    __builtin_assume(notEq | (self != 0));
    if (!notEq) {
        u8* made = (u8*)self->mUnk20;
        u32 made2 = ((const ParamSet*)(made))->GetCounted(0xE7D5ED8Bu);  // inline GetCounted
        if ((u32)(made2 + 1) == 0) {
            chosen = (u64)self;
        } else {
            u64 bits = (u64)((EntityWorld*)a1)->mEntries[made2 & 0x1FFFF].mEntity;
            if (bits == 0) {
                chosen = (u64)self;
            } else {
                if (At<u32>(bits, 0x18) != made2) {
                    chosen = (u64)self;
                } else {
                    if ((At<u8>(bits, 0x1C) & 6) != 2) {
                        chosen = (u64)self;
                    } else {
                        u64 answer = ((u64 (*)(u64))VtableEntry(bits, 0x10))(bits);
                        if ((u32)answer != 0xE7D5ED8Bu) {
                            chosen = answer;
                        } else {
                            u32 field58 = self->mUnk58;
                            if ((u32)(field58 + 1) == 0) {
                                chosen = answer;
                            } else {
                                At<u32>(loc4, 0) = field58;
                                At<u64>(loc4, 4) = FloatPair(1.0f, 1.0f);
                                At<u64>(loc4, 0xC) = 0;
                                At<u64>(loc4, 0x24) = 0xFFFFFFFF00000000;
                                asm volatile("" : : : "memory");
                                At<u64>(loc4, 0x14) = 0;
                                At<u64>(loc4, 0x1C) = 0;
                                At<u8>(loc4, 0x1F) = 1;
                                At<u8>(loc4, 0x15) = 1;
                                u8* made3 = At<u8*>(At<u8*>(bits, 0x208), 0);
                                chosen = PlayClip(At<u64>(made3, 8), loc4);
                            }
                            u32 field6C = self->mUnk6C;
                            if ((u32)(field6C + 1) != 0) {
                                At<u32>(loc4, 0) = field6C;
                                At<u64>(loc4, 4) = FloatPair(1.0f, 1.0f);
                                At<u64>(loc4, 0xC) = 0;
                                At<u64>(loc4, 0x24) = 0xFFFFFFFF00000000;
                                asm volatile("" : : : "memory");
                                At<u64>(loc4, 0x14) = 0;
                                At<u64>(loc4, 0x1C) = 0;
                                At<u8>(loc4, 0x1F) = 1;
                                At<u8>(loc4, 0x15) = 1;
                                u8* made4 = At<u8*>(At<u8*>(bits, 0x208), 0);
                                chosen = PlayClip(At<u64>(made4, 8), loc4);
                            }
                        }
                    }
                }
            }
        }
        u32 field982 = self->mUnk98;
        self->mUnk98 = field982 + 1;
        if (field982 != 0) {
            return;
        } else {
            Fn_710121B834(self, a1, f0);
            return;
        }
    } else {
        self->mUnk98 = field98 + 1;
        return;
    }
}
