// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710029613C(u64, void*, void*, void*, f32) __asm__("Fn_710029613C");

struct Obj295F18 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Init295F18(Obj295F18* self, u8* a1, f32 f0) __asm__("_Z10Init295F18P9Obj295F18Phf");

// 0x7100295F18
void Init295F18(Obj295F18* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];  // count 5000
    u8* made = (u8*)self->mUnk20;  // count 5000
    At<u32>(frame, 8) = 0;  // count 5000
    At<u64>(frame, 0) = 0;  // count 5000
    u32 made2 = ((const ParamSet*)(made))->GetCounted(0x21C57D2Bu);  // inline GetCounted  // count 5000
    void* chosen;  // count 5000
    EntityBase* entity = FindTypedEntityOnce((EntityWorld*)(a1), made2, 0x21C57D2Bu);  // count 5000
    if (!entity) {  // count 5000
        chosen = a1;
    } else {
        void* chosen2;
        void* chosen3;
        void* chosen4;
        void* chosen5;
        u8* part = (u8*)((u64)(a1) + 0x6F02B8ull);
        u64 first = At<u64>(part, 0);
        if (first != 0) {
            u32 made3 = At<u32>((u64)entity, 0x140);
            if ((u32)(made3 + 1) != 0) {
                u8* bits = (u8*)((u64)&((u64*)(first))[((u64)made3 & 0x7FFull)]);
                u8* made4 = At<u8*>(bits, 0x10);
                if (made4 != 0) {
                    if (At<u32>(made4, 0) == made3) {
                        At<u64>(frame, 0) = At<u64>(made4, 0x84);
                        At<u32>(frame, 8) = At<u32>(made4, 0x8C);
                    }
                }
            }
        }
        chosen5 = a1;
        chosen4 = chosen5;
        chosen3 = chosen4;
        chosen2 = chosen3;
        chosen = chosen2;
    }
    u32 made5 = ((const ParamSet*)(made))->GetCounted(0x647EFCCAu);  // inline GetCounted  // count 100000
    EntityBase* entity2 = FindTypedEntityOnce((EntityWorld*)(chosen), made5, 0x647EFCCAu);  // count 100000
    if (!entity2) {  // count 100000
        return;
    } else {
        Fn_710029613C((u64)entity2, chosen, frame, frame, f0);
        return;
    }
}
