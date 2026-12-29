// Finds one of three parameter-named entities of a world (the first one also cast to its type) and
// returns a part of its data block (+0x30): +0x18 for the first and third, +8 for the second. Names
// are guesses.
#include "game/EntityWorld.h"

struct ParamSet;

EntityBase* FindPlayerAnimator(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity5C5260RK8ParamSetP11EntityWorld");
EntityBase* FindAnimatedModel(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity6384F8RK8ParamSetP11EntityWorld");
EntityBase* FindImageWidget(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity6A1484RK8ParamSetP11EntityWorld");
EntityBase* CastEntity(EntityBase* e) __asm__("Fn_7100AC258C");

struct EntityData {
    u8 unk00[0x30];
    u8* mData;  // 0x30
};

u8* ParamEntityPart(EntityWorld* world, const ParamSet* params)
    __asm__("_Z21ParamEntityPart9EABA0P11EntityWorldPK8ParamSet");  // 0x71009EABA0

// M: the second lookup returns through a copy of the epilogue instead of branching to the shared one
// 0x71009EABA0
u8* ParamEntityPart(EntityWorld* world, const ParamSet* params) {
    u8* part;
    if (EntityBase* e = CastEntity(FindImageWidget(*params, world))) {
        part = ((EntityData*)e)->mData + 0x18;
    } else if (EntityBase* e = FindPlayerAnimator(*params, world)) {
        part = ((EntityData*)e)->mData + 8;
        asm("" : "+r"(part));  // keeps the two +0x18 paths from sharing the add
    } else if (EntityBase* e = FindAnimatedModel(*params, world)) {
        part = ((EntityData*)e)->mData + 0x18;  // cold
    } else {
        part = nullptr;
    }
    return part;
}
