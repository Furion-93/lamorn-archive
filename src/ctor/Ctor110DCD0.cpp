// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Init11CD2B0(void*, void*) __asm__("_Z11Init11CD2B0P10Obj11CD2B0Ph");

struct Obj110DCD0 {
    u8 mPad00[0x140];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x8];
    f32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    u8 mUnk158;  // 0x158
    u8 mUnk159;  // 0x159
    u8 mUnk15A;  // 0x15A
    u8 mUnk15B;  // 0x15B
    u8 mUnk15C;  // 0x15C
    u8 mUnk15D;  // 0x15D
    u8 mUnk15E;  // 0x15E
    u8 mUnk15F;  // 0x15F
    u8 mUnk160;  // 0x160
    u8 mUnk161;  // 0x161
    u8 mUnk162;  // 0x162
    u8 mUnk163;  // 0x163
    u8 mUnk164;  // 0x164
};

struct Arg1_110DCD0 {
    u8 mPad00[0x140];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    f32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    u8 mUnk158;  // 0x158
    u8 mUnk159;  // 0x159
    u8 mUnk15A;  // 0x15A
    u8 mUnk15B;  // 0x15B
    u8 mUnk15C;  // 0x15C
    u8 mUnk15D;  // 0x15D
    u8 mUnk15E;  // 0x15E
    u8 mUnk15F;  // 0x15F
    u8 mUnk160;  // 0x160
    u8 mUnk161;  // 0x161
    u8 mUnk162;  // 0x162
    u8 mUnk163;  // 0x163
    u8 mUnk164;  // 0x164
};

f32 Fn_710110DCD0(Obj110DCD0* self, Arg1_110DCD0* a1) __asm__("Fn_710110DCD0");

// 0x710110DCD0
f32 Fn_710110DCD0(Obj110DCD0* self, Arg1_110DCD0* a1) {
    alignas(16) u8 frame[0x10];
    Init11CD2B0((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = self->mUnk140;
    u64 v1 = (u64)Got_7101822E08;
    u64 m6;
    u64 m5;
    if (v0 == 0) {
        m6 = 0;  // cold
        m5 = v1;  // cold
    } else {
        new (frame) Result(((Result (*)(u64))VtableEntry(v0, 0x20))(v0));
        u64 v4 = At<u64>(frame, 0);
        u64 v5 = At<u64>(frame, 0x8);
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = v1;
        m6 = v4;
        m5 = v5;
    }
    ADD_REF_COUNT(v1);
    u64 v6 = a1->mUnk140;
    u64 m27;
    if (v6 == m6) {
        m27 = m5;
    } else {
        if ((s32)DROP_REF_COUNT(a1->mUnk148) <= 0) {
            u64 v8 = a1->mUnk148;
            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
        }
        a1->mUnk140 = m6;
        a1->mUnk148 = m5;
        ADD_REF_COUNT(v1);
        m27 = v1;
    }
    if ((s32)DROP_REF_COUNT(m27) <= 0) {
        ((void (*)(u64))VtableEntry(m27, 0x8))(m27);  // cold
    }
    if (v0 != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
            u64 v14 = At<u64>(frame, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
        }
    }
    a1->mUnk150 = self->mUnk150;
    f32 v18 = self->mUnk154;
    a1->mUnk154 = v18;
    a1->mUnk158 = (u8)self->mUnk158;
    a1->mUnk159 = (u8)self->mUnk159;
    a1->mUnk15A = (u8)self->mUnk15A;
    a1->mUnk15B = (u8)self->mUnk15B;
    a1->mUnk15C = (u8)self->mUnk15C;
    a1->mUnk15D = (u8)self->mUnk15D;
    a1->mUnk15E = (u8)self->mUnk15E;
    a1->mUnk15F = (u8)self->mUnk15F;
    a1->mUnk160 = (u8)self->mUnk160;
    a1->mUnk161 = (u8)self->mUnk161;
    a1->mUnk162 = (u8)self->mUnk162;
    a1->mUnk163 = (u8)self->mUnk163;
    a1->mUnk164 = (u8)self->mUnk164;
    return v18;
}
