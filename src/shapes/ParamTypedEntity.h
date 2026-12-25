#pragma once
// shape: 0x7100F1E5D4 args: 0x02c9d30b
// shape: 0x71002158DC args: 0xa8ceb57f
// shape: 0x710023A350 args: 0x3254e042
// shape: 0x710042418C args: 0x8f6c4769
// shape: 0x710049701C args: 0xf8a6775e
// shape: 0x71004EA0D0 args: 0xe7d5ed8b
// shape: 0x71004EA1F0 args: 0x97ee0fea
// shape: 0x71004EAA90 args: 0x23766eb1
// shape: 0x7100508BC4 args: 0xf63d309c
// shape: 0x710053E2F0 args: 0x21c57d2b
// shape: 0x7100551E70 args: 0xcdf88ca0
// shape: 0x7100557010 args: 0x9007569f
// shape: 0x7100557100 args: 0x387cd84e
// shape: 0x7100565B88 args: 0xd77368bb
// shape: 0x7100568B30 args: 0x5148c30e
// shape: 0x7100583960 args: 0x2095a979
// shape: 0x71005C5928 args: 0xdb0310b9
// shape: 0x71005C5A0C args: 0x444959ad
// shape: 0x71005C6660 args: 0xc0af4f1d
// shape: 0x71005F2070 args: 0x6501cf1d
// shape: 0x71005F6C40 args: 0xbca078f7
// shape: 0x7100611384 args: 0x9e4d5a1b
// shape: 0x710061A68C args: 0x8bb84eb1
// shape: 0x710064EF24 args: 0xb8c68820
// shape: 0x710065A938 args: 0x3fffccb4
// shape: 0x710065AA20 args: 0x11bfaf34
// shape: 0x710065B068 args: 0x664f43df
// shape: 0x710065B9E0 args: 0x0a6893ab
// shape: 0x710065BAD0 args: 0x7c0c8199
// shape: 0x710067D918 args: 0xe860f513
// shape: 0x710067E144 args: 0xcdb24fad
// shape: 0x710068E6FC args: 0x48dc4314
// shape: 0x71006A1484 args: 0xdf31ec16
// shape: 0x71006C5D90 args: 0x5b85eeb0
// shape: 0x71006CE7B0 args: 0xd898656d
// shape: 0x71006DDAF0 args: 0x84217258
// shape: 0x71006F61C0 args: 0x647efcca
// shape: 0x71006F91A8 args: 0x4e5e62a8
// shape: 0x7100701A3C args: 0x97e16e10
// shape: 0x7100711660 args: 0xcb0db5e2
// shape: 0x710078DFF0 args: 0xd5dcb013
// shape: 0x7100791F6C args: 0xd1139e0f
// shape: 0x71007A6FB4 args: 0x7bc4824b
// shape: 0x71007AEF7C args: 0x949e5bbe
// shape: 0x71007B07C4 args: 0xbc5eb9d5
// shape: 0x71007B5458 args: 0x228a335d
// shape: 0x71007DF2C8 args: 0xf29b7124
// shape: 0x71007ED284 args: 0x91e6bdc4
// shape: 0x710080A180 args: 0xb692d28b
// shape: 0x71008368A0 args: 0x4f1c9890
// shape: 0x7100868A30 args: 0xf15f355c
// shape: 0x71008B34E8 args: 0xc5ce49ca
// shape: 0x71008DF4F4 args: 0x03613bf1
// shape: 0x71008F0904 args: 0x8324631d
// shape: 0x71008FD728 args: 0x9e20d0af
// shape: 0x7100902990 args: 0x97422c3f
// shape: 0x7100930718 args: 0x4a8d8e14
// shape: 0x710094C740 args: 0x08534a75
// shape: 0x7100959CF4 args: 0x3baa79b9
// shape: 0x71009F828C args: 0xb1a28758
// shape: 0x71009FBCFC args: 0xe9d3dc6e
// shape: 0x7100A6694C args: 0xc35e891d
// shape: 0x7100A703D0 args: 0x3449a5df
// shape: 0x7100A8C100 args: 0xa7eb88f2
// shape: 0x7100A976DC args: 0x50cab14d
// shape: 0x7100AC6414 args: 0xefed81f1
// shape: 0x7100AE2D04 args: 0xdd144f63
// shape: 0x7100AE2E40 args: 0x64c9fb49
// shape: 0x7100B26478 args: 0xc91db1dc
// shape: 0x7100B29C7C args: 0xd0368513
// shape: 0x7100B50040 args: 0x87cf06df
// shape: 0x7100F65788 args: 0x0ab8e103
// shape: 0x7100FB2DE8 args: 0xc1c02476
// shape: 0x710128DF70 args: 0xfb450c40
// shape: 0x710128E080 args: 0xad5e5963
// shape: 0x710128E164 args: 0x521106fd
// shape: 0x71012A0A70 args: 0xc6cd0364
// shape: 0x71012A1D44 args: 0x2312549a
// shape: 0x71012A2EA0 args: 0x53caece5
// member: EntityBase* (const ParamSet* params, EntityWorld* world)
// refs: _ _
// profile: hot // inline ParamTypedEntity
//
// The entity named by the parameter Key of a ParamSet when it is alive and its type id is Key as
// well (ParamEntity2EC940.cpp with the ParamSet layout). Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

template <u32 Key>
[[gnu::always_inline]] inline EntityBase* ParamTypedEntity(const ParamSet* params, EntityWorld* world) {
    return FindTypedEntityOnce(world, params->GetCounted(Key), Key);  // inline GetCounted
}
