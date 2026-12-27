// How two entities hit each other: see include/game/HitPair.h.
// here the original has Free inline, and the lists were never on the heap
#include "util/InlineFreeCold.h"

#include "game/HitPair.h"

// 0x7100349F3C
[[gnu::always_inline]] HitDamage::~HitDamage() {  // hot
}

extern const u32 kUnk18B0604 __asm__("g_71018B0604");

// 0x7100302DB0 (M, equiv: EQUAL): register choice
[[gnu::cold]] HitHalf::HitHalf(EntityHandle entity, const HitDamage& damage, u64 flags, const EnumRef& otherDamageType,
                               EntityHandle otherComponent, EntityHandle unkDEC, const OptionalPlace& place,
                               const OptionalValue<Position>& position)
    : mDamage(damage),
      mDamageType(damage.mInfo.mKind.mType),
      mDamageProperties(damage.mInfo.mKind.mProperties),
      mFlags(flags),
      mEntity(entity.mValue),
      mUnkDEC(unkDEC.mValue),
      mPlace(place),
      mPosition(position),
      mUnkE34(kUnk18B0604),
      mOtherDamageType(otherDamageType),
      mOtherComponent(otherComponent.mValue),
      mIsHandled(false) {}

// 0x71001A6800 (M, equiv: EQUAL): block order
[[gnu::cold]] HitHalf::HitHalf(const HitHalf& other) = default;

// 0x710044FC30 (M, equiv: EQUAL): block order
[[gnu::cold]] HitHalf::HitHalf(HitHalf&& other) = default;

// 0x71000F53B8 (M, equiv: no difference but for padding): block order, and the original writes the marks of the
// optional values unconditionally
[[gnu::cold]] HitHalf& HitHalf::operator=(const HitHalf& other) = default;

// 0x71003066DC (M, equiv: no difference but for padding): as above
[[gnu::always_inline, gnu::cold]] HitHalf& HitHalf::operator=(HitHalf&& other) = default;

// 0x710026D6C8
[[gnu::always_inline]] HitHalf::~HitHalf() {  // hot
}

// 0x7100305578 (M, equiv: no difference but for padding): as above
[[gnu::cold]] HitPair& HitPair::operator=(HitPair&& other) = default;

// profile: _ZN2b512Object2FD6F4D1Ev (0x71002FD6F4)
HitPair::~HitPair() {  // hot
}
