// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct ObjDC54C0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

u32 InitDC54C0(ObjDC54C0* self, u8* a1);

// 0x7100DC54C0
u32 InitDC54C0(ObjDC54C0* self, u8* a1) {
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 v1 = self->mUnk10;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    self->mUnk08 = 0;
    At<void*>(self, 0x10) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u64 v4 = At<u64>(a1, 0);
    u32 m81;
    if (v4 == 0) {
        ADD_REF_COUNT(kEmptyOwner);  // warm 1
        u64 v5 = self->mUnk08;  // warm 1
        self->mUnk20 = 0;  // warm 1
        self->mUnk28 = 0;  // warm 1
        if (v5 != 0) {  // warm 1
            if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {  // warm 10
                u64 v7 = self->mUnk10;  // warm 1
                ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // warm 1
            }
            self->mUnk08 = 0;  // warm 10
            At<void*>(self, 0x10) = kEmptyOwner;  // warm 10
            ADD_REF_COUNT(kEmptyOwner);  // warm 10
        }
        self->mUnk18 = 0;  // warm 1
        if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {  // warm 1
            ((void (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // warm 1
        }
        m81 = 1;  // warm 1
    } else {
        u32 v12 = At<u8>(v4, 0x11);
        u32 m71;
        if (((v12 >> 2) & 1) == 0) {
            m71 = 0;  // warm 1
        } else {
            u32 v13 = At<u32>(v4, 0xA8);
            u32 m62;
            if (v13 == 0) {
                m62 = 0;  // warm 1
            } else {
                u32 v14 = At<u32>(a1, 0x14);
                u32 v15 = At<u32>(a1, 0x18);
                At<u32>(self, 0x20) = v13;
                At<u32>(self, 0x24) = v14;
                self->mUnk28 = v15;
                if (self->mUnk08 != At<u64>(a1, 0)) {
                    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
                        u64 v19 = self->mUnk10;  // warm 1
                        ((void (*)(u64))VtableEntry(v19, 0x8))(v19);  // warm 1
                    }
                    self->mUnk08 = At<u64>(a1, 0);
                    u64 v23 = At<u64>(a1, 0x8);
                    self->mUnk10 = v23;
                    ADD_REF_COUNT(v23);
                }
                u32 t32 = v15 * v13;
                At<u32>(self, 0x18) = v14 * v13;
                At<u32>(self, 0x1C) = t32;
                m62 = 1;
            }
            m71 = m62;
        }
        m81 = m71;
    }
    return m81;
}
