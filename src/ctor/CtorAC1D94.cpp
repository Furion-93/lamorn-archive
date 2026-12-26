// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CAFD0[] __asm__("g_71017CAFD0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjAC1D94 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void Fn_7100AC1D94(ObjAC1D94* self, u64 a1) __asm__("Fn_7100AC1D94");

// 0x7100AC1D94
void Fn_7100AC1D94(ObjAC1D94* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017CAFD0;
    KEEP_STORE_ORDER();
    self->mUnk38 = 0x1FFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
}
