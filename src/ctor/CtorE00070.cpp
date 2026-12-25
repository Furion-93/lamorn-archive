// Looks an object up by its id in two tables of the owner and hands the shared pointer on as one to the
// base type. Names are guesses.
#include "util/SharedPtr.h"

struct Found {};
struct FoundItem : Found {};

struct ObjE00070 {
    u8 mPad0[0x8];
    u8 mUnk08[0x20];
    u8 mUnk28[1];
};

TSharedPtr<FoundItem> Fn_7100E00110(const u32* id, void*, void*) __asm__("Fn_7100E00110") NOCAPTURE;

TSharedPtr<Found> InitE00070(ObjE00070* self, u64 a1, u32 id) __asm__("_Z10InitE00070P9ObjE00070mm");

// 0x7100E00070
TSharedPtr<Found> InitE00070(ObjE00070* self, u64 a1, u32 id) {  // hot
    return Fn_7100E00110(&id, self->mUnk08, self->mUnk28);
}
