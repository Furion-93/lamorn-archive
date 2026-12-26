// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100AB526C[] __asm__("g_7100AB526C");
extern u8 G_7100D1F33C[] __asm__("g_7100D1F33C");
u64 FindLinkOfType(void*, void*, u64, u64) __asm__("Fn_7100321464");
void Fn_7100AB52C4(void*, void*) __asm__("Fn_7100AB52C4");
Result CallbackOwner6AA7A8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback");
Result CallbackOwner6FDBE0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback");
u64 CastEntity5C2F14(u64) __asm__("_Z16CastEntity5C2F14P10EntityBase");
u64 Contains9B06C4(u64, u64) __asm__("_Z14Contains9B06C4PK10List9B06C4j");

struct ObjA1032C {
    u8 mPad00[0x80];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 Fn_7100A1032C(ObjA1032C* self, u8* a1) __asm__("Fn_7100A1032C");

// 0x7100A1032C
u64 Fn_7100A1032C(ObjA1032C* self, u8* a1) {
    alignas(8) u8 loc58[0x18];
    alignas(16) u8 loc20[0x38];
    alignas(16) u8 loc0[0x20];
    u64 r0 = FindLinkOfType(self, (u8*)a1 + 0x38, 0x8E3504A9, 0x3F069BE4);
    u64 m6;
    if ((u32)((u32)r0 + 1) == 0) {
        m6 = 0;  // cold
    } else {
        u8* t1 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r0 & 0x1FFFFu) << 4)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v0 = At<u64>(t2, 0);
        u64 m3;
        if (v0 == 0) {
            m3 = 0;  // cold
        } else {
            u32 v1 = At<u32>(v0, 0x18);
            u64 m1;
            if (v1 != (u32)r0) {
                m1 = 0;  // cold
            } else {
                u32 t3 = At<u8>(v0, 0x1C) & 6;
                u64 m0;
                if (t3 != 2) {
                    m0 = 0;  // cold
                } else {
                    m0 = v0;
                }
                m1 = m0;
            }
            m3 = m1;
        }
        m6 = m3;
    }
    u64 r1 = CastEntity5C2F14(m6);
    u64 m27;
    if (r1 == 0) {
        m27 = r1;
    } else {
        u8* t4 = (u8*)((u64)(a1) + 0x6F0268ull);
        u8* v4 = At<u8*>(At<u8*>(t4, 0), 0x20);
        if (v4 != 0) {
            u64 r2 = Contains9B06C4(r1, (u64)At<u32>(v4, 0x18));
            if ((((u32)r2 >> 0) & 1) != 0) {
                Fn_7100AB52C4(self, a1);  // cold
            }
        }
        At<void*>(loc20, 0) = self;
        At<void*>(loc20, 0x8) = G_7100AB526C;
        At<u64>(loc20, 0x10) = 0;
        At<u64>(loc20, 0x18) = 0;
        new (loc58) Result(CallbackOwner6AA7A8_AddCallback(r1, loc20));
        u64 v6 = At<u64>(loc58, 0);
        At<u64>(loc58, 0) = 0;
        u64 v7 = self->mUnk80;
        if ((u8*)v7 != (u8*)v6) {
            self->mUnk80 = v6;  // cold
            if (v7 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // cold
                u64 v10 = At<u64>(loc58, 0);  // cold
                if (v10 != 0) {  // cold
                    At<u64>(loc58, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
                }
            }
        }
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100D1F33C;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc58) Result(CallbackOwner6FDBE0_AddCallback(r1, loc0));
        u64 v13 = At<u64>(loc58, 0);
        At<u64>(loc58, 0) = 0;
        u64 v14 = self->mUnk88;
        u64 m26;
        if ((u8*)v14 != (u8*)v13) {
            self->mUnk88 = v13;  // cold
            u64 m25;  // cold
            if (v14 == 0) {  // cold
                m25 = v14;  // cold
            } else {
                ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
                u64 v17 = At<u64>(loc58, 0);  // cold
                u64 m23;  // cold
                if (v17 == 0) {  // cold
                    m23 = v17;  // cold
                } else {
                    At<u64>(loc58, 0) = 0;  // cold
                    u64 r9 = ((u64 (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
                    m23 = r9;  // cold
                }
                m25 = m23;  // cold
            }
            m26 = m25;  // cold
        } else {
            m26 = v14;
        }
        m27 = m26;
    }
    return m27;
}
