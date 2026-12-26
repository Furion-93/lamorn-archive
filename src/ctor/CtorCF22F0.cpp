// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100B4D134[] __asm__("g_7100B4D134");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
Result Fn_71000EE0AC(void*, void*) __asm__("Fn_71000EE0AC") NOCAPTURE;
u64 KindOwnerC17868Fn(u64) __asm__("Fn_7100703E38");
u64 Fn_71007ED284(u64, void*) __asm__("Fn_71007ED284");
u64 Fn_710091B2BC(u64, void*) __asm__("Fn_710091B2BC");
u64 FindEntity6384F8(u64, void*) __asm__("_Z16FindEntity6384F8RK8ParamSetP11EntityWorld");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjCF22F0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0xC];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
};

void InitCF22F0(ObjCF22F0* self, u8* a1);

// 0x7100CF22F0
void InitCF22F0(ObjCF22F0* self, u8* a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x8];
    GuidRefOwner_ResolveHandles(self, a1);
    u64 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xC1648778);
    self->mUnk98 = (u32)r1;
    if (!((u32)((u32)r1 + 1) == 0)) {
        u8* t1 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r1 & 0x1FFFFu) << 4)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u8* v0 = At<u8*>(t2, 0);
        if (v0 != 0) {
            if (!(At<u32>(v0, 0x18) != (u32)r1)) {
                if ((At<u8>(v0, 0x1C) & 6) == 2) {
                    u64 v3 = At<u64>(v0, 0x20);
                    if (v3 != 0) {
                        u8* r2 = (u8*)Fn_71007ED284(v3, a1);
                        if (r2 != 0) {
                            At<void*>(loc8, 0) = self;
                            At<void*>(loc8, 0x8) = G_7100B4D134;
                            At<u64>(loc8, 0x10) = 0;
                            At<u64>(loc8, 0x18) = 0;
                            new (loc28) Result(Fn_71000EE0AC(r2 + 0xB0, loc8));
                            u64 v4 = At<u64>(loc28, 0);
                            At<u64>(loc28, 0) = 0;
                            u64 v5 = self->mUnk80;
                            if (v5 != v4) {
                                self->mUnk80 = v4;
                                if (v5 != 0) {
                                    u64 v7 = (u64)VtableEntry(v5, 0x8);
                                    ((void (*)(u64))v7)(v5);
                                    u64 v8 = At<u64>(loc28, 0);
                                    if (v8 != 0) {
                                        At<u64>(loc28, 0) = 0;
                                        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
                                    }
                                }
                            }
                        }
                        u64 r6 = FindEntity6384F8(v3, a1);
                        if (r6 != 0) {
                            u64 r7 = KindOwnerC17868Fn(r6);
                            u8* v11 = (u8*)self->mUnk30;
                            u64 r8 = Fn_710091B2BC(r7, v11 + 0x70);
                            self->mUnkB0 = (u32)r8;
                        }
                    }
                }
            }
        }
    }
    u64 r9 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xB22DA994);
    if (!((u32)((u32)r9 + 1) == 0)) {
        u8* t5 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r9 & 0x1FFFFu) << 4)));
        u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
        u8* v12 = At<u8*>(t6, 0);
        if (v12 != 0) {
            if (!(At<u32>(v12, 0x18) != (u32)r9)) {
                if ((At<u8>(v12, 0x1C) & 6) == 2) {
                    u8* v15 = At<u8*>(v12, 0x20);
                    if (v15 != 0) {
                        u64 v16 = At<u64>(v15, 0xF0);
                        u64 v17 = (u64)(s32)At<u32>(v15, 0xE8);
                        u64 m88;
                        if ((u32)v17 == 0) {
                            u64 m77;
                            if (v16 == (v16 + (v17 << 2))) {
                                m77 = (u64)kNoParam;
                            } else {
                                m77 = At<u64>(v15, 0xB0) + (v16 - v16);
                            }
                            m88 = m77;
                        } else {
                            u64 m81;
                            u64 l0 = v16;
                            u64 l1 = v17 << 2;
                            for (;;) {
                                u32 v19 = At<u32>(l0, 0);
                                if (v19 == 0x88692800u) {
                                    if (l0 == (v16 + (v17 << 2))) {
                                        m81 = (u64)kNoParam;
                                        break;
                                    }
                                    m81 = At<u64>(v15, 0xB0) + (l0 - v16);
                                    break;
                                }
                                u64 t15 = l1 - 4;
                                if (l1 == 4) {
                                    m81 = (u64)kNoParam;
                                    break;
                                }
                                l0 = (u64)l0 + 0x4;
                                l1 = t15;
                            }
                            m88 = m81;
                        }
                        self->mUnkA8 = At<u32>(m88, 0);
                    }
                }
            }
        }
    }
}
