// Looks an object up by its id in two tables of the owner and hands the shared pointer on as one to the
// base type. Names are guesses.
#include "util/SharedPtr.h"

struct Found {};
struct FoundItem : Found {};

struct ObjF3538C {
    u8 mPad0[0x8];
    u8 mUnk08[0x70];
    u8 mUnk78[1];
};

TSharedPtr<FoundItem> Fn_7100F35430(const u32* id, void*, void*) __asm__("Fn_7100F35430") NOCAPTURE;

TSharedPtr<Found> InitF3538C(ObjF3538C* self, u64 a1, u32 id) __asm__("_Z10InitF3538CP9ObjF3538Cmm");

// 0x7100F3538C
TSharedPtr<Found> InitF3538C(ObjF3538C* self, u64 a1, u32 id) {  // hot
    return Fn_7100F35430(&id, self->mUnk08, self->mUnk78);
}
