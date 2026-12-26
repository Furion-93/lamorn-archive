// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100CEF02C[] __asm__("g_7100CEF02C");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE978[] __asm__("g_71017BE978");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101A51E00[] __asm__("g_7101A51E00");
extern u8 G_7101A51E4C[] __asm__("g_7101A51E4C") __attribute__((aligned(4)));
u64 FindNamed(void*, void*, u64, u64) __asm__("Fn_7100065570");
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C") NOCAPTURE;
void AssignSlotEntry(void*, void*) __asm__("Fn_71006AD7E0") NOCAPTURE;
void RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj584878 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u8 mUnk58;  // 0x58
};

u64 Fn_7100584878(Obj584878* self, u8* a1) __asm__("Fn_7100584878");

// 0x7100584878
u64 Fn_7100584878(Obj584878* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = FindNamed(self, (u8*)a1 + 0x38, (u64)At<u32>(G_7101A51E4C, 0), 0x3F069BE4);
    u64 m44;
    if ((u32)((u32)r0 + 1) == 0) {
        m44 = r0;
    } else {
        u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
        u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0);
        u64 m40;
        if (v1 == 0) {
            m40 = r0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m36;
            if (v2 != (u32)r0) {
                m36 = r0;
            } else {
                u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
                u64 m32;
                if (t3 != 2) {
                    m32 = r0;
                } else {
                    u64 r1 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v1, 0), 0x10)))(v1);
                    u64 m28;
                    if ((u32)r1 != 0x97E65DDDu) {
                        m28 = r1;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0x20);
                        if (((u32)self->mUnk58) == 0) {
                            u64 v8 = At<u64>((void*)v6, 0x38);
                            u64 t4 = (u64)(a1) + 0x6F0268ull;
                            u32 v10 = self->mUnk18;
                            u64 v11 = At<u64>((void*)At<u64>((void*)t4, 0), 0x7B0);
                            u32 v14 = At<u32>((void*)At<u64>((void*)self->mUnk20, 0x90), 0xC);
                            new ((loc8 + 0)) Result(Fn_71001A574C(v11, G_7101A51E00, (u64)v10, (u64)v14, (u8*)v1 + 0x108, v8, (u8*)v8 + 0x30));
                            if (((u32)self->mUnk58) != 0) {
                                AssignSlotEntry((u8*)self + 0x40, (loc8 + 0));  // cold
                            } else {
                                u64 v16 = At<u64>(loc8, 0);
                                u64 v17 = At<u64>(loc8, 0x8);
                                u64 v18 = (u64)Got_7101822E08;
                                self->mUnk40 = v16;
                                self->mUnk48 = v17;
                                At<u64>(loc8, 0) = 0;
                                At<u64>(loc8, 0x8) = v18;
                                ADD_REF_COUNT(v18);
                                u32 v19 = At<u32>(loc8, 0x10);
                                u32 v20 = At<u32>(loc8, 0x14);
                                self->mUnk50 = v19;
                                self->mUnk54 = v20;
                                ADD_REF_COUNT(v18);
                                if (At<u64>(loc8, 0) != 0) {
                                    if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x8)) <= 0) {  // warm 1
                                        u64 v23 = At<u64>(loc8, 0x8);  // warm 1
                                        u64 v25 = At<u64>((void*)At<u64>((void*)v23, 0), 0x8);  // warm 1
                                        ((void (*)(u64))v25)(v23);  // warm 1
                                    }
                                    At<u64>(loc8, 0) = 0;  // warm 2
                                    At<u64>(loc8, 0x8) = v18;  // warm 2
                                    ADD_REF_COUNT(v18);  // warm 2
                                }
                                ReleaseRefWarm100((void*)v18);
                                self->mUnk58 = 1;
                            }
                            u64 v28 = At<u64>(loc8, 0);
                            if (v28 != 0) {
                                RemoveSlotEntry(v28, (u64)At<u32>(loc8, 0x10), (u64)At<u32>(loc8, 0x14));
                            }
                            ReleaseRefAtWarm100((u8*)loc8 + 0x8);
                        }
                        u64 r8 = AllocTagged(0x40, kAllocTag, 0);
                        At<void*>((void*)r8, 0) = Vtable_71017BE978;
                        At<u64>((void*)r8, 0x8) = 0;
                        At<u64>((void*)r8, 0x10) = 0;
                        At<void*>((void*)r8, 0x18) = self;
                        At<void*>((void*)r8, 0x20) = G_7100CEF02C;
                        At<u64>((void*)r8, 0x28) = 0;
                        At<u64>((void*)r8, 0x30) = 0;
                        At<void*>((void*)r8, 0x38) = (u8*)v6 + 0x178;
                        u64 v35 = At<u64>((void*)v6, 0x180);
                        At<u64>((void*)r8, 0x8) = v35;
                        At<u64>((void*)r8, 0x10) = 0;
                        if (v35 != 0) {
                            At<u64>((void*)v35, 0x10) = r8;  // warm 5
                        }
                        At<void*>((void*)v6, 0x188) = (u8*)At<u64>((void*)v6, 0x188) + 0x1;
                        if (At<u64>((void*)v6, 0x178) == 0) {
                            At<u64>((void*)v6, 0x178) = r8;
                        }
                        if (!((u8*)v35 != (u8*)At<u64>((void*)v6, 0x180))) {
                            At<u64>((void*)v6, 0x180) = r8;
                        }
                        u64 v39 = self->mUnk38;
                        u64 m26;
                        if (v39 != r8) {
                            self->mUnk38 = r8;  // warm 300
                            u64 m24;  // warm 300
                            if (v39 == 0) {  // warm 300
                                m24 = r8;  // warm 6
                            } else {  // warm 300
                                u64 v41 = At<u64>((void*)At<u64>((void*)v39, 0), 0x8);  // warm 7
                                u64 r9 = ((u64 (*)(u64))v41)(v39);  // warm 7
                                m24 = r9;  // warm 7
                            }
                            m26 = m24;  // warm 300
                        } else {
                            m26 = r8;
                        }
                        m28 = m26;
                    }
                    m32 = m28;
                }
                m36 = m32;
            }
            m40 = m36;
        }
        m44 = m40;
    }
    return m44;
}
