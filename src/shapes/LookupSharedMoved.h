#pragma once
// shape: 0x7100928780 args: 0x10
// shape: 0x7100922A3C args: 0x18
// shape: 0x7100655E94 args: 0x38
// shape: 0x7100DBFB00 args: 0x98
// shape: 0x7100842CB8 args: 0x40
// shape: 0x710102C878 args: 0x1e0
// shape: 0x7101000940 args: 0x28
// shape: 0x7100E34A48 args: 0xd0
// shape: 0x7100B34DC8 args: 0xa8
// shape: 0x71009EB47C args: 0x30
// shape: 0x71009C2590 args: 0x218
// shape: 0x7100879AE0 args: 0x70
// shape: 0x710072760C args: 0x20
// member: TSharedPtr<u8> (u8* self, void* ctx, u32 id)
// refs: Lookup _
// param Lookup: NOCAPTURE TSharedPtr<u8> (void*, const u32*, u8*, u8*)
// keep: mismatch
//
// Looks up a shared object by id (Lookup with the id by address, self + 8 and self + Off) and returns
// it, moved out of the temporary (which is left on the shared null control and dropped). Names are
// guesses. Status M: the original sets up x2/x3 before the result and id addresses (scheduling
// only).
#include "util/SharedPtr.h"

template <TSharedPtr<u8> (*Lookup)(void*, const u32*, u8*, u8*), int Off>
[[gnu::always_inline]] inline TSharedPtr<u8> LookupSharedMoved(u8* self, void* ctx, u32 id) {
    TSharedPtr<u8> found = Lookup(ctx, &id, self + 0x08, self + Off);
    return static_cast<TSharedPtr<u8>&&>(found);
}
