// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u32 G_71019EF280 __asm__("g_71019EF280");
f32 Fn_71007A67D8(u64, u64, u64) __asm__("Fn_71007A67D8");
u64 Fn_71007A6E78(void*, u64) __asm__("Fn_71007A6E78");
u64 Fn_7100A031A0(void*, u64, f32) __asm__("Fn_7100A031A0");

struct Obj8DF6DC {
    u8 mPad00[0x666];
    u8 mUnk666;  // 0x666
};

void Fn_71008DF6DC(Obj8DF6DC* self, u64 a1) __asm__("Fn_71008DF6DC");

// 0x71008DF6DC
void Fn_71008DF6DC(Obj8DF6DC* self, u64 a1) {  // hot
    if (((u32)self->mUnk666) == 0) {
        u64 r0 = Fn_71007A6E78(self, a1);  // cold
        if (r0 == 0) {  // cold
            return;  // cold
        } else {  // cold
            u8* v1 = At<u8*>(r0, 0x20);  // cold
            u32 v7 = ((const ParamSet*)v1)->GetCounted(0x3613BF1);  // inline GetCounted
            EntityBase* entity = FindTypedEntityOnce((EntityWorld*)a1, v7, 0x3613BF1);
            if (!entity) {
                return;
            } else {
                Fn_7100A031A0(self, a1, Fn_71007A67D8((u64)entity, (u64)G_71019EF280, a1));
                return;
            }
        }
    } else {
        return;
    }
}
