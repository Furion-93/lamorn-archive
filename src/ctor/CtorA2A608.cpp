// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA2A608 {
    u64 mObjects[9];
};

ObjA2A608* Fn_7100A2A608(ObjA2A608* self, ObjA2A608* from) __asm__("Fn_7100A2A608");

// Takes over the object at `from`; the one held so far is released.
[[gnu::always_inline]] inline void TakeObject(u64* held, u64* from) {
    u64 taken = *from;
    *from = 0;
    u64 before = *held;
    if (before != taken) {
        *held = taken;
        if (before != 0)
            ((void (*)(u64))VtableEntry(before, 8))(before);
    }
}

// 0x7100A2A608
ObjA2A608* Fn_7100A2A608(ObjA2A608* self, ObjA2A608* from) {
    TakeObject(&self->mObjects[0], &from->mObjects[0]);
    TakeObject(&self->mObjects[1], &from->mObjects[1]);
    TakeObject(&self->mObjects[2], &from->mObjects[2]);
    TakeObject(&self->mObjects[3], &from->mObjects[3]);
    TakeObject(&self->mObjects[4], &from->mObjects[4]);
    TakeObject(&self->mObjects[5], &from->mObjects[5]);
    TakeObject(&self->mObjects[6], &from->mObjects[6]);
    TakeObject(&self->mObjects[7], &from->mObjects[7]);
    TakeObject(&self->mObjects[8], &from->mObjects[8]);
    return self;
}
