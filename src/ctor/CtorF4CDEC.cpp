// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C7C40[] __asm__("g_71017C7C40");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjF4CDEC {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

void Fn_7100F4CDEC(ObjF4CDEC* self, u64 a1) __asm__("Fn_7100F4CDEC");

// 0x7100F4CDEC
void Fn_7100F4CDEC(ObjF4CDEC* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    At<u64>(self, 0x4C) = 0;
    self->mVtable = Vtable_71017C7C40;
    KEEP_STORE_ORDER();
    self->mUnk48 = 0xFFFFFFFF;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
}
