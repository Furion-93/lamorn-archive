// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj102FFF0;

u32 Get102FFF0(Obj102FFF0* self, u64 a1, u64 a2);

// 0x710102FFF0
u32 Get102FFF0(Obj102FFF0* self, u64 a1, u64 a2) {
    u32 m20;
    u32 m13;
    u32 m6;
    u32 m0;
    if ((u32)((u32)a2 + 1) == 0) {
        return 0;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)a2 & 0x1FFFFull)));  // count 600
        u8* t2 = (u8*)((u64)(t1) + 0x570128ull);  // count 600
        u64 v0 = At<u64>(t2, 0);  // count 600
        if (v0 == 0) {  // count 600
            m20 = 0;
        } else {
            if (At<u32>(v0, 0x18) != (u32)a2) {
                m13 = 0;
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v0, 0x1C)) & 6);
                if (t3 != 2) {
                    m6 = 0;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v0, 0), 0x10)))(v0);
                    if ((u32)r0 != 0xD898656Du) {
                        m0 = 0;
                    } else {
                        u32 t4 = (u32)(((u32)(0x98u & (u32)~((u32)At<u8>(v0, 0x1C))) == 0) ? 1 : 0);
                        m0 = t4;
                    }
                    m6 = m0;
                }
                m13 = m6;
            }
            m20 = m13;
        }
        return m20;
    }
}
