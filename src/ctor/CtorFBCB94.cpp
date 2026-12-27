// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void* Fn_710006A15C(u64, f32) __asm__("Fn_710006A15C");
void Fn_71001E1394(u64, f32) __asm__("Fn_71001E1394");
void* Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
void* CurveIsSet(void*) __asm__("Fn_7100664BB0");
void* Fn_7100FB9890(u64) __asm__("Fn_7100FB9890");
f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
void* FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct ObjFBCB94 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x3];
    u32 mUnk3C;  // 0x3C
};

void Fn_7100FBCB94(ObjFBCB94* self, u8* a1, f32 f0) __asm__("Fn_7100FBCB94");

// 0x7100FBCB94
void Fn_7100FBCB94(ObjFBCB94* self, u8* a1, f32 f0) {  // hot
    u32 v0 = self->mUnk1C;
    u32 v1 = self->mUnk38;
    if ((v0 & 0xF8u) == 0xD8u && v1 != 0) {
        u32 v2 = self->mUnk3C;  // cold
        void* m2;  // cold
        u64 m0;  // cold
        if ((u32)(v2 + 1) != 0) {  // cold
            m2 = a1;  // cold
            m0 = (u64)v2;  // cold
        } else {
            u64 r0 = (u64)FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x21AC24BA);  // cold
            self->mUnk3C = (u32)r0;  // cold
            m2 = a1;  // cold
            m0 = r0;  // cold
        }
        u64 r1 = (u64)Fn_710033F0D8((u8*)m2 + 0x38, (u64)(u32)m0);  // cold
        u64 r2 = (u64)Fn_7100FB9890(r1);  // cold
        if (r2 == 0) {  // cold
            return;  // cold
        }
        u64 r3 = (u64)CurveIsSet(((u8*)self->mUnk30) + 0x8);  // cold
        if ((u32)r3 != 0) {  // cold
            u8* v4 = (u8*)self->mUnk30;  // cold
            f32 r4 = EvaluateCurveAt(v4 + 0x8, 0, f0);  // cold
            u64 v5 = self->mUnk30;  // cold
            Fn_71001E1394(r2, r4 * At<f32>(v5, 0x68));  // cold
        }
        u64 r6 = (u64)CurveIsSet(((u8*)self->mUnk30) + 0x38);  // cold
        if ((u32)r6 == 0) {  // cold
            return;  // cold
        }
        u8* v8 = (u8*)self->mUnk30;  // cold
        f32 r7 = EvaluateCurveAt(v8 + 0x38, 0, f0);  // cold
        (u64)Fn_710006A15C(r2, r7);  // cold
        return;  // cold
    }
}
