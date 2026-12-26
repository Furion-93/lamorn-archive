// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void EnsureRecords(u64) __asm__("Fn_710017316C");
u64 Fn_710055B4D8(u64, void*, u64, u64, u64) __asm__("Fn_710055B4D8");

struct Obj55B440 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void Init55B440(Obj55B440* self, u8* a1);

// 0x710055B440
void Init55B440(Obj55B440* self, u8* a1) {
    alignas(8) u8 loc0[8];
    alignas(8) u8 loc8[8];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 != 0xD8u) {
        u32 v2 = (u32)At<u16>((u8*)self->mUnk20, 0x1BE);  // warm 1
        u64 m12;  // warm 1
        if (v2 == 1) {  // warm 1
            m12 = (u64)self;  // warm 1
        } else {
            u64 v3 = At<u64>(a1, 0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x6F02B8);  // cold
            u64 m6;  // cold
            u64 m7;  // cold
            u64 m4;  // cold
            if (v4 == 0) {  // cold
                At<void*>(loc0, 0) = self;  // cold
                EnsureRecords(v3);  // cold
                u64 v5 = At<u64>(loc0, 0);  // cold
                u64 v6 = At<u64>((void*)v3, 0x6F02B8);  // cold
                m6 = At<u64>(a1, 0);  // cold
                m7 = v6;  // cold
                m4 = v5;  // cold
            } else {
                m6 = v3;  // cold
                m7 = v4;  // cold
                m4 = (u64)self;  // cold
            }
            At<u64>(loc8, 0) = m7;  // cold
            u64 v9 = At<u64>((void*)m6, 0x6F0290);  // cold
            u64 r1 = Fn_710055B4D8(m4, (loc8 + 0), At<u64>((void*)m6, 0x6F0288), v9, 0);  // cold
            m12 = r1;  // cold
        }
    } else {
        u64 v10 = At<u64>(a1, 0);
        u64 v11 = At<u64>((void*)v10, 0x6F02B8);
        u64 m20;
        u64 m21;
        u64 m18;
        if (v11 == 0) {
            At<void*>(loc0, 0) = self;  // cold
            EnsureRecords(v10);  // cold
            u64 v12 = At<u64>(loc0, 0);  // cold
            u64 v13 = At<u64>((void*)v10, 0x6F02B8);  // cold
            m20 = At<u64>(a1, 0);  // cold
            m21 = v13;  // cold
            m18 = v12;  // cold
        } else {
            m20 = v10;
            m21 = v11;
            m18 = (u64)self;
        }
        At<u64>(loc8, 0) = m21;
        u64 v16 = At<u64>((void*)m20, 0x6F0290);
        u64 r3 = Fn_710055B4D8(m18, (loc8 + 0), At<u64>((void*)m20, 0x6F0288), v16, 0);
    }

}
