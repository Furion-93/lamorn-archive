#pragma once
// shape: 0x710124914C args: 0x48c410ec
// shape: 0x710038D2CC args: 0xdffb3757
// shape: 0x71003D9CE0 args: 0x71a1c997
// shape: 0x71003EC77C args: 0x7c9b685c
// shape: 0x71004042D0 args: 0x7d3512d7
// shape: 0x710057CAD4 args: 0xde522669
// shape: 0x71005D0550 args: 0x76a933c3
// shape: 0x71006387EC args: 0xc8308724
// shape: 0x71006388F0 args: 0x2d0f036c
// shape: 0x7100678968 args: 0x6922fb25
// shape: 0x710067DF5C args: 0x874aa246
// shape: 0x71006A0864 args: 0x5ff35b9c
// shape: 0x71006B0E3C args: 0x64bbbbec
// shape: 0x71006B2318 args: 0x7a38cc26
// shape: 0x71006CDC98 args: 0xaa8e6057
// shape: 0x71006F55C4 args: 0x10f0704a
// shape: 0x71007000BC args: 0xde991e1e
// shape: 0x71007DFBB0 args: 0x8c5f6fa1
// shape: 0x71007E3938 args: 0x0abe969d
// shape: 0x710080A5A8 args: 0x2184b892
// shape: 0x71008101F4 args: 0xe4ba6f7e
// shape: 0x7100831A60 args: 0xfb5f652a
// shape: 0x710083E258 args: 0xfc76d74c
// shape: 0x7100842304 args: 0xb4761087
// shape: 0x710086D9C8 args: 0x2ab5ef6f
// shape: 0x71008B35D4 args: 0xc0faa875
// shape: 0x71008DF5D8 args: 0x3ec5d79a
// shape: 0x7100915408 args: 0x84c4ede1
// shape: 0x710091ABDC args: 0x1662c96a
// shape: 0x710091BFF0 args: 0x1c8dc567
// shape: 0x710097117C args: 0x1375cc05
// shape: 0x71009BB884 args: 0xc82f06e4
// shape: 0x7100A51EAC args: 0xa999c231
// shape: 0x7100A68408 args: 0x8db75b8d
// shape: 0x7100AE81C0 args: 0x351763d9
// shape: 0x7100AF3D54 args: 0xde31af6c
// shape: 0x7100B05D04 args: 0xa7db53c1
// shape: 0x7100B09E80 args: 0xe7c5ba34
// shape: 0x7100B336B4 args: 0xd2533323
// shape: 0x7100B47FC0 args: 0xd4ac7206
// shape: 0x7100F5C778 args: 0x42332ae9
// shape: 0x7100F5F21C args: 0x49ecfca2
// shape: 0x7100F5FCC0 args: 0x5cbad8fc
// shape: 0x710128E248 args: 0x7baf0749
// shape: 0x71012946F4 args: 0xa38743d1
// member: EntityBase* (const ParamSet* params, EntityWorld* world)
// refs: _ Cast _
// param Cast: EntityBase* (EntityBase*)
// profile: hot // inline ParamCastEntity
//
// The entity named by the parameter Key of a ParamSet, cast by Cast (a CastEntityType instance, which
// also gets the null of a dead or missing entity); null for the empty handle. Names are guesses.
// The empty handle and the living entity are both common in the original's profile (`// count`), so the
// empty handle's return comes before Cast(nullptr).
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

template <EntityBase* (*Cast)(EntityBase*), u32 Key>
[[gnu::always_inline]] inline EntityBase* ParamCastEntity(const ParamSet* params, EntityWorld* world) {
    u32 handle = params->GetCounted(Key);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return Cast(nullptr);  // cold
    return Cast(e);  // count 600
}
