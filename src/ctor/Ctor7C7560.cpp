// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");

struct Obj7C7560 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Init7C7560(Obj7C7560* self, u8* a1);

// 0x71007C7560
void Init7C7560(Obj7C7560* self, u8* a1) {
    u8* made = (u8*)self->mUnk20;
    u32 id = ((const ParamSet*)(made))->GetCounted(0x21C57D2Bu);  // inline GetCounted
    EntityBase* entity = FindTypedEntityOnce((EntityWorld*)(a1), id, 0x21C57D2Bu);
    if (entity) {
        u8* part = (u8*)((u64)(a1) + 0x6F02B8ull);
        u8* made2 = (u8*)((u64)entity);
        u64 first = At<u64>(part, 0);
        if (first != 0) {
            u32* record = FindRecord((RecordTable*)first, At<u32>(made2, 0x140));
            if (record) {
                u8* made3 = (u8*)((u64)record);  // count 100000
                f32 part2 = -(At<f32>(made3, 0x24) * At<f32>(made2, 0x1C8));  // count 100000
                f32 part3 = __builtin_fabsf(At<f32>(made3, 0xE4));  // count 100000
                f32 copy = G_71013BEE0C;  // count 100000
                if (part3 < copy) {  // count 100000
                    if (!(__builtin_fabsf(At<f32>(made3, 0xE8) - part2) < copy)) {
                        u64 value18 = At<u64>(made3, 0x18);
                        At<u32>(made3, 0xE4) = 0;
                        At<f32>(made3, 0xE8) = part2;
                        At<u32>(made3, 0xEC) = 0;
                        At<u64>(made3, 0x18) = value18 | 0x4000ull;
                    } else {
                        if (!(__builtin_fabsf(At<f32>(made3, 0xEC)) < copy)) {
                            u64 value182 = At<u64>(made3, 0x18);  // warm 1
                            u64 part4 = value182 | 0x4000ull;  // warm 1
                            At<u32>(made3, 0xE4) = 0;  // warm 1
                            At<f32>(made3, 0xE8) = part2;  // warm 1
                            At<u32>(made3, 0xEC) = 0;  // warm 1
                            At<u64>(made3, 0x18) = part4;  // warm 1
                        }
                    }
                } else {
                    u64 value183 = At<u64>(made3, 0x18);  // count 20000
                    At<u32>(made3, 0xE4) = 0;  // count 20000
                    At<f32>(made3, 0xE8) = part2;  // count 20000
                    At<u32>(made3, 0xEC) = 0;  // count 20000
                    At<u64>(made3, 0x18) = value183 | 0x4000ull;  // count 20000
                }
            }
        }
    }
}
