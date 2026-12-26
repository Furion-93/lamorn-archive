// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj12A480 {
    u8 mPad00[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

u64 Get12A480(Obj12A480* self, u8* a1);

// 0x710012A480
u64 Get12A480(Obj12A480* self, u8* a1) {
    u64 r0 = GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = (u64)(s32)self->mUnkA8;
    u8* vla0 = (u8*)__builtin_alloca(((v0 << 2) + 0xFull) & 0xFFFFFFFFFFFFFFF0ull);
    u64 m45;
    if ((s32)(u32)v0 < (s32)1) {
        m45 = r0;  // cold
    } else {
        u64 t3 = v0 & 0xFFFFFFFFull;
        RawMemcpy(vla0, self->mUnkB0, t3 << 2);
        u64 m36;
        u64 l0 = (u64)vla0;
        u64 l1 = t3;
        for (;;) {
            u32 v2 = At<u32>(l0, 0);
            u64 m28;
            if ((u32)(v2 + 1) == 0) {
                m28 = 0;
            } else {
                u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v2 & 0x1FFFFull)];
                u64 v3 = At<u64>(t7, 0);
                u64 m20;
                if (v3 == 0) {
                    m20 = v3;
                } else {
                    u32 v4 = At<u32>(v3, 0x18);
                    u64 m12;
                    if (v4 != v2) {
                        m12 = v3;
                    } else {
                        u32 t8 = At<u8>(v3, 0x1C) & 6;
                        u64 m4;
                        if (t8 != 2) {
                            m4 = v3;
                        } else {
                            u64 r2 = ((u64 (*)(u64, void*))VtableEntry(v3, 0x28))(v3, a1);
                            m4 = r2;
                        }
                        m12 = m4;
                    }
                    m20 = m12;
                }
                m28 = m20;
            }
            u64 t9 = l1 - 1;
            if (l1 == 1) {
                m36 = m28;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t9;
        }
        m45 = m36;
    }
    return m45;
}
