// When flag bit 6 at +0x5F is set, the handle at +0x5C is replaced by what its kind's object makes of
// it; then the owner goes to every child. Three identical copies (D). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct LazyObjectOwner;
struct Node592AE8;
// HandleByKind (0x71001AE934) tail-calls the handler, whose result is the new handle
u32 RefreshHandle1AE934(LazyObjectOwner* owner, const u32* handle, u64 index) __asm__("_Z12HandleByKindP15LazyObjectOwnerPKjm");
void ForEachChild592AE8(Node592AE8* n, void* owner);  // 0x7100592AE8


void RefreshB9AE5C(u8* self, LazyObjectOwner* owner) __asm__("Fn_7100B9AE5C");
// m: the original sets up the index argument before the handle argument
// 0x7100B9AE5C
[[gnu::cold]] void RefreshB9AE5C(u8* self, LazyObjectOwner* owner) {  // hot
    if (self[0x5F] & 0x40) {
        u32* handle = Opaque((u32*)(self + 0x5C));  // cold
        *handle = RefreshHandle1AE934(owner, handle, 0xFFFF);  // cold
    }
    ForEachChild592AE8((Node592AE8*)self, owner);
}
