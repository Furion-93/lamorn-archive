// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 LazyObjectOwner_Get(u64, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct ObjB90210 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x20];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

u64 InitB90210(ObjB90210* self, u64 a1);

// 0x7100B90210
u64 InitB90210(ObjB90210* self, u64 a1) {
    u64 v0 = self->mUnk18;
    if (v0 != 0) {
        ((void (*)(u64, u64))VtableEntry(v0, 0x148))(v0, a1);  // count 30
    }
    u64 v3 = self->mUnk20;
    if (v3 != 0) {
        ((void (*)(u64, u64))VtableEntry(v3, 0x148))(v3, a1);
    }
    u64 v6 = self->mUnk28;
    if (v6 != 0) {
        ((void (*)(u64, u64))VtableEntry(v6, 0x148))(v6, a1);  // count 8
    }
    u64 v9 = self->mUnk50;
    if (v9 != 0) {
        ((void (*)(u64, u64))VtableEntry(v9, 0x148))(v9, a1);  // count 250
    }
    u64 v12 = self->mUnk58;
    if (v12 != 0) {
        ((void (*)(u64, u64))VtableEntry(v12, 0x148))(v12, a1);  // count 30
    }
    u64 v15 = self->mUnk60;
    if (v15 != 0) {
        ((void (*)(u64, u64))VtableEntry(v15, 0x148))(v15, a1);  // count 17
    }
    u64 v18 = self->mUnk68;
    if (v18 != 0) {
        ((void (*)(u64, u64))VtableEntry(v18, 0x148))(v18, a1);  // count 15
    }
    u32 v21 = self->mUnk70;
    u64 m14;
    if (((v21 >> 30) & 1) == 0) {
        m14 = v21;  // count 15
    } else {
        u64 r7 = LazyObjectOwner_Get(a1, ((v21 >> 26) & 7), 0xFFFF);
        u64 r8 = ((u64 (*)(u64, u64, void*))VtableEntry(r7, 0x48))(r7, a1, (u8*)self + 0x70);
        m14 = r8;
    }
    self->mUnk70 = m14;
    return m14;
}
