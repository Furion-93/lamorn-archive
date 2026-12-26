// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 G_71007CB078[] __asm__("g_71007CB078");
void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70") NOCAPTURE;
void Fn_71006B5EB0(void*, void*) __asm__("Fn_71006B5EB0") NOCAPTURE;
void Fn_71006B5FE4(void*) __asm__("Fn_71006B5FE4");
void Fn_71006B6040(void*, u64) __asm__("Fn_71006B6040");
Result Fn_CallbackOwner6B5F18_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6B5F1811AddCallbackERK14InlineCallback") NOCAPTURE;
u64 CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
void Free(u64) __asm__("_Z4FreePv");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Init6B6098(void*, void*, u32) __asm__("_Z10Init6B6098P9Obj6B6098Phm");
u32 RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");
void ReserveOwnedPtrs(void*, u64) __asm__("_Z16ReserveOwnedPtrsP12PolicyVectorI15OwnedVirtualPtr16HeapInlinePolicyEm");
void ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj6B5CBC;

void Init6B5CBC(Obj6B5CBC* self, u8* a1);

// 0x71006B5CBC
void Init6B5CBC(Obj6B5CBC* self, u8* a1) {
    alignas(8) u8 loc48[0x38];
    alignas(16) u8 loc0[0x48];
    GuidRefOwner_ResolveHandles(self, a1);
    At<u64>(loc0, 0x20) = 0;
    At<u64>(loc0, 0x28) = 0;
    FindLinksOfType(self, (u8*)a1 + 0x38, 0x25028817, 0xDE522669, loc0 + 0x20);
    u32 v0 = At<u32>(loc0, 0x20);
    void* m24;
    if ((s32)v0 < (s32)1) {
        m24 = self;
    } else {
        Init6B6098(self, a1, (u64)v0);
        ReserveOwnedPtrs((u8*)self + 0xA0, (u64)v0);
        ReserveU32HeapArray((u8*)self + 0x88, (u64)v0);
        u64 v1 = (u64)(s32)At<u32>(loc0, 0x20);
        if ((u32)v1 != 0) {
            u64 l0 = At<u64>(loc0, 0x28);
            u64 l1 = v1 << 2;
            for (;;) {
                u32 v3 = At<u32>(l0, 0);
                u64 m6;
                u64 m3;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v3);
                if (!ent0) {
                    m3 = 0;
                } else {
                    u64 m1 = (u64)ent0;
                    m3 = m1;
                }
                m6 = m3;
                u8* r5 = (u8*)CastEntity6B5E68(m6);
                if (r5 != 0) {
                    u64 v7 = At<u64>(r5, 0x20);
                    At<void*>(loc0, 0) = self;
                    At<void*>(loc0, 0x8) = G_71007CB078;
                    At<u64>(loc0, 0x10) = 0;
                    At<u64>(loc0, 0x18) = 0;
                    new (loc48) Result(Fn_CallbackOwner6B5F18_AddCallback(v7, loc0));
                    Fn_71006B5EB0((u8*)self + 0xA0, loc48);
                    u64 v8 = At<u64>(loc48, 0);
                    if (v8 != 0) {
                        At<u64>(loc48, 0) = 0;
                        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
                    }
                }
                u64 t5 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;  // cold
                l1 = t5;  // cold
            }
        }
        m24 = self;
    }
    u64 v11 = At<u64>(m24, 0x30);
    u32 v12 = At<u32>(v11, 0xC);
    u32 v13 = At<u32>(v11, 0x10);
    u32 m28;
    u64 m29;
    if ((s32)v13 >= (s32)1) {
        u32 r9 = RandomRangeI(At<u64>(At<u8*>(m24, 0x20), 0x90), 0, (u64)v13);  // cold
        u64 v16 = At<u64>(m24, 0x30);  // cold
        m28 = (u32)r9 + v12;  // cold
        m29 = v16;  // cold
    } else {
        m28 = v12;
        m29 = v11;
    }
    At<u32>(m24, 0xCC) = m28;
    Fn_71006B6040(m24, (u64)At<u32>(m29, 0x14));
    Fn_71006B5FE4(m24);
    Free(At<u64>(loc0, 0x28));
}
