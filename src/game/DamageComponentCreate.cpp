// Making and freeing the damage component. The members do most of it.
#include "util/InlineFreeCold.h"

#include "game/DamageComponent.h"

extern const void* const vt_CDamageComponent[] __asm__("g_71017C5FA0");  // 0x71017C5FA0
extern const u32 kDamageFilterState __asm__("g_71013D0994");             // 0x71013D0994

CDamageComponent* CreateDamageComponent(ComponentCreateDesc* desc);  // 0x710034ADB0

[[gnu::always_inline]] inline CDamageComponent::CDamageComponent(ComponentCreateDesc* desc)
    : TPropsComponent(desc, vt_CDamageComponent),
      mTicker(this, &CDamageComponent::Tick),
      mFilters(this, &kDamageFilterState),
      mScriptListener{nullptr},
      mListener3F8{nullptr},
      mResponses(this, &mProps->mResponses),
      mHealthHolder(kNullHandle),
      mDamageHandler(kNullHandle),
      mDamageParts(kNullHandle),
      mTookDeathFall(false),
      mDamageDisabled(false) {}

// 0x710034ADB0
CDamageComponent* CreateDamageComponent(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(CDamageComponent))) CDamageComponent(desc);  // count 100000 // inline ComponentAlloc
}

// 0x710036AA50
[[gnu::cold]] CDamageComponent::~CDamageComponent() {}
