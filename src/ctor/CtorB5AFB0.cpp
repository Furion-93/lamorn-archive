// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void SetBlend(u64, f32, f32) __asm__("Fn_71004ED474");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
void PushSlot(void*, void*) __asm__("Fn_7100864E90");
Result Fn_7100AAA6E0(void*, u64, void*) __asm__("Fn_7100AAA6E0");
u64 Fn_7100B5B394(void*, void*) __asm__("Fn_7100B5B394");
void Free(u64) __asm__("_Z4FreePv");
u64 LookupName632F00(u64, u64, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
u64 ParamsB5B144_Load(void*) __asm__("_ZN12ParamsB5B1444LoadEv");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
void SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");

struct ObjB5AFB0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x220];
    u32 mUnk2C0;  // 0x2C0
    u32 mUnk2C4;  // 0x2C4
    u64 mUnk2C8;  // 0x2C8
};

u64 InitB5AFB0(ObjB5AFB0* self, u8* a1);

// 0x7100B5AFB0
[[gnu::cold]] u64 InitB5AFB0(ObjB5AFB0* self, u8* a1) {  // hot
    alignas(16) u8 frame[0x10];
    PruneEntries406FE8(self);
    if ((ParamsB5B144_Load(self) & 1) == 0)
        return QueueUpdate(a1 + 0x38, self, 0);  // cold
    new (frame) Result(Fn_7100AAA6E0(a1, self->mUnk20, (u8*)self->mUnk30 + 0x20));
    u64 rest;
    if ((u64)self + 0x2C0 == (u64)frame) {
        rest = At<u64>(frame, 8);  // cold
    } else {
        self->mUnk2C0 = 0;
        Free(self->mUnk2C8);
        self->mUnk2C0 = At<u32>(frame, 0);
        u64 data = At<u64>(frame, 8);
        self->mUnk2C4 = At<u32>(frame, 4);
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 8) = 0;
        self->mUnk2C8 = data;
        rest = 0;
    }
    Free(rest);
    u32 ownerId = self->mUnk90;
    u64 owner = At<u64>(&((Elem10*)(a1 + 0x570160))[ownerId & 0x1FFFF], 0);
    ((EntityBase*)owner)->GetTypeId();
    u64 names = At<u64>(At<u8*>(owner, 0x260), 0xF8);
    SoundVoiceHeap_Reserve((u8*)self + 0x2F8, (u64)(s32)At<u32>((u8*)self->mUnk30, 0x50));
    struct Name {
        u8 mData[0x18];
    };
    u8* params = (u8*)self->mUnk30;
    s32 count = At<s32>(params, 0x50);
    if (count != 0) {
        Name* it = At<Name*>(params, 0x58);
        Name* end = it + count;
        do {
            At<u32>(frame, 0) = (u32)LookupName632F00(names, (u64)it++, 3);
            PushSlot((u8*)self + 0x2F8, frame);
        } while (it != end);
    }
    u64 blended = At<u64>(&((Elem10*)(a1 + 0x570160))[self->mUnk9C & 0x1FFFF], 0);
    Floats2f range = ((Floats2f (*)(u64))At<u64>(At<u8*>(blended, 0), 0x10))(blended);
    SetBlend(blended, 0.0f, range.f1);
    return Fn_7100B5B394(self, a1);
}
