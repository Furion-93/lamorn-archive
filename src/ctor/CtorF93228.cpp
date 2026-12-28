// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_7100C1B90C(void*, u64, void*) __asm__("Fn_7100C1B90C");
bool Params87390C_Load(void*) __asm__("_ZN12Params87390C4LoadEv");

struct ObjF93228 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

u32 InitF93228(ObjF93228* self, u8* a1) __asm__("_Z10InitF93228P9ObjF93228Ph");

// 0x7100F93228
[[gnu::cold]] u32 InitF93228(ObjF93228* self, u8* a1) {
    struct Item {
        u64 mObject;
        u64 mUnk08;
    };
    struct Event {
        u32 mKind;
        u64 mData;
    };
    if (Params87390C_Load(self)) {
        Item* it = (Item*)self->mUnk70;
        for (Item* end = it + (s32)self->mUnk68; it != end; ++it)
            if (it->mObject != 0)
                ((void (*)(u64, void*, u64))VtableEntry(it->mObject, 0x18))(it->mObject, a1, self->mUnk20);
        u64 nothing;
        Event event;
        event.mData = 0;
        asm("" : "=r"(nothing));
        event.mKind = 1;
        Fn_7100C1B90C(self, nothing, &event);
    } else {
        QueueUpdate(a1 + 0x38, self, 0);
    }
    return 0;
}
