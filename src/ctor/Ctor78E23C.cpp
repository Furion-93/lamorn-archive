// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100244F00(u64, void*) __asm__("Fn_7100244F00");
u64 Fn_710078E46C(u64, void*, u64, u64, void*, f32) __asm__("Fn_710078E46C");

struct Obj78E23C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Init78E23C(Obj78E23C* self, u8* a1, f32 f0) __asm__("_Z10Init78E23CP9Obj78E23CPhf");

// 0x710078E23C
void Init78E23C(Obj78E23C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];  // count 5000
    u8* made = (u8*)self->mUnk20;  // count 5000
    u32 made2 = ((const ParamSet*)(made))->GetCounted(0x647EFCCAu);  // inline GetCounted  // count 5000
    u64 chosen;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;  // count 5000
    EntityBase* entity = FindTypedEntityOnceIn(table, made2, 0x647EFCCAu);  // count 5000
    if (!entity) {  // count 5000
        chosen = (u64)self;
    } else {
        u64 copy = (u64)entity;
        u64 answer = Fn_7100244F00(copy, a1);
        u8* made3 = (u8*)self->mUnk20;
        u32 made4 = ((const ParamSet*)(made3))->GetCounted(0x21C57D2Bu);  // inline GetCounted
        EntityBase* entity2 = FindTypedEntityOnceIn(table, made4, 0x21C57D2Bu);
        if (!entity2) {
            chosen = answer;
        } else {
            u64 answer2 = (u64)0x21C57D2B;
            u8* part = (u8*)((u64)(a1) + 0x6F02B8ull);
            u64 first = At<u64>(part, 0);
            if (first == 0) {
                chosen = answer2;
            } else {
                u32 made5 = At<u32>((u64)entity2, 0x140);
                if ((u32)(made5 + 1) == 0) {
                    chosen = answer2;
                } else {
                    u8* bits = (u8*)((u64)&((u64*)(first))[((u64)made5 & 0x7FFull)]);
                    u64 third = At<u64>(bits, 0x10);
                    if (third == 0) {
                        chosen = answer2;
                    } else {
                        u32 first2 = At<u32>(third, 0);
                        if (first2 != made5) {
                            chosen = answer2;
                        } else {
                            At<u64>(frame, 0) = At<u64>(third, 0x84);
                            At<u32>(frame, 8) = At<u32>(third, 0x8C);
                            u64 answer3 = Fn_710078E46C(copy, a1, third, 1, frame, f0);
                            chosen = answer3;
                        }
                    }
                }
            }
        }
    }
    return;
}
