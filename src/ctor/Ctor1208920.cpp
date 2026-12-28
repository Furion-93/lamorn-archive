// Looks up the entity of one type that a parameter set names and tests its state. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

bool Fn01208920(EntityWorld* world, const ParamSet* params) __asm__("Fn_7101208920");

// 0x7101208920
bool Fn01208920(EntityWorld* world, const ParamSet* params) {
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0xAD5E5963), 0xAD5E5963);  // inline GetCounted
    if (!e)
        return false;
    u32 state = At<u32>(e, 0x114);
    bool r = false;
    if (state == 2) {
        r = At<u8>(e, 0x201) == 0;  // warm 1
    } else if (state == 1) {
        asm("");  // warm 1
        r = true;  // warm 1
    }
    return state == 5 ? true : r;
}
