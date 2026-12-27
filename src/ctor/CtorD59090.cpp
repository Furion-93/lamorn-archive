// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct ObjD59090 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 InitD59090(ObjD59090* self, u8* a1);

// 0x7100D59090
u64 InitD59090(ObjD59090* self, u8* a1) {  // hot
    u64 v0 = (u64)(s32)self->mUnk00;  // count 1001
    u64 v1 = self->mUnk08;  // count 1001
    u64 t0 = (u64)&((Stride<16>*)(v1))[v0];  // count 1001
    u64 v2 = At<u64>(a1, 0);  // count 1001
    u64 m21;  // count 1001
    if (v2 == t0) {  // count 1001
        m21 = t0;
    } else {
        u64 m15;
        u64 m16;  // count 801
        if ((u64)((u8*)v2 + 0x10) == t0) {  // count 801
            m15 = v1;
            m16 = v0;
        } else {
            u64 t2 = (u64)&((Stride<16>*)(v1))[(u64)(s32)((u32)v0 - 1)];  // count 641
            u64 v3 = At<u64>(v2, 0);  // count 641
            u64 v4 = At<u64>(t2, 0);  // count 641
            if (v3 == v4) {  // count 641
                m15 = v1;
                m16 = v0;
            } else {
                u64 v5 = At<u64>(v2, 0x8);  // count 513
                if ((s32)DROP_REF_COUNT(v5) <= 0) {  // count 328
                    u64 v6 = At<u64>(v2, 0x8);  // count 36
                    ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // count 36
                }
                At<u64>(v2, 0) = At<u64>(t2, 0);  // count 263
                u64 v11 = (u64)Got_7101822E08;  // count 263
                At<u64>(v2, 0x8) = At<u64>(t2, 0x8);  // count 263
                At<u64>(t2, 0) = 0;  // count 263
                At<u64>(t2, 0x8) = v11;  // count 263
                ADD_REF_COUNT(v11);  // count 210
                u64 v12 = self->mUnk08;  // count 168
                u64 v13 = (u64)(s32)self->mUnk00;  // count 168
                m15 = v12;  // count 168
                m16 = v13;
            }
        }
        u64 t11 = (u64)&((Stride<16>*)(m15))[m16];  // count 135
        u64 v14 = At<u64>(t11, -8);  // count 135
        if ((s32)DROP_REF_COUNT(v14) <= 0) {  // count 86
            u64 v15 = At<u64>(t11, -8);  // count 44
            ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // count 44
        }
        u32 v18 = self->mUnk00;  // count 69
        self->mUnk00 = v18 - 1;  // count 69
        m21 = At<u64>(a1, 0);  // count 69
    }
    return m21;  // count 55
}
