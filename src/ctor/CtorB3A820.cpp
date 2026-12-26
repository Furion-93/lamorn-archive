// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101802B80[] __asm__("g_7101802B80");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void ClearWord(void*) __asm__("Fn_710043E9AC");

struct ObjB3A820 {
    void* mVtable;  // 0x00
    u8 mPad08[0x68];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
};

void Fn_7100B3A820(ObjB3A820* self) __asm__("Fn_7100B3A820");

// 0x7100B3A820
void Fn_7100B3A820(ObjB3A820* self) {
    self->mVtable = Vtable_7101802B80;
    ResetValueRange((u8*)self + 0x8);
    ResetValueRange((u8*)self + 0x38);
    ClearWord((u8*)self + 0x68);
    At<u64>(self, 0x86) = 0;
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
}
