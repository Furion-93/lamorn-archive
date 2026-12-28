// Copy on write of a maybe-owned SharedArrays reference: when the reference does not own its object,
// Fn_710038A440 makes an owned copy that replaces it. Returns the data at +0x20 of the owned object.
// Names are guesses.
#include "game/Component.h"

struct Ref {
    [[gnu::always_inline]] void Reset() {
        if (owned) {
            if (SharedArrays* arrays = ptr) {
                arrays->~SharedArrays();
                HeapFree(arrays);
            }
        }
    }
    [[gnu::always_inline]] ~Ref() { Reset(); }
    [[gnu::always_inline]] Ref& operator=(Ref&& other) {
        if (&other != this) {
            if (owned) {
                if (SharedArrays* arrays = ptr) {  // cold
                    arrays->~SharedArrays();  // cold
                    HeapFree(arrays);  // cold
                }
            }
            owned = other.owned;
            ptr = other.ptr;
            other.owned = false;
        }
        return *this;
    }
    bool owned;          // 0x00
    SharedArrays* ptr;   // 0x08
};

struct Holder {
    u64 unk00;
    Ref mRef;  // 0x08
};

Ref CopyShared(SharedArrays* src) __asm__("Fn_710038A440");
u8* MakeOwned(Holder* self) __asm__("Fn_710038927C");

// 0x710038927C
u8* MakeOwned(Holder* self) {  // hot
    Ref* ref = &self->mRef;
    if (!ref->owned) {  // count 1000
        Ref copy = CopyShared(ref->ptr);  // count 10
        if (&copy != ref) {  // count 10
            if (ref->owned) {  // count 10
                if (SharedArrays* arrays = ref->ptr) {  // cold
                    arrays->~SharedArrays();  // cold
                    HeapFree(arrays);  // cold
                }
            }
            ref->owned = copy.owned;  // count 10
            ref->ptr = copy.ptr;  // count 10
            copy.owned = false;  // count 10
        }  // count 10
    }  // count 10
    return (u8*)ref->ptr + 0x20;
}
