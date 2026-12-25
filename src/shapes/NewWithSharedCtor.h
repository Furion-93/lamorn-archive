#pragma once
// shape: 0x710050E784 args: 0x38
// shape: 0x71007774C8 args: 0x28
// shape: 0x71005E0B28 args: 0x40
// shape: 0x71005CC9E8 args: 0x30
// shape: 0x7100818938 args: 0xc8
// shape: 0x710098BB8C args: 0x68
// shape: 0x7100926080 args: 0x60
// shape: 0x710086B3D4 args: 0xa8
// shape: 0x71006AA990 args: 0x50
// shape: 0x71007C6744 args: 0xe0
// shape: 0x71005576E0 args: 0x78
// shape: 0x710050D068 args: 0x58
// shape: 0x7100A8B2F0 args: 0x70
// shape: 0x7100735440 args: 0x20
// shape: 0x71006A05D8 args: 0x80
// shape: 0x710118E418 args: 0x108
// shape: 0x7100AE6940 args: 0x110
// shape: 0x7100ADF75C args: 0x100
// shape: 0x7100949B6C args: 0xb0
// shape: 0x71008C280C args: 0x2a0
// shape: 0x7100860378 args: 0x168
// shape: 0x71007EC098 args: 0x120
// shape: 0x71007C06D0 args: 0x98
// shape: 0x7100755A68 args: 0x48
// shape: 0x7100554A3C args: 0xd8
// shape: 0x71012C5E38 args: 0xbe8
// shape: 0x71011A8450 args: 0x200
// shape: 0x710110FBD8 args: 0x3138
// shape: 0x710106C34C args: 0x128
// shape: 0x7100B0FB2C args: 0x300
// shape: 0x7100AD84FC args: 0xc0
// shape: 0x7100A86180 args: 0xb8
// shape: 0x7100A17144 args: 0x90
// shape: 0x7100998CC4 args: 0x148
// shape: 0x71009938B0 args: 0x1b0
// shape: 0x71008D04AC args: 0x1c0
// shape: 0x710089E804 args: 0x158
// shape: 0x7100790BB0 args: 0xd0
// shape: 0x710076BF54 args: 0x160
// shape: 0x71006CBF64 args: 0xf0
// shape: 0x7100655A1C args: 0x140
// shape: 0x7100585708 args: 0x270
// member: NewResult (void* self, const TSharedPtr<void>& shared)
// refs: _ _ Ctor
// param Ctor: void (void*, const SharedArg&)
// profile: hot
//
// NewWithShared.h where the whole constructor is out of line (no vtable store here).
#include "shapes/NewWithShared.h"

template <void (*Ctor)(void*, const SharedArg&)>
[[gnu::always_inline]] inline void* ConstructWithSharedCtor(void* obj, SharedArg shared) {
    Ctor(obj, shared);
    return obj;
}

template <void (*Ctor)(void*, const SharedArg&), size_t Size>
[[gnu::always_inline]] inline NewResult NewWithSharedCtor(void* self, const TSharedPtr<void>& shared) {
    return NewResult(ConstructWithSharedCtor<Ctor>(operator new(Size, "NA(0)", nullptr), shared));
}
