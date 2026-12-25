// Looks an object up by its id in two tables of the owner and hands the shared pointer on as one to the
// base type. Names are guesses.
#include "util/SharedPtr.h"

struct Found {};
struct FoundItem : Found {};

struct Obj1012474 {
    u8 mPad0[0x8];
    u8 mUnk08[0x38];
    u8 mUnk40[1];
};

TSharedPtr<FoundItem> Fn_7101012520(const u32* id, void*, void*) __asm__("Fn_7101012520") NOCAPTURE;

TSharedPtr<Found> Init1012474(Obj1012474* self, u64 a1, u32 id) __asm__("_Z11Init1012474P10Obj1012474mm");

// 0x7101012474
TSharedPtr<Found> Init1012474(Obj1012474* self, u64 a1, u32 id) {  // hot
    return Fn_7101012520(&id, self->mUnk08, self->mUnk40);
}
