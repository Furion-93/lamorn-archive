// The handle of a component of an entity (the default constant when it is missing); three getters
// that differ only in the type. Names are guesses.
#include "game/ComponentTypes.h"
#include "world/Entity.h"

u32 GetParamC0AF4F1D(const ParamSet* params);  // 0x710067E970
u32 GetParamE860F513(const ParamSet* params);  // 0x7100714270
u32 GetParam91E6BDC4(const ParamSet* params);  // 0x710076D710

// 0x710067E970
[[gnu::cold]] u32 GetParamC0AF4F1D(const ParamSet* params) {  // hot
    return params->GetCounted(kTypeLife);  // inline GetCounted
}

// 0x7100714270
[[gnu::cold]] u32 GetParamE860F513(const ParamSet* params) {  // hot
    return params->GetCounted(kTypeDamage);  // inline GetCounted
}

// 0x710076D710
[[gnu::cold]] u32 GetParam91E6BDC4(const ParamSet* params) {  // hot
    return params->GetCounted(kTypeHealthHolder);  // inline GetCounted
}
