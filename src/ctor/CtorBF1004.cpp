// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100F55724[] __asm__("g_7100F55724");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE978[] __asm__("g_71017BE978");
u64 FindObject(u64, void*) __asm__("Fn_71000895C0");
u64 Fn_710031451C(void*, void*) __asm__("Fn_710031451C");
void Fn_7100314C30(void*, void*) __asm__("Fn_7100314C30");
Result CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
u32 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBF1004 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mPad110[0x9C];
    u8 mUnk1AC;  // 0x1AC
};

u64 InitBF1004(ObjBF1004* self, u8* a1);

// 0x7100BF1004
u64 InitBF1004(ObjBF1004* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    GuidRefOwner_ResolveHandles(self, a1);
    u32 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x5B9C8F5B);
    u64 r2 = ResolveParamObject062890((u64)r1, a1);
    u64 v0 = self->mUnk20;
    u64 t0 = (r2 == 0) ? v0 : r2;
    u64 t1 = t0 + 0x178ull;
    u64 r3 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>(r3, 0) = Vtable_71017BE978;
    At<u64>(r3, 0x8) = 0;
    At<u64>(r3, 0x10) = 0;
    At<void*>(r3, 0x18) = self;
    At<void*>(r3, 0x20) = G_7100F55724;
    At<u64>(r3, 0x28) = 0;
    At<u64>(r3, 0x30) = 0;
    At<u64>(r3, 0x38) = t1;
    u64 v1 = At<u64>(t0, 0x180);
    At<u64>(r3, 0x8) = v1;
    At<u64>(r3, 0x10) = 0;
    if (v1 != 0) {
        At<u64>(v1, 0x10) = r3;  // cold
    }
    At<void*>(t0, 0x188) = At<u8*>(t0, 0x188) + 0x1;
    if (At<u64>(t0, 0x178) == 0) {
        At<u64>(t1, 0) = r3;
    }
    if (At<u64>(t0, 0x180) == v1) {
        At<u64>(t0, 0x180) = r3;
    }
    u64 v5 = self->mUnk100;
    if (v5 != r3) {
        self->mUnk100 = r3;  // cold
        if (v5 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
        }
    }
    u64 v8 = self->mUnk108;
    if (v8 != 0) {
        self->mUnk108 = 0;  // cold
        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
    }
    u32 r6 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x5D3CAEBF);
    u64 r7 = FindObject((u64)r6, a1);
    if (r7 != 0) {
        At<void*>(loc8, 0) = self;  // cold
        At<void*>(loc8, 0x8) = G_7100F55724;  // cold
        At<u64>(loc8, 0x10) = 0;  // cold
        At<u64>(loc8, 0x18) = 0;  // cold
        new (loc28) Result(CallbackOwner5943D0_AddCallback(r7, loc8));  // cold
        u64 v11 = At<u64>(loc28, 0);  // cold
        At<u64>(loc28, 0) = 0;  // cold
        u64 v12 = self->mUnk108;  // cold
        if (v12 != v11) {  // cold
            self->mUnk108 = v11;  // cold
            if (v12 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
                u64 v15 = At<u64>(loc28, 0);  // cold
                if (v15 != 0) {  // cold
                    At<u64>(loc28, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
                }
            }
        }
    }
    Fn_7100314C30(self, a1);
    u8* t2 = (u8*)((u64)(a1) + 0x6F0298ull);
    u64 v20 = At<u64>(At<u8*>(At<u8*>(t2, 0), 0x8), 0x1B0);
    u32 r12 = ((u32 (*)(u64))VtableEntry(v20, 0x10))(v20);
    self->mUnk1AC = (u8)(r12 & 1);
    return Fn_710031451C(self, a1);
}
