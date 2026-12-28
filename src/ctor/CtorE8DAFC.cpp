// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "util/HeapOwner.h"

void Fn_7100699BF4(void*, u64) __asm__("Fn_7100699BF4");

struct ObjE8DAFC {
    u8 mPad00[0x6C0];
    u64 mUnk6C0;  // 0x6C0
    u8 mPad6C8[0x18];
    u64 mUnk6E0;  // 0x6E0
    u8 mPad6E8[0x18];
    u8 mUnk700;  // 0x700
    u8 mPad701[0x7];
    u64 mUnk708;  // 0x708
};

u64 GetE8DAFC(ObjE8DAFC* self);

// 0x7100E8DAFC
u64 GetE8DAFC(ObjE8DAFC* self) {  // hot
    u32 v0 = self->mUnk700;
    if (v0 != 0) {
        u64 v1 = self->mUnk708;
        if (v1 != 0) {
            u64 v2 = At<u64>(v1, 0);
            u64 v3 = At<u64>(v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
    }
    u64 v4 = self->mUnk6E0;
    if ((s32)DROP_REF_COUNT(v4) <= 0) {  // count 100000
        u64 v5 = self->mUnk6E0;  // count 191
        u64 v6 = At<u64>(v5, 0);  // count 191
        u64 v7 = At<u64>(v6, 0x8);  // count 191
        ((void (*)(u64))v7)(v5);  // count 191
    }
    u64 v8 = self->mUnk6C0;  // count 100000
    u64 m31;  // count 100000
    if (v8 != 0) {  // count 100000
        u64 t8 = (u64)HeapOwner((void*)v8);  // count 197
        u64 m25;  // count 197
        if (t8 == 0) {  // count 197
            m25 = v8;
        } else {
            u64 v13 = At<u64>(t8, 0);  // count 194
            u64 v14 = At<u64>(v13, 0x30);  // count 194
            Pair2 p2 = ((Pair2 (*)(u64, u64))v14)(t8, v8);  // count 194
            m25 = p2.y;
        }
        m31 = m25;
    } else {
        m31 = v8;
    }
    Fn_7100699BF4(self, m31);  // count 100000
    u64 t13 = (u64)HeapOwner((void*)(u64)self);  // count 100000
    if (t13 == 0) {  // count 100000
        return t13;
    }
    u64 v19 = At<u64>(t13, 0);  // count 100000
    u64 v20 = At<u64>(v19, 0x30);  // count 100000
    return ((u64 (*)(u64, void*, u64))v20)(t13, self, v20);  // count 100000
}
