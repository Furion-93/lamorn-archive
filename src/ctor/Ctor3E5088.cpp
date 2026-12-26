// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71018152D8[] __asm__("g_71018152D8");
u64 DestroyDtor3E51B0(void*) __asm__("_ZN2b510Dtor3E51B0D1Ev");

struct Obj3E5088 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x100];
    u64 mUnk168;  // 0x168
};

void Fn_71003E5088(Obj3E5088* self) __asm__("Fn_71003E5088");

// 0x71003E5088
void Fn_71003E5088(Obj3E5088* self) {
    self->mVtable = Vtable_71018152D8;
    ReleaseRefAtWarm1((u8*)self + 0x168);
    DestroyDtor3E51B0((u8*)self + 0x68);
    if (self->mUnk58 != 0) {
        u64 v5 = self->mUnk60;  // cold
        if (v5 != 0) {  // cold
            ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
        }
    }
    if (self->mUnk48 != 0) {
        u64 v9 = self->mUnk50;  // cold
        if (v9 != 0) {  // cold
            ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
        }
    }
    if (self->mUnk38 != 0) {
        u64 v13 = self->mUnk40;  // cold
        if (v13 != 0) {  // cold
            ((u64 (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
        }
    }
    if (self->mUnk28 != 0) {
        u64 v17 = self->mUnk30;  // warm 10
        if (v17 != 0) {  // warm 10
            ((u64 (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
        }
    }
    self->mVtable = Vtable_71017E3790;
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 v21 = self->mUnk10;  // cold
        ((void (*)(u64))VtableEntry(v21, 0x8))(v21);  // cold
        return;  // cold
    }
}
