// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BE490[] __asm__("g_71017BE490");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1107638 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u64 mUnk28;  // 0x28
};

u32 Init1107638(Obj1107638* self, u64 a1, u8* a2);

// 0x7101107638
u32 Init1107638(Obj1107638* self, u64 a1, u8* a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x258];
    u64 v0 = self->mUnk28;
    u32 m16;
    if (v0 == 0) {
        m16 = 0xFFFFFFFF;
    } else {
        u32 v1 = self->mUnk18;
        u32 m13;
        if ((u32)(v1 + 1) == 0) {
            m13 = 0xFFFFFFFF;
        } else {
            u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u32)v1 & 0x1FFFFu)));
            u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
            u8* v2 = At<u8*>(t2, 0);
            u32 m10;
            if (v2 == 0) {
                m10 = 0xFFFFFFFF;
            } else {
                u32 v3 = At<u32>(v2, 0x18);
                u32 m7;
                if (v3 != v1) {
                    m7 = 0xFFFFFFFF;
                } else {
                    u32 t3 = At<u8>(v2, 0x1C) & 6;
                    u32 m4;
                    if (t3 != 2) {
                        m4 = 0xFFFFFFFF;
                    } else {
                        u64 v5 = At<u64>(v2, 0x20);
                        u32 m1;
                        if (v5 == 0) {
                            m1 = 0xFFFFFFFF;
                        } else {
                            u64 v6 = At<u64>(a2, 0x20);
                            At<u64>(loc0, 0) = a1;
                            At<u64>(loc8, 0x188) = 0;
                            At<u64>(loc8, 0x190) = 0;
                            At<u32>(loc8, 0x198) = 0;
                            u64 v7 = At<u64>(v6, 0x38);
                            At<u64>(loc8, 0x178) = v6;
                            At<u64>(loc8, 0x180) = 0;
                            RawMemcpy(loc8 + 0x1B0, v7, 0x30);
                            At<u8>(loc8, 0x1E0) = 1;
                            u32 v8 = At<u32>(v6, 0x18);
                            At<u8>(loc8, 0x1E8) = 1;
                            At<u32>(loc8, 0x120) = 0;
                            At<u64>(loc8, 0x110) = 0;
                            At<u64>(loc8, 0x118) = 0;
                            At<u32>(loc8, 0x1E4) = v8;
                            At<u64>(loc8, 0x100) = v5;
                            At<u64>(loc8, 0x108) = 0;
                            RawMemcpy(loc8 + 0x138, At<u64>(v5, 0x38), 0x30);
                            At<u8>(loc8, 0x168) = 1;
                            u32 v10 = At<u32>(v5, 0x18);
                            At<void*>(loc8, 0) = Vtable_71017BE490;
                            At<u64>(loc8, 0x8) = v5;
                            u64 v11 = At<u64>(loc8, 0x1E4);
                            At<u8>(loc8, 0x170) = 1;
                            At<u64>(loc8, 0x28) = 0;
                            At<u32>(loc8, 0x16C) = v10;
                            At<u32>(loc8, 0x30) = 0;
                            At<u64>(loc8, 0x7C) = v11;
                            At<u64>(loc8, 0x18) = 0;
                            At<u64>(loc8, 0x20) = 0;
                            RawMemcpy(loc8 + 0x48, (u64)(loc8 + 0x1B0), 0x30);
                            At<u8>(loc8, 0x78) = 1;
                            At<u64>(loc8, 0xA0) = 0;
                            u64 t4 = (u64)(((v6 < (u64)(loc8 + 0x198)) ? v6 >= (u64)(loc8 + 0x178) : 0) ? (u64)(loc8 + 0x38) : v6);
                            At<u32>(loc8, 0xA8) = 0;
                            At<u64>(loc8, 0x10) = t4;
                            At<u64>(loc8, 0xF4) = At<u64>(loc8, 0x16C);
                            At<u64>(loc8, 0x90) = 0;
                            At<u64>(loc8, 0x98) = 0;
                            RawMemcpy(loc8 + 0xC0, (u64)(loc8 + 0x138), 0x30);
                            At<u8>(loc8, 0xF0) = 1;
                            u64 v13 = At<u64>(loc0, 0);
                            u64 t5 = (u64)((u64)(loc8 + 0xB0));
                            if (!(((v5 < (u64)(loc8 + 0x120)) ? v5 >= (u64)(loc8 + 0x100) : 0)))  // cold
                                t5 = (u64)(v5);  // cold
                            At<u64>(loc8, 0x88) = t5;
                            u64 r4 = ((u64 (*)(u64, u64, void*))VtableEntry(v0, 0x20))(v0, v13, loc8);
                            u32 m0;
                            if ((((u32)r4 >> 0) & 1) != 0) {
                                m0 = 0;
                            } else {
                                m0 = 0xFFFFFFFF;
                            }
                            m1 = m0;
                        }
                        m4 = m1;
                    }
                    m7 = m4;
                }
                m10 = m7;
            }
            m13 = m10;
        }
        m16 = m13;
    }
    return m16;
}
