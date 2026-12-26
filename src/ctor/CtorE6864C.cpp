// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B50D0[] __asm__("g_71017B50D0");
void ReadHeader(void*, u64) __asm__("Fn_710036D114");
void Fn_7100E686B8(void*, u64, u64, u64, u64) __asm__("Fn_7100E686B8");

struct ObjE6864C {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_7100E6864C(ObjE6864C* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100E6864C");

// 0x7100E6864C
void Fn_7100E6864C(ObjE6864C* self, u64 a1, u8* a2, u64 a3) {
    alignas(8) u8 loc8[0x28];
    self->mVtable = Vtable_71017B50D0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    ReadHeader(loc8, a1);
    Fn_7100E686B8(self, a1, At<u64>(a2, 0x14), At<u64>(a2, 0x1C), a3);
}
