// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj689C00 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void Fn_7100689C00(Obj689C00* self) __asm__("Fn_7100689C00");

// 0x7100689C00
void Fn_7100689C00(Obj689C00* self) {
    self->mUnk00 = 0xFFFFFFFF;
    u64 v0 = (u64)Got_7101822E08;
    __atomic_add_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
    __atomic_add_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
    self->mUnk08 = 0;
    self->mUnk10 = v0;
    __atomic_add_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
    self->mUnk18 = 0;
    self->mUnk20 = v0;
    __atomic_add_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m9 = __atomic_sub_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m9 <= 0) {
        ((u64 (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
    }
    u32 m17 = __atomic_sub_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m17 <= 0) {
        ((u64 (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
    }
    self->mUnk28 = 0;
}
