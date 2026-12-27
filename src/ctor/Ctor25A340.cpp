// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
bool IsReady(u64, void*) __asm__("Fn_71000EDDA0");

struct Obj25A340;

bool Fn_710025A340(Obj25A340* self) __asm__("Fn_710025A340");

// 0x710025A340
bool Fn_710025A340(Obj25A340* self) {  // hot
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    bool m38;
    if (v1 == 0) {
        m38 = false;
    } else {
        const ParamSet* setP0 = (const ParamSet*)(v1);
        const u32* keysP0 = setP0->mKeys;
        s32 nP0 = setP0->mCount;
        const u32* endP0 = keysP0 + nP0;
        const u32* itP0 = keysP0;
        if (nP0 != 0) {
            for (; itP0 != endP0; ++itP0) {  // count 10000
                if (*itP0 == 0x9007569Fu) {  // count 10000
                    break;
                }
            }
        } else {
            asm("");  // cold
        }
        const u32* valueP0 = &kParamDefault;
        if (itP0 != endP0) {
            valueP0 = &setP0->mValues[itP0 - keysP0];
        }
        u32 v7 = *valueP0;
        bool m35;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v7, 0x9007569Fu);
        if (!ent0) {
            m35 = false;  // cold
        } else {
            u64 v8 = (u64)ent0;  // count 1
            u64 t13 = (u64)((u8*)v8) + 0x266Cull;  // count 1
            u32 v15 = At<u8>(t13, 0);  // count 1
            if (v15 != 0) {  // count 1
                m35 = true;  // count 1
            } else {
                u64 r2 = IsReady(v8, self);  // count 1
                m35 = !((r2) & 1);  // count 1
            }
        }
        m38 = m35;
    }
    return m38;
}
