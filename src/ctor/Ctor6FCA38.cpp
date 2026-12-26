// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u32 G_71018D02C4 __asm__("g_71018D02C4");
extern u32 G_71018D02C8 __asm__("g_71018D02C8");
Pair2 Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Pair2 GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Init6FCCE4(u64, u64, u64, u64) __asm__("_Z10Init6FCCE4P9Obj6FCCE4mmm");

struct Obj6FCA38 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

void Init6FCA38(Obj6FCA38* self, u8* a1);

// 0x71006FCA38
void Init6FCA38(Obj6FCA38* self, u8* a1) {
    alignas(16) u8 frame[0x150];
    Pair2 p0 = GuidRefOwner_ResolveHandles(self, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u8* v0 = (u8*)self->mUnk30;
    u32 v1 = At<u8>(v0, 0x38);
    if (v1 == 0) {
        u8* v2 = (u8*)self->mUnk10;
        At<void*>(frame, 0x58) = (frame + 0xB0);
        u32 v3 = G_71018D02C4;
        u8* t0 = (u8*)((u64)(a1) + 0x6F02E8ull);
        u64 v4 = At<u64>(t0, 0);
        u64 v5 = At<u64>(v2, 0x58);
        u64 v6 = (u64)(s32)At<u32>(v2, 0x50);
        At<void*>(frame, 0xB0) = (u8*)a1 + 0x38;
        At<void*>(frame, 0xB8) = v2 + 0x40;
        At<u64>(frame, 0xD8) = 0;
        At<u64>(frame, 0xE8) = 0;
        At<u8>(frame, 0x78) = 0;
        At<u32>(frame, 0xD0) = v3;
        At<u32>(frame, 0xE0) = 0x10ADEA75;
        u64 t1 = v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x30u;
        At<void*>(frame, 0xC0) = self;
        At<void*>(frame, 0xC8) = (u8*)a1 + 0x38;
        At<u32>(frame, 0x80) = 0xFFFFFFFF;
        At<u32>(frame, 0xA8) = 0xFFFFFFFF;
        At<u64>(frame, 0x88) = 0;
        At<u64>(frame, 0x90) = 0;
        At<u64>(frame, 0x48) = v5;
        At<u64>(frame, 0x50) = t1;
        At<u64>(frame, 0x98) = 0;
        At<u64>(frame, 0xA0) = 0;
        u64 m7;
        u64 m6;
        u64 m4;
        u64 m5;
        if ((u32)v6 == 0) {
            m7 = v5;
            m6 = t1;
            m4 = r0;
            m5 = y0;
        } else {
            Pair2 p1 = Advance((u64)(frame + 0xB0), frame + 0x48, t1, frame + 0x60);  // cold
            u64 r1 = p1.x;  // cold
            u64 y1 = p1.y;  // cold
            u64 v7 = At<u64>(frame, 0x48);  // cold
            u64 v8 = At<u64>(frame, 0x50);  // cold
            m7 = v7;  // cold
            m6 = v8;  // cold
            m4 = r1;  // cold
            m5 = y1;  // cold
        }
        u64 m40;
        u64 m41;
        if (m7 != m6) {
            u64 m32;
            u64 m33;
            u64 l0 = m4;
            u64 l1 = m5;
            u64 l2 = m6;
            for (;;) {
                u32 v9 = At<u32>(frame, 0xA8);
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v9, 0x10ADEA75u);
                if (ent0) {
                    u8* v10 = (u8*)((u64)ent0);
                    u8* v15 = At<u8*>(v10, 0x30);
                    u32 v16 = At<u8>(v15, 0x38);
                    if (v16 == 0) {
                        u32 v17 = At<u8>(v10, 0x38);
                        Init6FCCE4(v4, (u64)self->mUnk38, (u64)v17, 0);
                    }
                }
                u64 v19 = At<u64>(frame, 0x50);
                u64 v20 = At<u64>(frame, 0x58);
                Pair2 p4 = Advance(v20, frame + 0x48, v19, frame + 0x60);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 v21 = At<u64>(frame, 0x48);
                if (v21 == At<u64>(frame, 0x50)) {
                    m32 = r4;
                    m33 = y4;
                    break;
                }
                l0 = r4;
                l1 = y4;
            }
            m40 = m32;
            m41 = m33;
        } else {
            m40 = m4;
            m41 = m5;
        }
        u8* v23 = (u8*)self->mUnk10;
        At<void*>(frame, 0x58) = (frame + 0x8);
        u32 v24 = G_71018D02C8;
        At<u64>(frame, 0x30) = 0;
        At<void*>(frame, 0x18) = self;
        At<void*>(frame, 0x20) = (u8*)a1 + 0x38;
        u64 v25 = At<u64>(v23, 0x58);
        u64 v26 = (u64)(s32)At<u32>(v23, 0x50);
        At<u32>(frame, 0x38) = 0x10ADEA75;
        At<u8>(frame, 0x78) = 0;
        At<u32>(frame, 0x80) = 0xFFFFFFFF;
        At<u32>(frame, 0xA8) = 0xFFFFFFFF;
        At<u32>(frame, 0x28) = v24;
        At<void*>(frame, 0x8) = (u8*)a1 + 0x38;
        At<void*>(frame, 0x10) = v23 + 0x40;
        u64 t6 = v25 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x30u;
        At<u64>(frame, 0x50) = t6;
        At<u64>(frame, 0x40) = 0;
        At<u64>(frame, 0x48) = v25;
        At<u64>(frame, 0x88) = 0;
        At<u64>(frame, 0x90) = 0;
        At<u64>(frame, 0x98) = 0;
        At<u64>(frame, 0xA0) = 0;
        u64 m50;
        u64 m49;
        u64 m47;
        u64 m48;
        if ((u32)v26 == 0) {
            m50 = v25;
            m49 = t6;
            m47 = m40;
            m48 = m41;
        } else {
            Pair2 p5 = Advance((u64)(frame + 0x8), frame + 0x48, t6, frame + 0x60);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            u64 v27 = At<u64>(frame, 0x48);
            u64 v28 = At<u64>(frame, 0x50);
            m50 = v27;
            m49 = v28;
            m47 = r5;
            m48 = y5;
        }
        if (m50 != m49) {
            u64 l3 = m47;
            u64 l4 = m48;
            u64 l5 = m49;
            for (;;) {
                u32 v29 = At<u32>(frame, 0xA8);
                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v29, 0x10ADEA75u);
                if (ent1) {
                    u8* v30 = (u8*)((u64)ent1);
                    u8* v35 = At<u8*>(v30, 0x30);
                    u32 v36 = At<u8>(v35, 0x38);
                    if (v36 == 0) {
                        u32 v37 = At<u8>(v30, 0x38);
                        Init6FCCE4(v4, (u64)self->mUnk38, (u64)v37, 1);
                    }
                }
                u64 v39 = At<u64>(frame, 0x50);
                u64 v40 = At<u64>(frame, 0x58);
                Pair2 p8 = Advance(v40, frame + 0x48, v39, frame + 0x60);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                u64 v41 = At<u64>(frame, 0x48);
                if (v41 == At<u64>(frame, 0x50)) {
                    break;
                }
                l3 = r8;
                l4 = y8;
            }
        }
    }

}
