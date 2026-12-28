// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 TimingOf(u64) __asm__("Fn_7100490D3C");
void QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_71009304C4(void*, void*) __asm__("Fn_71009304C4");
void Fn_710093059C(void*, void*) __asm__("Fn_710093059C");
bool Fn_7100930948(void*, u64, u64, f32) __asm__("Fn_7100930948");
bool Params930BAC_Load(void*) __asm__("_ZN12Params930BAC4LoadEv");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj930394 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB8];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x18];
    u32 mUnk10C;  // 0x10C
};

void Init930394(Obj930394* self, u8* a1) __asm__("_Z10Init930394P9Obj930394Ph");

// 0x7100930394
void Init930394(Obj930394* self, u8* a1) {
    PruneEntries406FE8(self);
    if (!Params930BAC_Load(self)) {
        QueueUpdate(a1 + 0x38, self, 0);
        return;
    }
    self->mUnk10C = ((const ParamSet*)self->mUnk20)->GetCounted(0xAE5B877);  // inline GetCounted
    Fn_710093059C(self, a1);
    Fn_71009304C4(self, a1);
    u64 e = (u64)((EntityWorld*)a1)->mEntries[self->mUnkF0 & 0x1FFFF].mEntity;
    ((void (*)(u64))VtableEntry(e, 0x10))(e);
    u64 timing = At<u64>(TimingOf(e), 8);
    f32 length = At<f32>(At<u64>(self->mUnk20, 0x38), 0x38);
    if (!Fn_7100930948((u8*)self + 0x120, timing, self->mUnk30, length))
        QueueUpdate(a1 + 0x38, self, 0);  // cold
}
