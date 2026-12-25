// Looks an object up by its id in two tables of the owner and hands the shared pointer on as one to the
// base type. Names are guesses.
#include "util/SharedPtr.h"

struct Found {};
struct FoundItem : Found {};

struct Obj29A418 {
    u8 mPad0[0x8];
    u8 mUnk08[0x88];
    u8 mUnk90[1];
};

TSharedPtr<FoundItem> Fn_710029A4C0(const u32* id, void*, void*) __asm__("Fn_710029A4C0") NOCAPTURE;

TSharedPtr<Found> Init29A418(Obj29A418* self, u64 a1, u32 id) __asm__("_Z10Init29A418P9Obj29A418mm");

// 0x710029A418
TSharedPtr<Found> Init29A418(Obj29A418* self, u64 a1, u32 id) {  // hot
    return Fn_710029A4C0(&id, self->mUnk08, self->mUnk90);
}
