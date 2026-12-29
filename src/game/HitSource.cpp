// What a HitPair is made from: see include/game/HitSource.h.
// here the original has Free inline, and the lists were never on the heap
#include "util/InlineFreeCold.h"

#include "game/HitSource.h"

// M, equiv: EQUAL; the original has the destructors of the parts inline
// profile: Fn_71002FDD1C (0x71002FDD1C)
HitSource::~HitSource() {  // hot
}

extern const EnumRef kDefaultDamageType __asm__("g_71013CFD4C");  // 0x71013CFD4C

// 0x7100302A90 (M, equiv: no difference, 81 % covered; the rest frees memory of lists that are never on the heap):
// the original has the constructors and the destructor of the damage inline
HitHalf MakeHitHalf(EntityHandle entity, u64 flags, EntityHandle otherComponent) {
    return HitHalf(entity,
                   HitDamage(DamageInfo(DamageKind::kNobody, HitHalf::GetDamageFlags(flags), DamageAmounts{},
                                        kDefaultDamageType, kNoRef)),
                   flags, kNoRef, otherComponent, {kNullHandle}, OptionalPlace(), OptionalValue<HitHalf::Position>());
}

// the component of kTypeCharacterCollision; its name is part of the names in the build
struct Unk4368E960 {
    struct Filter {};

    HitPair Hit(StateContext* ctx, CEntityComponent* otherComponent, CEntityComponent* component,
                DamageHandler* handler,
                const HitRules* rules);  // 0x71002FDAE0
    bool CanHit(StateContext* ctx, Filter unk,
                CEntityComponent* component) __asm__("_Z10Init2FDF2CP9Obj2FDF2CPhmS1_");  // 0x71002FDF2C
};

// a copy, although the value is not needed any more
[[gnu::always_inline]] static inline void Copy(HitPair& to, const HitPair& hit) {
    to = hit;
}

// M, equiv --real over tools/synth/BuildPair2FDAE0.py: no difference, but only the 8 states without a damage of the
// other entity run to the end. In the other 8 only the call of ~HitDamage differs, which the original has inline.
// 0x71002FDAE0
HitPair Unk4368E960::Hit(StateContext* ctx, CEntityComponent* otherComponent, CEntityComponent* component,
                         DamageHandler* handler, const HitRules* rules) {  // hot
    HitPair hit;
    if (CanHit(ctx, Filter(), component))
        Copy(hit, handler->Hit(ctx, rules,
                               handler->MakeSource(ctx, component->mEntity, otherComponent->mEntity, component,
                                                   otherComponent, HitKind::kTO, OptionalHitDamage(), 1),
                               OptionalPlace(), -1));
    return hit;
}
