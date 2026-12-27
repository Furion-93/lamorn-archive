// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj13770C8;

void Init13770C8(Obj13770C8* self, u8* a1, u64 a2, u8* a3);

// 0x71013770C8
void Init13770C8(Obj13770C8* self, u8* a1, u64 a2, u8* a3) {  // hot
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>(t0, 0);
    u64 v1 = At<u64>(v0, 0x20);
    if (v1 != 0) {
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, ((const ParamSet*)(v1))->GetCounted(0xFB450C40u), 0xFB450C40u);  // inline GetCounted
        if (!ent0) {
        } else {
            u64 v8 = (u64)ent0;
            u64 t13 = (u64)((u8*)v8) + 0x2309ull;
            if (At<u8>(t13, 0) != 0) {
                u32 v16 = At<u32>(v8, 0xB0);  // cold
                if (!((u32)(v16 + 1) == 0)) {  // cold
                    f32 v18 = At<f32>(v8, 0x104);  // cold
                    At<u64>(a3, 0x38) = At<u64>(v8, 0xFC);  // cold
                    u32 v19 = At<u8>(a3, 0x44);  // cold
                    At<f32>(a3, 0x40) = v18;  // cold
                    if (v19 == 0) {  // cold
                        At<u8>(a3, 0x44) = 1;  // cold
                    }
                }
            }
        }
    }
}
