// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");
void Fn_7100AEA414(void*) __asm__("Fn_7100AEA414");
void Fn_7100AEA468(void*) __asm__("Fn_7100AEA468");
void Fn_7100AEA4CC(void*) __asm__("Fn_7100AEA4CC");
void Fn_7100AEA538(void*) __asm__("Fn_7100AEA538");
void Free(u64) __asm__("_Z4FreePv");

struct ObjAEA310 {
    u8 mPad00[0x220];
    u64 mUnk220;  // 0x220
    u8 mPad228[0x60];
    u64 mUnk288;  // 0x288
    u8 mPad290[0x30];
    u64 mUnk2C0;  // 0x2C0
    u8 mPad2C8[0x318];
    u64 mUnk5E0;  // 0x5E0
    u8 mPad5E8[0x8];
    u64 mUnk5F0;  // 0x5F0
    u8 mPad5F8[0x28];
    u64 mUnk620;  // 0x620
};

u64 Fn_7100AEA310(ObjAEA310* self) __asm__("Fn_7100AEA310");

// 0x7100AEA310
u64 Fn_7100AEA310(ObjAEA310* self) {
    u64 v0 = self->mUnk620;
    if (v0 != 0) {
        self->mUnk620 = 0;  // warm 1
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk5F0) <= 0) {
        u64 v4 = self->mUnk5F0;  // cold
        ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk5E0) <= 0) {
        u64 v8 = self->mUnk5E0;  // cold
        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
    }
    Fn_7100AEA468((u8*)self + 0x5C8);
    Fn_7100AEA4CC((u8*)self + 0x470);
    Fn_7100AEA538((u8*)self + 0x2C8);
    u64 v11 = self->mUnk2C0;
    if (v11 != 0) {
        self->mUnk2C0 = 0;  // warm 1
        ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 1
    }
    u64 v14 = self->mUnk288;
    if (v14 != 0) {
        ((void (*)(u64, void*))VtableEntry(v14, 0x8))(v14, (u8*)self + 0x280);
    }
    u64 v17 = self->mUnk220;
    self->mUnk288 = 0;
    Free(v17);
    Fn_7100AEA414((u8*)self + 0x1A8);
    return Fn_71002ED5C4(self);
}
