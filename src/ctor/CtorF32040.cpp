// Looks an object up by its id in two tables of the owner and hands the shared pointer on as one to the
// base type. Names are guesses.
#include "util/SharedPtr.h"

struct Found {};
struct FoundItem : Found {};

struct ObjF32040 {
    u8 mPad0[0x8];
    u8 mUnk08[0x8];
    u8 mUnk10[1];
};

TSharedPtr<FoundItem> Fn_7100F320E0(const u32* id, void*, void*) __asm__("Fn_7100F320E0") NOCAPTURE;

TSharedPtr<Found> InitF32040(ObjF32040* self, u64 a1, u32 id) __asm__("_Z10InitF32040P9ObjF32040mm");

// 0x7100F32040
TSharedPtr<Found> InitF32040(ObjF32040* self, u64 a1, u32 id) {  // hot
    return Fn_7100F320E0(&id, self->mUnk08, self->mUnk10);
}
