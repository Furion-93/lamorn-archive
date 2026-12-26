// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710071EA34(void*) __asm__("Fn_710071EA34");
void Fn_710071EA38(void*, u64) __asm__("Fn_710071EA38");
void Fn_710097926C(void*, void*, u32) __asm__("Fn_710097926C");
void Fn_71009797EC(void*, void*) __asm__("Fn_71009797EC");
void Free(u64) __asm__("_Z4FreePv");

struct Obj9791C0 {
    u8 mPad00[0x7F658];
    u32 mUnk7F658;  // 0x7F658
    u8 mPad7F65C[0x25C4];
    u64 mUnk81C20;  // 0x81C20
};

void Init9791C0(Obj9791C0* self, u64 a1, u64 a2);

// 0x71009791C0
void Init9791C0(Obj9791C0* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x25C0];
    Fn_710071EA38(frame + 0x25B0, a1);
    Fn_710097926C(frame, frame + 0x25B0, (u64)(u32)a2);
    self->mUnk7F658 = At<u32>(frame, 0);
    Fn_71009797EC((u8*)self + 0x7F660, frame + 0x8);
    Free(At<u64>(frame, 0x25A0));
    u64 v2 = self->mUnk81C20;
    if (v2 != 0) {
        At<u32>(frame, 0x25BC) = 0;
        ((void (*)(u64, u64, u64))VtableEntry(v2, 0x20))(v2, At<u64>(frame, 0x25B0), (u64)(u32)a2);
    }
    Fn_710071EA34(frame + 0x25B0);
}
