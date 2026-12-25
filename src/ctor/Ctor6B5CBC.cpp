// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71007CB078[] __asm__("g_71007CB078");
void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70") NOCAPTURE;
void Fn_71006B5EB0(void*, void*) __asm__("Fn_71006B5EB0") NOCAPTURE;
void Fn_71006B5FE4(void*) __asm__("Fn_71006B5FE4");
void Fn_71006B6040(void*, u64) __asm__("Fn_71006B6040");
Result Fn_CallbackOwner6B5F18_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6B5F1811AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_Init6B6098(void*, void*, u32) __asm__("_Z10Init6B6098P9Obj6B6098Phm");
u32 Fn_RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");
void Fn_ReserveOwnedPtrs(void*, u64) __asm__("_Z16ReserveOwnedPtrsP12PolicyVectorI15OwnedVirtualPtr16HeapInlinePolicyEm");
void Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj6B5CBC {
    u8 mData[1];
};

void Init6B5CBC(Obj6B5CBC* self, u8* a1);

// 0x71006B5CBC
void Init6B5CBC(Obj6B5CBC* self, u8* a1) {
    alignas(8) u8 loc48[0x38];
    alignas(16) u8 loc0[0x48];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    At<u64>(loc0, 0x20) = 0x0;
    At<u64>(loc0, 0x28) = 0x0;
    Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x25028817, 0xDE522669, (loc0 + 0x20));
    u32 v0 = At<u32>(loc0, 0x20);
    void* m24;
    if ((s32)v0 < (s32)0x1u) {
        m24 = self;
    } else {
        Fn_Init6B6098(self, a1, (u64)v0);
        Fn_ReserveOwnedPtrs((u8*)self + 0xA0, (u64)v0);
        Fn_ReserveU32HeapArray((u8*)self + 0x88, (u64)v0);
        u64 v1 = (u64)(s32)At<u32>(loc0, 0x20);
        if (!((u32)v1 == 0)) {
            u64 v2 = At<u64>(loc0, 0x28);
            u64 t0 = (u64)(v1 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                u64 m6;
                u64 m3;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v3);
                if (!ent0) {
                    m3 = 0x0;
                } else {
                    u64 m1;
                    u64 m0;
                    u64 v4 = (u64)ent0;
                    m0 = v4;
                    m1 = m0;
                    m3 = m1;
                }
                m6 = m3;
                u64 r5 = Fn_CastEntity6B5E68(m6);
                if (!(r5 == 0)) {
                    u64 v7 = At<u64>((void*)r5, 0x20);
                    At<void*>(loc0, 0x0) = self;
                    At<void*>(loc0, 0x8) = G_71007CB078;
                    At<u64>(loc0, 0x10) = 0x0;
                    At<u64>(loc0, 0x18) = 0x0;
                    new ((loc48 + 0x0)) Result(Fn_CallbackOwner6B5F18_AddCallback(v7, (loc0 + 0x0)));
                    Fn_71006B5EB0((u8*)self + 0xA0, (loc48 + 0x0));
                    u64 v8 = At<u64>(loc48, 0x0);
                    if (v8 != 0) {
                        At<u64>(loc48, 0x0) = 0x0;
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        ((void (*)(u64))v10)(v8);
                    }
                }
                u64 t5 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);  // cold
                    u64 nl1 = t5;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    break;
                }
            }
        }
        m24 = self;
    }
    u64 v11 = At<u64>((void*)m24, 0x30);
    u32 v12 = At<u32>((void*)v11, 0xC);
    u32 v13 = At<u32>((void*)v11, 0x10);
    u32 m28;
    u64 m29;
    if ((s32)v13 >= (s32)0x1u) {
        u64 v14 = At<u64>((void*)m24, 0x20);  // cold
        u64 v15 = At<u64>((void*)v14, 0x90);  // cold
        u32 r9 = Fn_RandomRangeI(v15, 0x0, (u64)v13);  // cold
        u64 v16 = At<u64>((void*)m24, 0x30);  // cold
        u32 t6 = (u32)((u32)r9 + v12);  // cold
        m28 = t6;  // cold
        m29 = v16;  // cold
    } else {
        m28 = v12;
        m29 = v11;
    }
    At<u32>((void*)m24, 0xCC) = m28;
    u32 v17 = At<u32>((void*)m29, 0x14);
    Fn_71006B6040(m24, (u64)v17);
    Fn_71006B5FE4(m24);
    u64 v18 = At<u64>(loc0, 0x28);
    Fn_Free(v18);
}
