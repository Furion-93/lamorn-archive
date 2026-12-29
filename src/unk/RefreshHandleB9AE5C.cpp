// While the handle is one that is still to be resolved (its bit 30, a guess), it is replaced by what its kind's object
// makes of it; then the owner goes to every child. Three identical copies (D). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

static constexpr u16 kNoIndex = 0xFFFF;

struct LazyObjectOwner;
struct Node {
    static constexpr u8 kIsUnresolved = 1 << 6;  // in the last byte of the handle

    u8 _00[0x5C];
    union {
        u32 mHandle;  // 0x5C
        u8 mHandleBytes[4];
    };
};
// HandleByKind (0x71001AE934) tail-calls the handler, whose result is the new handle
u32 RefreshHandle(LazyObjectOwner* owner, const u32* handle, u64 index)
    __asm__("_Z12HandleByKindP15LazyObjectOwnerPKjm");
void ForEachChild(Node* n, void* owner) __asm__("_Z18ForEachChild592AE8P10Node592AE8Pv");  // 0x7100592AE8

void Refresh(Node* self, LazyObjectOwner* owner) __asm__("Fn_7100B9AE5C");
// 0x7100B9AE5C
[[gnu::cold]] void Refresh(Node* self, LazyObjectOwner* owner) {  // hot
    if (self->mHandleBytes[3] & Node::kIsUnresolved) {
        u32* handle = &self->mHandle;  // count 100
        asm volatile("" : "+r"(handle));  // count 100
        asm volatile("" : "+r"(owner));  // count 100
        *handle = RefreshHandle(owner, Opaque(handle), kNoIndex);  // count 100
    }
    ForEachChild(self, owner);
}
