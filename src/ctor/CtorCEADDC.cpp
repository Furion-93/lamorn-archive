// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100CEB14C[] __asm__("g_7100CEB14C");
extern u8 G_7101A473C0[] __asm__("g_7101A473C0");
u64 FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
Result LinkOwner884834_Append(u64, void*) __asm__("_ZN15LinkOwner8848346AppendEPK8LinkItem");

struct ObjCEADDC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
};

u64 InitCEADDC(ObjCEADDC* self, u8* a1);

// 0x7100CEADDC
u64 InitCEADDC(ObjCEADDC* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk38;
    u64 m4;
    if (v0 != 0) {
        self->mUnk38 = 0;
        u64 r1 = ((u64 (*)(u64))VtableEntry(v0, 0x8))(v0);
        m4 = r1;
    } else {
        m4 = v0;
    }
    u8* v3 = (u8*)self->mUnk10;
    u64 v4 = (u64)(s32)At<u32>(v3, 0x30);
    u64 m8;
    if ((u32)v4 == 0) {
        m8 = m4;
    } else {
        u64 v5 = At<u64>(v3, 0x38);
        u32 v6 = At<u32>(G_7101A473C0, 0);
        u64 m6;
        u64 l0 = v4 << 6;
        u64 l1 = v5;
        for (;;) {
            u64 t2 = l0 - 0x40ull;
            u64 nl1 = (u64)l1 + 0x40;
            if (At<u32>(l1, 0) == v6) {
                u8* t1 = (u8*)((u64)(a1) + 0x6F0268ull);
                u64 v9 = (u64)VtableEntry(t1, 0x20);
                if (v9 == 0) {
                    m6 = v9;
                    break;
                } else {
                    u64 r2 = FindEntity53E2F0(v9, a1);
                    if (r2 == 0) {
                        m6 = r2;
                        break;
                    } else {
                        At<void*>(loc8, 0) = self;
                        At<void*>(loc8, 0x8) = G_7100CEB14C;
                        At<u64>(loc8, 0x10) = 0;
                        At<u64>(loc8, 0x18) = 0;
                        new (loc28) Result(LinkOwner884834_Append(r2, loc8));
                        u64 v10 = At<u64>(loc28, 0);
                        At<u64>(loc28, 0) = 0;
                        u64 v11 = self->mUnk38;
                        if ((u8*)v11 == (u8*)v10) {
                            m6 = v11;
                            break;
                        } else {
                            self->mUnk38 = v10;
                            if (v11 == 0) {
                                m6 = v11;
                                break;
                            } else {
                                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
                                u64 v14 = At<u64>(loc28, 0);
                                if (v14 == 0) {
                                    m6 = v14;
                                    break;
                                } else {
                                    At<u64>(loc28, 0) = 0;
                                    u64 r5 = ((u64 (*)(u64))VtableEntry(v14, 0x8))(v14);
                                    m6 = r5;
                                    break;
                                }
                            }
                        }
                    }
                }
            } else {
                if (l0 == 0x40ull) {
                    m6 = m4;
                    break;
                }
                l0 = t2;
                l1 = nl1;
            }
        }
        m8 = m6;
    }
    return m8;
}
