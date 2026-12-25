// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DDF68[] __asm__("g_71017DDF68");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100289C90(void*) __asm__("Fn_7100289C90");
void Fn_71002D702C(u64, u64) __asm__("Fn_71002D702C");
u64 Fn_7100D9C2A0() __asm__("Fn_7100D9C2A0");
u64 Fn_7100D9C2F0() __asm__("Fn_7100D9C2F0");
void Fn_710102EEA0(u64, void*) __asm__("Fn_710102EEA0");
void Fn_710102F888(void*) __asm__("Fn_710102F888");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetTask_C2EiRK17(u64, u64, void*, void*) __asm__("_ZN9AssetTaskC2EiRK17AssetRefWithValueRK16AssetTaskPayload");
Result Fn_MakeLoadRequest(void*, void*) __asm__("_Z15MakeLoadRequestRK7AssetIdS1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj102F178 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xB8];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
};

void Fn_710102F178(Obj102F178* self, u64 a1) __asm__("Fn_710102F178");

// 0x710102F178
void Fn_710102F178(Obj102F178* self, u64 a1) {
    alignas(8) u8 loc48[0x18];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc8[0x30];
    u64 v0 = self->mUnkC8;
    u64 v1 = self->mUnkD0;
    u64 t0 = (u64)(v0 | v1);
    f32 m12;
    f32 m13;
    if (t0 == 0) {
        m12 = 0.0f;  // cold
        m13 = 0.0f;  // cold
    } else {
        u64 v2 = self->mUnk08;
        new ((loc8 + 0x0)) Result(Fn_MakeLoadRequest((u8*)self + 0xC8, (u8*)self + 0x10));
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x20);
        new ((loc38 + 0x0)) Result(((Result (*)(u64, void*))v4)(v2, (loc8 + 0x0)));
        Fn_AssetRef_C1ERKS_((loc48 + 0x0), (loc38 + 0x0));
        At<u64>(loc48, 0x10) = 0x0;
        Fn_7100019F00((loc38 + 0x0));
        u64 r4 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
        u64 r5 = Fn_7100D9C2F0();
        Fn_7100289C90((loc8 + 0x0));
        Fn_AssetTask_C2EiRK17(r4, (u64)(u32)r5, (loc48 + 0x0), (loc8 + 0x0));
        u64 v5 = At<u64>((void*)r4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x18);
        u64 r8 = ((u64 (*)(u64))v6)(r4);
        f32 m6;
        f32 m7;
        if (r8 == 0) {
            m6 = 0.0f;
            m7 = 0.0f;
        } else {
            u32 v7 = At<u32>((void*)r8, 0x14);
            f32 m1;
            if ((s32)v7 < (s32)0x1u) {
                m1 = 0.0f;
            } else {
                f32 t1 = (f32)(s32)v7;
                f32 t2 = 1.0f / t1;
                m1 = t2;
            }
            u32 v8 = At<u32>((void*)r8, 0x18);
            f32 m3;
            if ((s32)v8 < (s32)0x1u) {
                m3 = 0.0f;
            } else {
                f32 t3 = (f32)(s32)v8;
                f32 t4 = 1.0f / t3;
                m3 = t4;
            }
            m6 = m1;
            m7 = m3;
        }
        At<u64>(loc8, 0x0) = r4;
        Fn_710102EEA0(a1, (loc8 + 0x0));
        Fn_7100019F00((loc48 + 0x0));
        m12 = m6;
        m13 = m7;
    }
    u64 r11 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    u64 r12 = Fn_7100D9C2A0();
    Fn_71002D702C(r11, (u64)(u32)r12);
    At<void*>((void*)r11, 0x0) = G_71017DDF68;
    Fn_710102F888((u8*)r11 + 0x10);
    Fn_memcpy((u8*)r11 + 0x10, (u8*)self + 0xD8, 0x30);
    At<f32>((void*)r11, 0x10) = m12;
    At<f32>((void*)r11, 0x14) = m13;
    At<u64>(loc8, 0x0) = r11;
    Fn_710102EEA0(a1, (loc8 + 0x0));
}
