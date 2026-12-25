// How two entities hit each other: see include/game/HitPair.h.
// here the original has Free inline, and the lists were never on the heap
#include "util/InlineFreeCold.h"

#include "game/HitPair.h"

// 0x7100349F3C
[[gnu::always_inline]] HitDamage::~HitDamage() {  // hot
}

extern const u32 kUnk18B0604 __asm__("g_71018B0604");

// 0x7100302DB0 (M, equiv: EQUAL): register choice
[[gnu::cold]] HitHalf::HitHalf(EntityHandle entity, const HitDamage& damage, u64 flags, const EnumRef& otherUnk0C,
                               EntityHandle otherComponent, EntityHandle unkDEC, const OptionalPlace& place,
                               const OptionalValue<Position>& position)
    : mDamage(damage),
      mUnkBB8(damage.mInfo.mKind.mUnk0C),
      mUnkCC0(damage.mInfo.mKind.mLists),
      mFlags(flags),
      mEntity(entity.mValue),
      mUnkDEC(unkDEC.mValue),
      mPlace(place),
      mPosition(position),
      mUnkE34(kUnk18B0604),
      mOtherUnk0C(otherUnk0C),
      mOtherComponent(otherComponent.mValue),
      mUnkE50(false) {}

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
