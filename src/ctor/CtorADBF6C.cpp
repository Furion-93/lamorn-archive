// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100915D90(void*, u64, u64) __asm__("Fn_7100915D90");
void Fn_71009527AC(void*, void*) __asm__("Fn_71009527AC");
u64 Fn_7100985BE8(void*, u64) __asm__("Fn_7100985BE8");
void Fn_7100ADC0A8(void*, u64, u64) __asm__("Fn_7100ADC0A8");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Record708424_C1Ei(void*, u64) __asm__("_ZN12Record708424C1Ei");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjADBF6C {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8C];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0xDC];
    u8 mUnk1F8;  // 0x1F8
    u8 mPad1F9[0x13];
    u32 mUnk20C;  // 0x20C
    u8 mPad210[0x8];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u8 mPad230[0x2];
    u8 mUnk232;  // 0x232
};

void InitADBF6C(ObjADBF6C* self, u8* a1, u64 a2);

// 0x7100ADBF6C
void InitADBF6C(ObjADBF6C* self, u8* a1, u64 a2) {
    alignas(8) u8 frame[0x80];
    u64 v0 = At<u64>(a1, 0x8);
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 m10;
    if (v1 == 0) {
        self->mUnk88 = 0x0;  // cold
        self->mUnk80 = 0xFFFFFFFF;  // cold
        self->mUnk228 = 0xFFFFFFFF00000000;  // cold
        At<u64>(self, 0x180) = 0x0;  // cold
        self->mUnk20C = 0x0;  // cold
        m10 = (u64)(u64)self;  // cold
    } else {
        u64 v2 = At<u64>(self, 0x180);
        if (!(v2 == (u64)(u64)a1)) {
            self->mUnk88 = 0x0;
            self->mUnk80 = 0xFFFFFFFF;
            self->mUnk228 = 0xFFFFFFFF00000000;
            self->mUnk20C = 0x0;
            At<void*>(self, 0x180) = a1;
            u32 v3 = At<u32>((void*)v0, 0x38);
            self->mUnk118 = v3;
            u32 v4 = At<u32>((void*)v0, 0x3C);
            Fn_Record708424_C1Ei((frame + 0x0), (u64)v4);
            u64 v5 = At<u64>(frame, 0x0);
            At<u64>(self, 0x188) = v5;
            Fn_71009527AC((u8*)self + 0x190, (frame + 0x8));
            u32 v6 = (u32)At<u8>(frame, 0x70);
            self->mUnk1F8 = (u8)v6;
            u64 v7 = At<u64>(frame, 0x60);
            Fn_Free(v7);
        }
        u32 v8 = At<u32>(self, 0x188);
        u64 m7;
        if ((s32)v8 < (s32)0x1u) {
            u32 v9 = At<u32>((void*)v0, 0x18);
            u64 r3 = Fn_7100915D90((u8*)self + 0x110, a2, (u64)v9);
            u64 v10 = At<u64>((void*)v0, 0x20);
            u64 t0 = (u64)((u64)((s64)(u64)(r3 << 32) >> 32) << 4);
            u64 t1 = (u64)((u8*)v10) + t0;
            u64 v11 = At<u64>((void*)t1, 0x0);
            m7 = v11;
        } else {
            u32 r4 = Fn_7100985BE8((u8*)self + 0x188, a2);
            u32 v12 = At<u32>(self, 0x188);
            u32 t2 = (u32)(v12 == 0 ? 0 : ((s32)(u32)r4 == (u32)1 << 31 && (s32)v12 == -1) ? (s32)(u32)r4 : (s32)(u32)r4 / (s32)v12);
            u32 t3 = (u32)((u32)r4 - t2 * v12);
            u64 m3;
            if (t3 == 0) {
                u64 v13 = At<u64>((void*)v0, 0x28);
                m3 = v13;
            } else {
                u32 v14 = At<u32>((void*)v0, 0x18);
                u64 r5 = Fn_7100915D90((u8*)self + 0x110, a2, (u64)v14);
                u64 v15 = At<u64>((void*)v0, 0x20);
                u64 t4 = (u64)((u64)((s64)(u64)(r5 << 32) >> 32) << 4);
                u64 t5 = (u64)((u8*)v15) + t4;
                u64 v16 = At<u64>((void*)t5, 0x0);
                m3 = v16;
            }
            m7 = m3;
        }
        Fn_7100ADC0A8((frame + 0x0), m7, a2);
        u64 r7 = Fn_memcpy(self, (frame + 0x0), 0x7D);
        self->mUnk218 = 0x0;
        self->mUnk220 = 0x0;
        self->mUnk232 = 0x1;
        m10 = r7;
    }

}
