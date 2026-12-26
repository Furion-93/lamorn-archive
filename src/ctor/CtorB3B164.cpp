// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002ED5C4(void*, u64) __asm__("Fn_71002ED5C4");
void Free(u64) __asm__("_Z4FreePv");
Pair2 NodePoolB3B26C_FreeTree(void*, u64) __asm__("_ZN14NodePoolB3B26C8FreeTreeEP14TreeNodeB3B26C");

struct ObjB3B164 {
    u8 mPad00[0x60];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x240];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0xD8];
    u64 mUnk388;  // 0x388
    u8 mPad390[0x38];
    u64 mUnk3C8;  // 0x3C8
    u8 mPad3D0[0x38];
    u64 mUnk408;  // 0x408
    u8 mPad410[0x10];
    u64 mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
};

u64 Fn_7100B3B164(ObjB3B164* self) __asm__("Fn_7100B3B164");

// 0x7100B3B164
u64 Fn_7100B3B164(ObjB3B164* self) {
    u64 v0 = self->mUnk430;
    if (v0 != 0) {
        self->mUnk430 = 0;  // cold
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
    }
    u64 v3 = self->mUnk428;
    if (v3 != 0) {
        self->mUnk428 = 0;  // cold
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
    }
    u64 v6 = self->mUnk420;
    if (v6 != 0) {
        self->mUnk420 = 0;  // cold
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk408) <= 0) {
        u64 v10 = self->mUnk408;  // warm 1
        ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // warm 1
    }
    u64 v13 = self->mUnk3C8;
    if (v13 != 0) {
        ((void (*)(u64, void*))VtableEntry(v13, 0x8))(v13, (u8*)self + 0x3C0);
    }
    u64 v16 = self->mUnk388;
    self->mUnk3C8 = 0;
    if (v16 != 0) {
        ((void (*)(u64, void*))VtableEntry(v16, 0x8))(v16, (u8*)self + 0x380);
    }
    u64 v19 = self->mUnk2A8;
    self->mUnk388 = 0;
    Free(v19);
    u64 v20 = self->mUnk60;
    u64 m43;
    if (v20 == 0) {
        m43 = v20;
    } else {
        Pair2 p7 = NodePoolB3B26C_FreeTree((u8*)self + 0x38, v20);
        u64 r7 = p7.x;
        m43 = p7.y;
    }
    At<u32>(self, 0x64) = 0;
    At<u64>(self, 0x5C) = 0;
    At<u64>(self, 0x54) = 0;
    At<u64>(self, 0x4C) = 0;
    return Fn_71002ED5C4(self, m43);
}
