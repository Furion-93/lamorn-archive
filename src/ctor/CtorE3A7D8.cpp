// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "util/HeapOwner.h"

struct ObjE3A7D8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 InitE3A7D8(ObjE3A7D8* self);

// 0x7100E3A7D8
u64 InitE3A7D8(ObjE3A7D8* self) {  // hot
    u64 v0 = self->mUnk38;
    u64 m11;
    if (v0 != 0) {
        self->mUnk38 = 0;  // count 191
        asm volatile("" : : "r"(self));  // count 191
        u64 t4 = (u64)HeapOwner((void*)v0);  // count 191
        u64 m5;  // count 191
        if (t4 == 0) {  // count 191
            m5 = v0;
        } else {
            u64 v5 = At<u64>(t4, 0);  // count 188
            u64 v6 = At<u64>(v5, 0x30);  // count 188
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // count 188
            m5 = p0.y;
        }
        m11 = m5;
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk30;
    u32 m13 = DROP_REF_COUNT(v7);  // count 100000
    u64 m19;
    if ((s32)m13 <= 0) {
        u64 v8 = self->mUnk30;  // count 197
        u64 v9 = At<u64>(v8, 0);  // count 197
        u64 v10 = At<u64>(v9, 0x8);  // count 197
        Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(v8, m11);  // count 197
        m19 = p1.y;
    } else {
        m19 = m11;
    }
    u64 v11 = self->mUnk20;  // count 100000
    u32 m21 = DROP_REF_COUNT(v11);  // count 100000
    u64 m27;  // count 100000
    if ((s32)m21 <= 0) {  // count 100000
        u64 v12 = self->mUnk20;  // count 194
        u64 v13 = At<u64>(v12, 0);  // count 194
        u64 v14 = At<u64>(v13, 0x8);  // count 194
        Pair2 p2 = ((Pair2 (*)(u64, u64))v14)(v12, m19);  // count 194
        m27 = p2.y;
    } else {
        m27 = m19;
    }
    u64 v15 = self->mUnk10;  // count 100000
    if ((s32)DROP_REF_COUNT(v15) <= 0) {  // count 100000
        u64 v16 = self->mUnk10;  // count 100000
        u64 v17 = At<u64>(v16, 0);  // count 100000
        u64 v18 = At<u64>(v17, 0x8);  // count 100000
        ((void (*)(u64, u64))v18)(v16, m27);  // count 100000
    }
    u64 t21 = (u64)HeapOwner((void*)(u64)self);  // count 100000
    if (t21 == 0) {  // count 100000
        return t21;
    }
    u64 v23 = At<u64>(t21, 0);  // count 100000
    u64 v24 = At<u64>(v23, 0x30);  // count 100000
    return ((u64 (*)(u64, void*, u64))v24)(t21, self, v24);  // count 100000
}
