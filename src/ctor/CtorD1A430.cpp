// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
f32 FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
void FireConnection(u64, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjD1A430 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void InitD1A430(ObjD1A430* self, u64 a1, u64 a2, f32 f0);

// 0x7100D1A430
void InitD1A430(ObjD1A430* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0xB8];
    u8* v0 = (u8*)self->mUnk10;
    u64 v1 = At<u64>(v0, 0x38);
    At<void*>(loc8, 0x58) = v0 + 0x20;
    At<u64>(loc8, 0x60) = 0x805017B69F7BC351;
    u64 v2 = (u64)(s32)At<u32>(v0, 0x30);
    u64 m4;
    if ((u32)v2 == 0) {
        m4 = v1;
    } else {
        u64 t0 = v1 + (v2 << 6);
        u64 m2;
        u64 l0 = v2 << 6;
        u64 l1 = v1;
        for (;;) {
            if (At<u32>(l1, 0) == 0x9F7BC351u) {
                m2 = l1;
                break;
            }
            u64 t2 = l0 - 0x40ull;
            if (l0 != 0x40ull) {
                l0 = t2;
                l1 = (u64)l1 + 0x40;
                continue;
            }
            m2 = t0;
            break;
        }
        m4 = m2;
    }
    At<void*>(loc8, 0x48) = (loc8 + 0x58);
    At<u64>(loc8, 0x50) = m4;
    u64 v4 = At<u64>(v0, 0x38);
    u64 v5 = (u64)(s32)At<u32>(v0, 0x30);
    u64 t3 = v4 + (v5 << 6);
    if (m4 != t3) {
        u64 l3 = (u64)self;
        u64 l5 = a2;
        u64 l6 = m4;
        for (;;) {
            At<u64>(loc8, 0x38) = 0;
            u64 v6 = (u64)Got_7101822E08;
            At<u64>(loc8, 0x40) = v6;
            ADD_REF_COUNT(v6);
            u8* v7 = At<u8*>(l3, 0x20);
            u32 v8 = At<u32>(l3, 0x18);
            At<u8>(loc8, 0x34) = 1;
            At<u32>(loc8, 0) = v8;
            RawMemcpy(loc8 + 0x4, At<u64>(v7, 0x38), 0x30);
            if (!((At<u32>(At<u8*>(l6, 0x20), 0x8)) != (u32)l5)) {
                FireConnection(l3, a1, l6, loc8 + 0x38, loc8);
            }
            if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x40)) <= 0) {
                u64 v13 = At<u64>(loc8, 0x40);
                ((void (*)(u64))(At<u64>(At<u8*>(v13, 0), 0x8)))(v13);
            }
            FilteredIterator_Next(loc8 + 0x48);
            u64 v16 = At<u64>(loc8, 0x50);
            if (v16 == t3) {
                break;
            }
            l5 = (u64)(u32)l5;
            l6 = v16;
        }
    }
}
