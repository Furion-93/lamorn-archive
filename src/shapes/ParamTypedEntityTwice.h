#pragma once
// shape: 0x71001B7B20 args: 0x21c57d2b
// shape: 0x710020E84C args: 0x23766eb1
// shape: 0x710020E948 args: 0x4b348f82
// shape: 0x7100257BAC args: 0x17f40752
// shape: 0x71002B9700 args: 0xd5dcb013
// shape: 0x71003DCD40 args: 0x08534a75
// shape: 0x71003F82D0 args: 0x0229ceae
// shape: 0x710047DF18 args: 0x8324631d
// shape: 0x71004A1648 args: 0x8f6c4769
// shape: 0x71005B4E08 args: 0xd0368513
// shape: 0x71005C3900 args: 0x48dc4314
// shape: 0x71005C5260 args: 0xe7d5ed8b
// shape: 0x71005C9590 args: 0xbcedd586
// shape: 0x71005CFCAC args: 0x9e4d5a1b
// shape: 0x71005CFDA8 args: 0xa8ceb57f
// shape: 0x71005D2A20 args: 0xcdf88ca0
// shape: 0x71005D6348 args: 0x2095a979
// shape: 0x71005DCEB0 args: 0x9007569f
// shape: 0x71005FD350 args: 0x5148c30e
// shape: 0x710061BA20 args: 0xf29b7124
// shape: 0x71006384F8 args: 0xbca078f7
// shape: 0x71006386F0 args: 0x228a335d
// shape: 0x7100642470 args: 0x97e16e10
// shape: 0x710064F590 args: 0xad5e5963
// shape: 0x710065A4A0 args: 0x91e6bdc4
// shape: 0x710065A59C args: 0xd1139e0f
// shape: 0x7100672904 args: 0xd898656d
// shape: 0x7100678EBC args: 0xc0af4f1d
// shape: 0x71006B221C args: 0xea30e0b1
// shape: 0x71006C5E80 args: 0x0a6893ab
// shape: 0x71006C9F48 args: 0xc35e891d
// shape: 0x7100704D18 args: 0x3254e042
// shape: 0x7100713DF4 args: 0x949e5bbe
// shape: 0x7100722D78 args: 0xe860f513
// shape: 0x710073F1C4 args: 0x4a8d8e14
// shape: 0x7100793F70 args: 0xcd85a847
// shape: 0x71007A5040 args: 0x387cd84e
// shape: 0x71007A513C args: 0x7c0c8199
// shape: 0x71007BD6FC args: 0xe9d3dc6e
// shape: 0x71007BE030 args: 0x97ee0fea
// shape: 0x71007E676C args: 0x953dcbcf
// shape: 0x71007FCDAC args: 0xf15f355c
// shape: 0x7100810310 args: 0x1d25a83b
// shape: 0x71008600E0 args: 0x3449a5df
// shape: 0x7100872CA8 args: 0x9e20d0af
// shape: 0x7100883C10 args: 0x11bfaf34
// shape: 0x71008B2180 args: 0xafd50f72
// shape: 0x71008C0580 args: 0x4f1c9890
// shape: 0x71008FE760 args: 0xd77368bb
// shape: 0x710093FE4C args: 0x77e8fa5c
// shape: 0x71009515EC args: 0x5b85eeb0
// shape: 0x7100984260 args: 0x647efcca
// shape: 0x7100984CB4 args: 0xa7eb88f2
// shape: 0x7100A48A04 args: 0x00f37eb6
// shape: 0x7100AC7B44 args: 0x6caa609e
// shape: 0x7100B29DA0 args: 0xc1c02476
// shape: 0x7100B575CC args: 0x0ab8e103
// shape: 0x7100B5D988 args: 0xb692d28b
// shape: 0x7100F283E0 args: 0xa10baa67
// shape: 0x7101162D14 args: 0x87cf06df
// shape: 0x7101166D1C args: 0xb1a9eced
// shape: 0x7101172834 args: 0x24eb1a32
// shape: 0x71011BFDA0 args: 0x97422c3f
// shape: 0x7101200DA0 args: 0x50cab14d
// shape: 0x710121A390 args: 0xac126d56
// member: EntityBase* (const ParamSet* params, EntityWorld* world)
// refs: _ _
// profile: hot // inline ParamTypedEntityTwice
//
// ParamTypedEntity with the entity's type id asked twice (the 252-byte finders of
// src/world/EntityFinders.cpp). Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

template <u32 Key>
[[gnu::always_inline]] inline EntityBase* ParamTypedEntityTwice(const ParamSet* params, EntityWorld* world) {
    return FindTypedEntityTwiceOnce(world, params->GetCounted(Key), Key);  // inline GetCounted
}
