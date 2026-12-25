#pragma once
// shape: 0x71008E1A14 args: 0x0e15fd6d
// shape: 0x71008A3064 args: 0xa17d5f1f
// shape: 0x71008A2FC4 args: 0x10a316f9
// shape: 0x710089A5C8 args: 0x81df45a3
// shape: 0x710089A52C args: 0x2da186f2
// shape: 0x710081C9F8 args: 0x77e8fa5c
// shape: 0x71007FF0B0 args: 0xa676b938
// shape: 0x71007574B4 args: 0x556af09a
// shape: 0x7101006FA0 args: 0xdf31ec16
// shape: 0x71001D6184 args: 0xfd5075f3
// shape: 0x710125D0B4 args: 0xcb746f48
// shape: 0x710125C534 args: 0x6755a944
// shape: 0x710125BA80 args: 0x3ca12abb
// shape: 0x7101254D10 args: 0xdffb3757
// shape: 0x710102B4D0 args: 0x23c5dff4
// shape: 0x7100FA0A4C args: 0xc3718879
// shape: 0x7100F564C4 args: 0x0c55dc4e
// shape: 0x7100F2B2AC args: 0xf9f62fd4
// shape: 0x7100F27D90 args: 0xae371a20
// shape: 0x7100F194D8 args: 0x5cbad8fc
// shape: 0x7100AB3348 args: 0x2871be2a
// member: EntityBase* (EntityBase* e)
// refs:
//
// Cast of a non-null entity to one type: the entity when GetTypeId matches, null otherwise (as the
// hand-written ones in src/world/EntityRefCasts.cpp).
#include "game/EntityWorld.h"

template <u32 Type>
[[gnu::always_inline]] inline EntityBase* CastEntityRefType(EntityBase* e) {
    return e->GetTypeId() == Type ? e : nullptr;
}
