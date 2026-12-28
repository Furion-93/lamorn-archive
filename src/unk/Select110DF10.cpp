// Two getters of the same kind: the part inside the object, or the one that replaces it when that is wanted and there
// is one. Names are guesses.
#include "types.h"

struct OverrideA {
    u8 _00[0x78];
    u8 mInline[0xD0 - 0x78];
    void* mOverride;
};

void* Select(OverrideA* self, bool useOverride) __asm__("Fn_710110DF10");  // 0x710110DF10

// 0x710110DF10
void* Select(OverrideA* self, bool useOverride) {
    void* p = self->mOverride;
    return useOverride && p ? p : self->mInline;
}

struct OverrideB {
    u8 _00[0xB0];
    u8 mInline[0x108 - 0xB0];
    void* mOverride;
};

void* Select1115EFC(OverrideB* self, bool useOverride) __asm__("Fn_7101115EFC");  // 0x7101115EFC

// 0x7101115EFC
void* Select1115EFC(OverrideB* self, bool useOverride) {
    void* p = self->mOverride;
    return useOverride && p ? p : self->mInline;
}
