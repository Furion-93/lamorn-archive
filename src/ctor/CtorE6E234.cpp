// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE6E234 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x78];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x1];
    u8 mUnkB1;  // 0xB1
};

u64 InitE6E234(ObjE6E234* self);

// 0x7100E6E234
u64 InitE6E234(ObjE6E234* self) {
    if (self->mUnkB1 == 0) {
        u64 v1 = self->mUnk18;
        u64 m11;
        if (v1 == 0) {
            u32 v2 = self->mUnkA8;
            u32 v3 = self->mUnkAC;
            u64 m6;
            if ((v2 - 1) >= v3) {
                u64 v4 = self->mUnk08;
                u64 r0 = ((u64 (*)(u64, u64))VtableEntry(v4, 0x10))(v4, 1);
                u64 m5;
                if (r0 == 0) {
                    m5 = r0;
                } else {
                    u32 v7 = self->mUnkAC;
                    self->mUnkAC = v7 + 1;
                    u64 v8 = self->mUnk20;
                    At<u64>(r0, 0) = v8;
                    if (v8 != 0) {
                        At<u64>(v8, 0x8) = r0;
                    }
                    At<u64>(r0, 0x8) = 0;
                    u64 v10 = self->mUnk18;
                    At<void*>(self, 0x28) = ((u8*)self->mUnk28) + 0x1;
                    u64 m0;
                    if (v10 != 0) {
                        m0 = v10;
                    } else {
                        self->mUnk18 = r0;
                        m0 = r0;
                    }
                    u64 v11 = self->mUnk20;
                    u64 m1;
                    if (v11 == v8) {
                        self->mUnk20 = r0;
                        m1 = r0;
                    } else {
                        m1 = v11;
                    }
                    self->mUnk18 = At<u64>(m0, 0x8);
                    if (m1 == m0) {
                        self->mUnk20 = At<u64>(m1, 0);
                    }
                    At<void*>(self, 0x28) = ((u8*)self->mUnk28) - 1;
                    u8* v15 = At<u8*>(m0, 0);
                    if (v15 != 0) {
                        At<u64>(v15, 0x8) = At<u64>(m0, 0x8);
                    }
                    u8* v17 = At<u8*>(m0, 0x8);
                    if (v17 != 0) {
                        At<u64>(v17, 0) = At<u64>(m0, 0);
                    }
                    At<u64>(m0, 0) = 0;
                    At<u64>(m0, 0x8) = 0;
                    m5 = m0;
                }
                m6 = m5;
            } else {
                m6 = 0;
            }
            m11 = m6;
        } else {
            u64 v19 = self->mUnk20;
            self->mUnk18 = At<u64>(v1, 0x8);
            if (v19 == v1) {
                self->mUnk20 = At<u64>(v19, 0);
            }
            At<void*>(self, 0x28) = ((u8*)self->mUnk28) - 1;
            u8* v23 = At<u8*>(v1, 0);
            if (v23 != 0) {
                At<u64>(v23, 0x8) = At<u64>(v1, 0x8);
            }
            u8* v25 = At<u8*>(v1, 0x8);
            if (v25 != 0) {
                At<u64>(v25, 0) = At<u64>(v1, 0);
            }
            At<u64>(v1, 0) = 0;
            At<u64>(v1, 0x8) = 0;
            m11 = v1;
        }
        return m11;
    } else {
        return 0;
    }
}
