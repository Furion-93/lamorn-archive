// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017DDF68[] __asm__("g_71017DDF68");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100289C90(void*) __asm__("Fn_7100289C90");
void Fn_71002D702C(u64, u64) __asm__("Fn_71002D702C");
u64 Fn_7100D9C2A0() __asm__("Fn_7100D9C2A0");
u64 Fn_7100D9C2F0() __asm__("Fn_7100D9C2F0");
void Fn_710102EEA0(u64, void*) __asm__("Fn_710102EEA0");
void Fn_710102F888(void*) __asm__("Fn_710102F888");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void ConstructAssetTask(u64, u64, void*, void*) __asm__("_ZN9AssetTaskC2EiRK17AssetRefWithValueRK16AssetTaskPayload");
Result MakeLoadRequest(void*, void*) __asm__("_Z15MakeLoadRequestRK7AssetIdS1_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj102F178 {
    u8 mPad00[0x8];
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
    f32 m12;
    f32 m13;
    if ((v0 | v1) == 0) {
        m12 = 0.0f;  // cold
        m13 = 0.0f;  // cold
    } else {
        u64 v2 = self->mUnk08;
        new (loc8) Result(MakeLoadRequest((u8*)self + 0xC8, (u8*)self + 0x10));
        new (loc38) Result(((Result (*)(u64, void*))VtableEntry(v2, 0x20))(v2, loc8));
        ConstructAssetRef(loc48, loc38);
        At<u64>(loc48, 0x10) = 0;
        Fn_7100019F00(loc38);
        u64 r4 = AllocTagged(0x60, kAllocTag, 0);
        u64 r5 = Fn_7100D9C2F0();
        Fn_7100289C90(loc8);
        ConstructAssetTask(r4, (u64)(u32)r5, loc48, loc8);
        u64 r8 = ((u64 (*)(u64))VtableEntry(r4, 0x18))(r4);
        f32 m6;
        f32 m7;
        if (r8 == 0) {
            m6 = 0.0f;
            m7 = 0.0f;
        } else {
            u32 v7 = At<u32>(r8, 0x14);
            f32 m1;
            if ((s32)v7 < (s32)1) {
                m1 = 0.0f;
            } else {
                f32 t1 = (f32)(s32)v7;
                m1 = 1.0f / t1;
            }
            u32 v8 = At<u32>(r8, 0x18);
            f32 m3;
            if ((s32)v8 < (s32)1) {
                m3 = 0.0f;
            } else {
                f32 t3 = (f32)(s32)v8;
                m3 = 1.0f / t3;
            }
            m6 = m1;
            m7 = m3;
        }
        At<u64>(loc8, 0) = r4;
        Fn_710102EEA0(a1, loc8);
        Fn_7100019F00(loc48);
        m12 = m6;
        m13 = m7;
    }
    u64 r11 = AllocTagged(0x40, kAllocTag, 0);
    u64 r12 = Fn_7100D9C2A0();
    Fn_71002D702C(r11, (u64)(u32)r12);
    At<void*>(r11, 0) = Vtable_71017DDF68;
    Fn_710102F888((u8*)r11 + 0x10);
    RawMemcpy((u8*)r11 + 0x10, (u8*)self + 0xD8, 0x30);
    At<f32>(r11, 0x10) = m12;
    At<f32>(r11, 0x14) = m13;
    At<u64>(loc8, 0) = r11;
    Fn_710102EEA0(a1, loc8);
}
