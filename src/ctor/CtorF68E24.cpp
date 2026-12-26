// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CB690[] __asm__("g_71017CB690");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjF68E24 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
};

void Fn_7100F68E24(ObjF68E24* self, u64 a1) __asm__("Fn_7100F68E24");

// 0x7100F68E24
void Fn_7100F68E24(ObjF68E24* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk50 = 0;
    self->mVtable = Vtable_71017CB690;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    KEEP_STORE_ORDER();
    self->mUnk38 = 0;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
}
