// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100944AF8(void*, u64) __asm__("Fn_7100944AF8");

struct ObjC7621C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x74];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x20];
    u64 mUnkA8;  // 0xA8
};

u64 GetC7621C(ObjC7621C* self, u8* a1);

// 0x7100C7621C
u64 GetC7621C(ObjC7621C* self, u8* a1) {
    u64 v0 = self->mUnkA8;
    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v0, 0), 0x38)))(v0);
    if ((u32)r0 != 0) {
        return r0;  // cold
    } else {
        u32 v4 = At<u32>((u8*)self->mUnk08, 0x188);
        u32 t0 = (u32)(1 << (v4 & 31));
        u32 t1 = (u32)(t0 & 0x2Cu);
        if ((v4 <= 5) ? t1 == 0 : 1) {
            return r0;  // cold
        } else {
            u32 v5 = self->mUnk84;
            u64 m29;
            u64 m31;
            if ((u32)(v5 + 1) == 0) {
                m29 = r0;  // cold
                m31 = 0;  // cold
            } else {
                u64 t2 = (u64)((u64)v5 & 0x1FFFFull);
                u8* t3 = (u8*)((u64)((Stride<16>*)(u64)a1 + t2));
                u8* t4 = (u8*)((u64)(t3) + 0x570160ull);
                u64 v6 = At<u64>(t4, 0);
                u64 m21;
                u64 m23;
                if (v6 == 0) {
                    m21 = r0;  // cold
                    m23 = 0;  // cold
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    u64 m13;
                    u64 m15;
                    if (v7 != v5) {
                        m13 = r0;  // cold
                        m15 = 0;  // cold
                    } else {
                        u32 t5 = (u32)(((u32)At<u8>((void*)v6, 0x1C)) & 6);
                        u64 m5;
                        u64 m7;
                        if (t5 != 2) {
                            m5 = r0;  // cold
                            m7 = 0;  // cold
                        } else {
                            u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v6, 0), 0x10)))(v6);
                            u64 m0;
                            if ((u32)r1 != 0x21C57D2Bu) {
                                m0 = 0;  // cold
                            } else {
                                m0 = v6;
                            }
                            m5 = r1;
                            m7 = m0;
                        }
                        m13 = m5;
                        m15 = m7;
                    }
                    m21 = m13;
                    m23 = m15;
                }
                m29 = m21;
                m31 = m23;
            }
            u8* t6 = (u8*)((u64)(a1) + 0x6F02B8ull);
            u64 v11 = At<u64>(t6, 0);
            if (v11 == 0) {
                return m29;  // cold
            } else {
                u32* rec0 = FindRecord((RecordTable*)v11, At<u32>((void*)m31, 0x140));
                if (!rec0) {
                    return m29;  // cold
                } else {
                    return Fn_7100944AF8(self, (u64)rec0);
                }
            }
        }
    }
}
