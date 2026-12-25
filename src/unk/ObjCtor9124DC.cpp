// Constructor of an Obj4F359C kind (id 5) with its own vtable (0x710178F178). Names are guesses.
#include "types.h"

extern u8 gVtbl9124DC[] __asm__("g_710178F178");

struct Obj4F359C {
    void* mVtbl;  // 0x00

    Obj4F359C(u32 id);  // 0x71004F359C
};

struct Obj9124DC : Obj4F359C {
    Obj9124DC();  // 0x71009124DC
};

// 0x71009124DC
Obj9124DC::Obj9124DC() : Obj4F359C(5) {
    mVtbl = gVtbl9124DC;
}
