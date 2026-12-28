// Drafted by tools/gen_ctor.py, then written out: HitDamage with an empty damage.
#include "game/HitPair.h"

// 0x71008F1344
[[gnu::cold]] HitDamage::HitDamage() : mHitsOnce(false), mDealsZero(true) {}
