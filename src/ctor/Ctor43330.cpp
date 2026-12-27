// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj43330 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init43330(Obj43330* self, u8* a1);

// 0x7100043330
u64 Init43330(Obj43330* self, u8* a1) {  // hot 2
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = v0 + (v1 << 3);
    u8* v2 = At<u8*>(a1, 0);
    u64 m29;
    if (v2 == (u8*)t0) {
        m29 = t0;
    } else {
        if (!((u8*)(v2 + 0x8) == (u8*)t0)) {
            u64 v3 = At<u64>(t0, -8);  // count 10
            At<u64>(t0, -8) = 0;  // count 10
            u64 v4 = At<u64>(v2, 0);  // count 10
            if ((u8*)v4 != (u8*)v3) {  // count 10
                At<u64>(v2, 0) = v3;  // cold
                if (v4 != 0) {  // cold
                    ((void (*)(u64))(At<u64>(At<u8*>(v4, 0), 0x8)))(v4);  // cold
                }
            }
        }
        u64 v7 = self->mUnk08;
        u64 v8 = (u64)(s32)self->mUnk00;
        u8* t1 = (u8*)((u64)(v7 + (v8 << 3)));
        u64 v9 = At<u64>(t1, -8);
        u64 m24;
        if (v9 != 0) {
            At<u64>(t1, -8) = 0;
            ((void (*)(u64))(At<u64>(At<u8*>(v9, 0), 0x8)))(v9);
            m24 = (u64)self->mUnk00;
        } else {
            m24 = v8;
        }
        self->mUnk00 = (u32)m24 - 1;  // count 10
        m29 = At<u64>(a1, 0);  // count 10
    }
    return m29;
}
