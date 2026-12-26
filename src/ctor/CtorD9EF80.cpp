// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100160978(u64, void*) __asm__("Fn_7100160978");
Result Fn_7100D9ECA0(void*, u64, u64) __asm__("Fn_7100D9ECA0");
void Fn_7100D9F0C0(void*) __asm__("Fn_7100D9F0C0");
Pair2 Fn_7100DC2FF0(void*) __asm__("Fn_7100DC2FF0");
void Free(u64) __asm__("_Z4FreePv");
u64 Init169740(void*, u64) __asm__("_Z10Init169740P9Obj169740m");
void PointerListSet_RemoveFromABD(void*, u64) __asm__("_ZN14PointerListSet13RemoveFromABDEPv");
u64 PushMaybeOwned(u64, void*) __asm__("_Z14PushMaybeOwnedP12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEOS0_");

struct ObjD9EF80;

void Fn_7100D9EF80(ObjD9EF80* self, u64 a1, u8* a2, u64 a3, u64 a4) __asm__("Fn_7100D9EF80");

// 0x7100D9EF80
void Fn_7100D9EF80(ObjD9EF80* self, u64 a1, u8* a2, u64 a3, u64 a4) {
    alignas(16) u8 loc10[0x70];
    alignas(16) u8 loc0[0x10];
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 0x8) = 0;
    Pair2 p0 = Fn_7100DC2FF0((u8*)a2 + 0xB0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m53;
    if (y0 == 0) {
        m53 = 0;
    } else {
        u64 m24;
        u64 l0 = r0;
        u64 l1 = y0 << 3;
        for (;;) {
            u64 v0 = At<u64>(l0, 0);
            new (loc0) Result(Fn_7100D9ECA0(self, a1, v0));
            u64 v1 = At<u64>(loc0, 0x8);
            u64 m4;
            if (v1 == 0) {
                Fn_7100D9F0C0(loc10);
                At<u64>(loc10, 0x28) = v0;
                u64 r3 = Fn_7100160978((u64)loc10, loc10 + 0x28);
                m4 = r3;
            } else {
                At<u64>(loc10, 0x28) = v0;
                Fn_7100160978(a3, loc10 + 0x28);
                u64 r5 = PushMaybeOwned(a4, loc0);
                m4 = r5;
            }
            u32 v2 = At<u8>(loc0, 0);
            u64 m17;
            if (v2 == 0) {
                m17 = m4;
            } else {
                u64 v3 = At<u64>(loc0, 0x8);
                u64 m10;
                if (v3 == 0) {
                    m10 = v3;
                } else {
                    u64 r6 = ((u64 (*)(u64))VtableEntry(v3, 0x8))(v3);
                    m10 = r6;
                }
                m17 = m10;
            }
            u64 t1 = l1 - 8;
            if (l1 == 8) {
                m24 = m17;
                break;
            }
            l0 = (u64)l0 + 0x8;
            l1 = t1;
        }
        u64 v6 = At<u64>(loc10, 0x8);
        u64 v7 = (u64)(s32)At<u32>(loc10, 0);
        u64 m43;
        if ((u32)v7 == 0) {
            m43 = v6;
        } else {
            u64 t2 = v7 << 3;
            u64 l2 = m24;
            u64* l3 = (u64*)(v6);
            u64* e3 = l3 + v7;
            for (; l3 != e3; ++l3) {
                u64 v8 = At<u64>(l3, 0);
                PointerListSet_RemoveFromABD((u8*)a2 + 0xB0, v8);
                u64 r8 = Init169740(a2, v8);
                l2 = r8;
            }
            m43 = At<u64>(loc10, 0x8);
        }
        m53 = m43;
    }
    Free(m53);
}
