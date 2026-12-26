// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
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
u64 InitB5AFB0(ObjB5AFB0* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    PruneEntries406FE8(self);
    u64 r1 = ParamsB5B144_Load(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
    }
    u8* v0 = (u8*)self->mUnk30;
    new (frame) Result(Fn_7100AAA6E0(a1, self->mUnk20, v0 + 0x20));
    u64 m0;
    if ((u64)((u64)self + 0x2C0) == (u64)(frame)) {
        m0 = At<u64>(frame, 0x8);  // cold
    } else {
        u64 v3 = self->mUnk2C8;
        self->mUnk2C0 = 0;
        Free(v3);
        u32 v4 = At<u32>(frame, 0);
        u32 v5 = At<u32>(frame, 0x4);
        self->mUnk2C0 = v4;
        u64 v6 = At<u64>(frame, 0x8);
        self->mUnk2C4 = v5;
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = 0;
        self->mUnk2C8 = v6;
        m0 = 0;
    }
    Free(m0);
    u32 v7 = self->mUnk90;
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v7 & 0x1FFFFull)]);
    u64 v8 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v8, 0x10))(v8);
    u8* v11 = At<u8*>(v8, 0x260);
    u64 v12 = At<u64>(v11, 0xF8);
    u64 v14 = (u64)(s32)At<u32>((u8*)self->mUnk30, 0x50);
    SoundVoiceHeap_Reserve((u8*)self + 0x2F8, v14);
    u8* v15 = (u8*)self->mUnk30;
    u64 v16 = (u64)(s32)At<u32>(v15, 0x50);
    if ((u32)v16 != 0) {
        u64 l0 = At<u64>(v15, 0x58);
        u64 l1 = (v16 + (v16 << 1)) << 3;
        for (;;) {
            u64 r8 = LookupName632F00(v12, l0, 3);
            At<u32>(frame, 0) = (u32)r8;
            PushSlot((u8*)self + 0x2F8, frame);
            u64 t5 = l1 - 0x18ull;
            if (l1 == 0x18ull) {
                break;
            }
            l0 = (u64)l0 + 0x18;
            l1 = t5;
        }
    }
    u8* t8 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk9C & 0x1FFFFull)]);
    u64 v19 = At<u64>(t8, 0);
    u8* v20 = At<u8*>(v19, 0);
    Floats2f r10 = ((Floats2f (*)(u64))At<u64>(v20, 0x10))(v19);
    SetBlend(v19, 0.0f, r10.f1);
    u64 r12 = Fn_7100B5B394(self, a1);
    return r12;
}
