// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct ObjDA5060 {
    u64 mUnk00;  // 0x00
};

u32 InitDA5060(ObjDA5060* self, u8* a1, u8* a2);

// 0x7100DA5060
u32 InitDA5060(ObjDA5060* self, u8* a1, u8* a2) {
    u32 v0 = At<u16>(a1, 0x4);
    u64 v1 = self->mUnk00;
    u64 m20;
    if ((v0 - 0x54u) <= 0x1Du) {
        u64 r1 = ((u64 (*)(void*, u64))At<u64>(v1, 0x20))(self, (u64)v0);
        u64 m13;
        if (r1 == 0) {
            m13 = r1;
        } else {
            u64 t2 = (u64)At<u8>(a1, 0x7) << 2;
            u32 t3 = (u32)t2 + 0xCu;
            u64 r2 = ((u64 (*)(u64))VtableEntry(r1, 0x28))(r1);
            u32 m7;
            if (t3 > (u32)r2) {
                m7 = 0;  // cold
            } else {
                u64 r3 = ((u64 (*)(u64))VtableEntry(r1, 0x18))(r1);
                CopyMemory(r3 + t2, a2, 0xC);
                m7 = 1;
            }
            m13 = (u64)m7;
        }
        m20 = m13;
    } else {
        u64 r0 = ((u64 (*)(void*, u64))At<u64>(v1, 0x30))(self, (u64)v0);  // cold
        u64 m1;  // cold
        if (r0 == 0) {  // cold
            m1 = r0;  // cold
        } else {
            u64 t1 = (u64)(r0 + ((u64)At<u8>(a1, 0x7) << 2));  // cold
            At<f32>(t1, 0) = At<f32>(a2, 0);  // cold
            At<f32>(t1, 0x4) = At<f32>(a2, 0x4);  // cold
            At<f32>(t1, 0x8) = At<f32>(a2, 0x8);  // cold
            m1 = 1;  // cold
        }
        m20 = m1;  // cold
    }
    return m20;
}
