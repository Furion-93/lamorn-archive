// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101823BD8[] __asm__("g_7101823BD8") __attribute__((aligned(8)));
void ConstructAssetRef(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");

struct Obj1000124 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
};

void Init1000124(Obj1000124* self, u64 a1, u64 a2, u8* a3);

// 0x7101000124
void Init1000124(Obj1000124* self, u64 a1, u64 a2, u8* a3) {
    self->mUnk00 = At<u8*>(G_7101823BD8, 0) + 0x10;
    ConstructAssetRef((u8*)self + 0x8, a2);
    self->mUnk18 = At<u64>(a3, 0);
}
