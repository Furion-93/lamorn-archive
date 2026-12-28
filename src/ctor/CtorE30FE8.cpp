// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "util/HeapOwner.h"

extern u8 Vtable_71017B0C68[] __asm__("g_71017B0C68");

struct ObjE30FE8 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 InitE30FE8(ObjE30FE8* self);

// 0x7100E30FE8
u64 InitE30FE8(ObjE30FE8* self) {  // hot
    u64 v0 = At<u64>(self, 0x40);
    At<void*>(self, 0) = (void*)Vtable_71017B0C68;
    u64 m11;
    if (v0 != 0) {
        asm volatile("" ::: "memory");  // count 194
        At<u64>(self, 0x40) = 0;  // count 194
        u64 t4 = (u64)HeapOwner((void*)v0);  // count 194
        u64 m5;  // count 194
        if (t4 == 0) {  // count 194
            m5 = v0;
        } else {
            u64 v5 = At<u64>(t4, 0);  // count 191
            u64 v6 = At<u64>(v5, 0x30);  // count 191
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // count 191
            m5 = p0.y;
        }
        m11 = m5;
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk38;  // count 100000
    u32 m13 = DROP_REF_COUNT(v7);  // count 100000
    u64 m19;  // count 100000
    if ((s32)m13 <= 0) {  // count 100000
        u64 v8 = self->mUnk38;  // count 197
        u64 v9 = At<u64>(v8, 0);  // count 197
        u64 v10 = At<u64>(v9, 0x8);  // count 197
        Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(v8, m11);  // count 197
        m19 = p1.y;
    } else {
        m19 = m11;
    }
    u64 v11 = self->mUnk28;  // count 100000
    if ((s32)DROP_REF_COUNT(v11) <= 0) {  // count 100000
        u64 v12 = self->mUnk28;  // count 100000
        u64 v13 = At<u64>(v12, 0);  // count 100000
        u64 v14 = At<u64>(v13, 0x8);  // count 100000
        ((void (*)(u64, u64))v14)(v12, m19);  // count 100000
    }
    u64 t17 = (u64)HeapOwner((void*)(u64)self);  // count 100000
    if (t17 == 0) {  // count 100000
        return t17;
    }
    u64 v19 = At<u64>(t17, 0);  // count 100000
    u64 v20 = At<u64>(v19, 0x30);  // count 100000
    return ((u64 (*)(u64, void*, u64))v20)(t17, self, v20);  // count 100000
}
