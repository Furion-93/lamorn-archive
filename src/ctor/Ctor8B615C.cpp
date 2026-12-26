// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100DD5D50[] __asm__("g_7100DD5D50");
Result Init8B6234(u64, void*) __asm__("_Z10Init8B6234P9Obj8B6234m");
void Fn_TSharedArray_I5VoiceE(void*, u64) __asm__("_ZN12TSharedArrayI5VoiceE7ReserveEl");

struct Obj8B615C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0xB];
    u32 mUnk3C;  // 0x3C
};

u64 Fn_71008B615C(Obj8B615C* self, u64 a1, u32 a2) __asm__("Fn_71008B615C");

// 0x71008B615C
u64 Fn_71008B615C(Obj8B615C* self, u64 a1, u32 a2) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    self->mUnk00 = a1;
    self->mUnk18 = 0;
    self->mUnk10 = 0;
    self->mUnk28 = 0;
    self->mUnk08 = 0;
    self->mUnk20 = 0;
    self->mUnk30 = 1;
    At<u64>(self, 0x34) = 0;
    self->mUnk3C = 0;
    Fn_TSharedArray_I5VoiceE((u8*)self + 0x10, (u64)(u32)a2);
    Fn_TSharedArray_I5VoiceE((u8*)self + 0x20, (u64)(u32)a2);
    u64 v0 = self->mUnk00;
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7100DD5D50;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc28) Result(Init8B6234(v0, loc8));
    u64 v1 = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 v2 = self->mUnk08;
    u64 m7;
    if ((u8*)v2 != (u8*)v1) {
        self->mUnk08 = v1;  // cold
        u64 m6;  // cold
        if (v2 == 0) {  // cold
            m6 = v2;
        } else {  // cold
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
            u64 v5 = At<u64>(loc28, 0);
            u64 m4;
            if (v5 == 0) {
                m4 = v5;
            } else {
                At<u64>(loc28, 0) = 0;
                u64 r4 = ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);
                m4 = r4;
            }
            m6 = m4;
        }
        m7 = m6;  // cold
    } else {
        m7 = v2;
    }
    return m7;
}
