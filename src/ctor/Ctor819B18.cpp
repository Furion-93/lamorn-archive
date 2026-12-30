// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_71001F40B8[] __asm__("g_71001F40B8");
extern u8 G_7101251688[] __asm__("g_7101251688");
u64 Fn_71005F58B4(u64, void*, u32) __asm__("Fn_71005F58B4");
void Fn_7100B00600(u64, u32) __asm__("Fn_7100B00600");
u64 Fn_7100B00634(u64, void*) __asm__("Fn_7100B00634");

struct Obj819B18 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100819B18(Obj819B18* self, u64 a1) __asm__("Fn_7100819B18");

// 0x7100819B18
void Fn_7100819B18(Obj819B18* self, u64 a1) {
    alignas(16) u8 frame[0x20];  // count 5000
    u8* made = (u8*)self->mUnk20;  // count 5000
    u32 made2 = ((const ParamSet*)(made))->GetCounted(0xDB0310B9u);  // inline GetCounted  // count 5000
    u64 chosen;
    EntityBase* entity = FindTypedEntityOnce((EntityWorld*)(a1), made2, 0xDB0310B9u);  // count 5000
    if (!entity) {  // count 5000
        chosen = (u64)self;
    } else {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 8) = G_71001F40B8;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        u64 answer = Fn_71005F58B4((u64)entity, frame, 0);
        chosen = answer;
    }
    u32 made3 = ((const ParamSet*)(made))->GetCounted(0x4A8D8E14u);  // inline GetCounted  // count 5000
    EntityBase* entity2 = FindTypedEntityOnce((EntityWorld*)(a1), made3, 0x4A8D8E14u);  // count 5000
    if (!entity2) {  // count 5000
        return;
    } else {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 8) = G_7101251688;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        u64 part = ((u64)entity2) + 0x1E80ull;
        Fn_7100B00600(part, 1);
        Fn_7100B00634(part, frame);
        return;
    }
}
