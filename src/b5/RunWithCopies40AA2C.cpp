// build-flags: -fno-builtin-memcpy
// Copies the object's parameter block twice (the second from the object's alternate block when its flag
// is set), puts two optional 0x30-byte overrides into both copies, then runs Fn_7100264B80 with a
// scratch list and destroys everything again. Names are guesses.
// m: only the cold block order differs; equiv covers 87 % (the inline HeapFree after Fn_7100264B80
// is unreachable there) with no difference.
#include "b5/RunWithCopies40AA2C.h"

struct Params40AA2C {
    b5::Object301C94 mBlock;
};

static_assert(sizeof(b5::Object301C94) == 0x4A8);

struct Owner40AA2C {
    b5::Object301C94 mBlock;      // 0x000
    b5::Object301C94 mAltBlock;   // 0x4A8
    bool mUseAlt;                 // 0x950
};

void Run264B80(Owner40AA2C* self, void* a1, void* a2, void* a3, Scratch40AA2C* scratch, void* a4, void* a7,
               void* a8, b5::Object301C94* first, b5::Object301C94* second) __asm__("Fn_7100264B80");

void RunWithCopies40AA2C(Owner40AA2C* self, void* a1, void* a2, void* a3, void* a4, const Override40AA2C* late,
                         const Override40AA2C* early, void* a7, void* a8) __asm__("fn_710040AA2C");

// 0x710040AA2C
void RunWithCopies40AA2C(Owner40AA2C* self, void* a1, void* a2, void* a3, void* a4, const Override40AA2C* late,
                         const Override40AA2C* early, void* a7, void* a8) {
    b5::Object301C94 first(self->mBlock);
    ResetBlock40AA2C(&first);
    alignas(b5::Object301C94) u8 secondBuf[sizeof(b5::Object301C94)];
    b5::Object301C94& second = *(b5::Object301C94*)secondBuf;
    CopySecond40AA2C(&second, self->mUseAlt, &self->mAltBlock, &first);
    AssignOverride40AA2C((Override40AA2C*)((u8*)&first + 0x14), early);
    AssignOverride40AA2C((Override40AA2C*)((u8*)&second + 0x14), early);
    AssignOverride40AA2C((Override40AA2C*)((u8*)&first + 0x400), late);
    AssignOverride40AA2C((Override40AA2C*)((u8*)&second + 0x400), late);
    {
        Scratch40AA2C scratch;
        Run264B80(self, a1, a2, a3, &scratch, a4, a7, a8, &first, &second);
    }
    second.~Object301C94();
}
