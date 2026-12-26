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
Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
u64 CastToText(u64) __asm__("Fn_71001DE5D8");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
u64 FindLinkOfType(void*, void*, u64, u64) __asm__("Fn_7100321464");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
void ResizeHandles(void*, u64, void*) __asm__("Fn_71006A9858");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj1DDEF4 {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x30];
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
};

void Init1DDEF4(Obj1DDEF4* self, u8* a1);

// 0x71001DDEF4
void Init1DDEF4(Obj1DDEF4* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    GuidRefOwner_ResolveHandles(self, a1);
    new (frame + 0x220) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x74B13CF, 0xDF31EC16, 0));
    new (frame + 0x110) Result(Fn_71001DE51C(frame + 0x220));
    new (frame) Result(Fn_71001DE28C(frame + 0x220));
    u8* v0 = At<u8*>(frame, 0x110);
    u8* v1 = At<u8*>(frame, 0x118);
    if (At<u8>(frame, 0x100) != 0) {
        ReleaseRefAtWarm1((u8*)frame + 0xF0);
    }
    if (At<u8>(frame, 0x210) != 0) {
        ReleaseRefAtWarm1((u8*)frame + 0x200);
    }
    if (v0 == v1) {
        u64 r6 = FindLinkOfType(self, (u8*)a1 + 0x38, 0x2FFC6BE7, 0x47F1169B);  // cold
        self->mUnk90 = (u32)r6;  // cold
        u64 r7 = FindLinkOfType(self, (u8*)a1 + 0x38, 0xB6DF8CDD, 0x47F1169B);  // cold
        self->mUnk94 = (u32)r7;  // cold
        u64 r8 = FindLinkOfType(self, (u8*)a1 + 0x38, 0x1869BE4A, 0x5F0FA37C);  // cold
        self->mUnk98 = (u32)r8;  // cold
        u64 r9 = FindLinkOfType(self, (u8*)a1 + 0x38, 0xD572EA6, 0x6E91F2AF);  // cold
        u32 v12 = self->mUnk94;  // cold
        self->mUnk9C = (u32)r9;  // cold
        u64 r10 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v12);  // cold
        u8* r11 = (u8*)CastToText(r10);  // cold
        if (r11 != 0) {  // cold
            u8* v13 = At<u8*>(r11, 0x20);  // cold
            f32 v14 = At<f32>(v13, 0x144);  // cold
            f32 v15 = At<f32>(v13, 0x154);  // cold
            f32 v16 = At<f32>(v13, 0x164);  // cold
            self->mUnkD0 = v14;  // cold
            self->mUnkD4 = v15;  // cold
            self->mUnkD8 = v16;  // cold
        }
    } else {
        new (frame + 0x110) Result(Fn_71001DE51C(frame + 0x220));
        new (frame) Result(Fn_71001DE28C(frame + 0x220));
        u8* v17 = At<u8*>(frame, 0x110);
        u8* v18 = At<u8*>(frame, 0x118);
        u64 m7;
        u32 m8;
        if (v17 == v18) {
            m7 = 0;  // cold
            m8 = 0;  // cold
        } else {
            u64 m4;
            u32 m5;
            u64 l0 = 0;
            for (;;) {
                u8* v19 = At<u8*>(frame, 0x1F8);
                if (v19 == 0) {
                    m4 = l0;  // cold
                    m5 = 1;  // cold
                    break;
                }
                u32 v20 = At<u32>(v19, 0x8);
                if (v20 > 0x1Fu) {
                    m4 = l0;  // cold
                    m5 = 1;  // cold
                    break;
                }
                u32 t9 = (u32)(((s32)(v20 + 1) <= (s32)(u32)l0) ? (u32)l0 : v20 + 1);
                Fn_71002439E0(frame + 0x110);
                if (At<u8*>(frame, 0x110) == At<u8*>(frame, 0x118)) {
                    m4 = (u64)t9;
                    m5 = 0;
                    break;
                }
                l0 = (u64)t9;
            }
            m7 = m4;
            m8 = m5;
        }
        if (At<u8>(frame, 0x100) != 0) {
            ReleaseRefAtWarm1((u8*)frame + 0xF0);
        }
        if (At<u8>(frame, 0x210) != 0) {
            ReleaseRefAtWarm1((u8*)frame + 0x200);
        }
        u32 t18 = (u32)(((u32)m7 != 0) ? m8 : 0 + 1);
        if (!(((t18 >> 0) & 1) != 0)) {
            ResizeHandles((u8*)self + 0x80, (u64)(u32)m7, kNoParam);
            new (frame + 0x110) Result(Fn_71001DE51C(frame + 0x220));
            new (frame) Result(Fn_71001DE28C(frame + 0x220));
            for (;;) {
                if (At<u8*>(frame, 0x110) == At<u8*>(frame, 0x118)) {
                    break;
                }
                u8* v35 = At<u8*>(frame, 0x1F8);
                u8* v36 = (u8*)self->mUnk88;
                u32 v37 = At<u32>(frame, 0x218);
                u64 v38 = (u64)(s32)At<u32>(v35, 0x8);
                u8* t19 = (u8*)((u64)(v36) + (v38 << 2));
                At<u32>(t19, 0) = v37;
                Fn_71002439E0(frame + 0x110);
            }
            if (At<u8>(frame, 0x100) != 0) {
                ReleaseRefAtWarm1((u8*)frame + 0xF0);
            }
            if (At<u8>(frame, 0x210) != 0) {
                ReleaseRefAtWarm1((u8*)frame + 0x200);
            }
            u64 r23 = FindLinkOfType(self, (u8*)a1 + 0x38, 0x2FFC6BE7, 0x47F1169B);
            self->mUnk90 = (u32)r23;
            u64 r24 = FindLinkOfType(self, (u8*)a1 + 0x38, 0xB6DF8CDD, 0x47F1169B);
            self->mUnk94 = (u32)r24;
            u64 r25 = FindLinkOfType(self, (u8*)a1 + 0x38, 0x1869BE4A, 0x5F0FA37C);
            self->mUnk98 = (u32)r25;
            u64 r26 = FindLinkOfType(self, (u8*)a1 + 0x38, 0xD572EA6, 0x6E91F2AF);
            u32 v49 = self->mUnk94;
            self->mUnk9C = (u32)r26;
            u64 r27 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v49);
            u8* r28 = (u8*)CastToText(r27);
            if (r28 != 0) {
                u8* v50 = At<u8*>(r28, 0x20);
                f32 v51 = At<f32>(v50, 0x144);
                f32 v52 = At<f32>(v50, 0x154);
                f32 v53 = At<f32>(v50, 0x164);
                self->mUnkD0 = v51;
                self->mUnkD4 = v52;
                self->mUnkD8 = v53;
            }
        }
    }
}
