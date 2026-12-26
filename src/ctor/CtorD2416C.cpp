// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u32 G_7101AB2744 __asm__("g_7101AB2744");
extern u32 G_7101AB2748 __asm__("g_7101AB2748");
extern u32 G_7101AB274C __asm__("g_7101AB274C");
extern u32 G_7101AB2754 __asm__("g_7101AB2754");
extern u32 G_7101AB2758 __asm__("g_7101AB2758");
extern u32 G_7101AB275C __asm__("g_7101AB275C");
extern u32 G_7101AB2760 __asm__("g_7101AB2760");
void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
u64 FindLinkOfType(void*, void*, u64, u64) __asm__("Fn_7100321464");
void ResizeHandles(void*, u64, void*) __asm__("Fn_71006A9858");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjD2416C {
    u8 mPad00[0xC0];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x1C];
    u64 mUnkF0;  // 0xF0
};

void InitD2416C(ObjD2416C* self, u8* a1);

// 0x7100D2416C
void InitD2416C(ObjD2416C* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    GuidRefOwner_ResolveHandles(self, a1);
    u64 r1 = FindLinkOfType(self, (u8*)a1 + 0x38, (u64)G_7101AB2744, 0x47F1169B);
    self->mUnkC0 = (u32)r1;
    u64 r2 = FindLinkOfType(self, (u8*)a1 + 0x38, (u64)G_7101AB2748, 0x47F1169B);
    self->mUnkC4 = (u32)r2;
    u64 r3 = FindLinkOfType(self, (u8*)a1 + 0x38, (u64)G_7101AB274C, 0x47F1169B);
    self->mUnkC8 = (u32)r3;
    u64 r4 = FindLinkOfType(self, (u8*)a1 + 0x38, (u64)G_7101AB2754, 0x25D40AC3);
    self->mUnkCC = (u32)r4;
    u64 r5 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)G_7101AB2760);
    self->mUnkD0 = (u32)r5;
    FindLinksOfType(self, (u8*)a1 + 0x38, (u64)G_7101AB2758, 0xFDD83489, (u8*)self + 0xD8);
    new (frame + 0x220) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, (u64)G_7101AB275C, 0xDF31EC16, 0));
    new (frame + 0x110) Result(Fn_71001DE51C(frame + 0x220));
    new (frame) Result(Fn_71001DE28C(frame + 0x220));
    u64 v7 = At<u64>(frame, 0x110);
    u64 v8 = At<u64>(frame, 0x118);
    u64 m3;
    u32 m4;
    if (v7 == v8) {
        m3 = 0;  // cold
        m4 = 0;  // cold
    } else {
        u64 m0;
        u32 m1;
        u64 l0 = 0;
        for (;;) {
            u8* v9 = At<u8*>(frame, 0x1F8);
            if (v9 == 0) {
                m0 = l0;  // warm 1
                m1 = 1;  // warm 1
                break;
            }
            u32 v10 = At<u32>(v9, 0x8);
            if (((v10 >> 31) & 1) != 0) {
                m0 = l0;  // warm 1
                m1 = 1;  // warm 1
                break;
            }
            u32 t1 = (u32)(((s32)(v10 + 1) <= (s32)(u32)l0) ? (u32)l0 : v10 + 1);  // warm 1
            Fn_71002439E0(frame + 0x110);  // warm 1
            if (At<u64>(frame, 0x110) == At<u64>(frame, 0x118)) {  // warm 1
                m0 = (u64)t1;
                m1 = 0;
                break;
            }
            l0 = (u64)t1;
        }
        m3 = m0;
        m4 = m1;
    }
    if (At<u8>(frame, 0x100) != 0) {
        ReleaseRefAtWarm1((u8*)frame + 0xF0);
    }
    if (At<u8>(frame, 0x210) != 0) {
        ReleaseRefAtWarm1((u8*)frame + 0x200);
    }
    u32 t10 = (u32)(((u32)m3 != 0) ? m4 : 0 + 1);
    if (((t10 >> 0) & 1) == 0) {
        ResizeHandles((u8*)self + 0xE8, (u64)(u32)m3, kNoParam);  // warm 1
        new (frame + 0x110) Result(Fn_71001DE51C(frame + 0x220));  // warm 1
        new (frame) Result(Fn_71001DE28C(frame + 0x220));  // warm 1
        for (;;) {  // warm 1
            if (At<u64>(frame, 0x110) == At<u64>(frame, 0x118)) {  // warm 1
                break;
            }
            u8* v25 = At<u8*>(frame, 0x1F8);  // warm 1
            u8* v26 = (u8*)self->mUnkF0;  // warm 1
            u32 v27 = At<u32>(frame, 0x218);  // warm 1
            u64 v28 = (u64)(s32)At<u32>(v25, 0x8);  // warm 1
            u8* t11 = (u8*)((u64)(v26) + (v28 << 2));  // warm 1
            At<u32>(t11, 0) = v27;  // warm 1
            Fn_71002439E0(frame + 0x110);  // warm 1
        }
        if (At<u8>(frame, 0x100) != 0) {  // warm 1
            if ((s32)DROP_REF_COUNT(At<u64>(frame, 0xF0)) <= 0) {  // warm 1
                u64 v31 = At<u64>(frame, 0xF0);  // warm 1
                ((void (*)(u64))VtableEntry(v31, 0x8))(v31);  // warm 1
            }
        }
        if (At<u8>(frame, 0x210) != 0) {  // warm 1
            if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x200)) <= 0) {  // warm 1
                u64 v36 = At<u64>(frame, 0x200);  // warm 1
                ((void (*)(u64))VtableEntry(v36, 0x8))(v36);  // warm 1
            }
        }
    }
}
