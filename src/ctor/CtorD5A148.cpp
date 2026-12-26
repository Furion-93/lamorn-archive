// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101776028[] __asm__("g_7101776028");
void Fn_71000D787C(void*) __asm__("Fn_71000D787C");
u64 Fn_7100D561B8(void*) __asm__("Fn_7100D561B8");
void Fn_7100D5A18C(void*) __asm__("Fn_7100D5A18C");
void NvnObjectOwner_Reset(void*) __asm__("_ZN14NvnObjectOwner5ResetEv");

struct ObjD5A148 {
    void* mVtable;  // 0x00
};

u64 Fn_7100D5A148(ObjD5A148* self) __asm__("Fn_7100D5A148");

// 0x7100D5A148
u64 Fn_7100D5A148(ObjD5A148* self) {
    self->mVtable = Vtable_7101776028;
    Fn_71000D787C(self);
    Fn_7100D5A18C((u8*)self + 0x48);
    NvnObjectOwner_Reset((u8*)self + 0x38);
    return Fn_7100D561B8(self);
}
