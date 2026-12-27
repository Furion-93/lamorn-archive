// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 Fn_7100244684(u64, u64) __asm__("Fn_7100244684");

struct ObjCFE544;

u32 GetCFE544(ObjCFE544* self, u64 a1, u8* a2);

// 0x7100CFE544
[[gnu::cold]] u32 GetCFE544(ObjCFE544* self, u64 a1, u8* a2) {
    u64 r0 = ((u64 (*)(void*))VtableEntry(a2, 0x20))(a2);
    if (r0 == 0) {
        return 0;  // cold
    } else {
        u64 v2 = At<u64>(r0, 0);
        if (v2 == 0) {
            return 0;  // cold
        } else {
            const ParamSet* setP0 = (const ParamSet*)(v2);
            const u32* keysP0 = setP0->mKeys;
            s32 nP0 = setP0->mCount;
            const u32* endP0 = keysP0 + nP0;
            const u32* itP0 = keysP0;
            if (nP0 != 0) {
                for (; itP0 != endP0; ++itP0)  // count 10000
                    if (*itP0 == 0xF6B8017Fu)  // count 10000
                        break;
            } else {
                asm("");  // cold
            }
            const u32* valueP0;
            if (itP0 == endP0)
                valueP0 = &kParamDefault;  // count 1
            else
                valueP0 = &setP0->mValues[itP0 - keysP0];
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, *valueP0, 0xF6B8017Fu);
            if (!ent0) {
                return 0;  // cold
            } else {
                return Fn_7100244684((u64)ent0, a1);
            }
        }
    }
}
