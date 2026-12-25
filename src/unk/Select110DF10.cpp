#include "types.h"

struct Obj110DF10 {
    u8 _00[0x78];
    u8 mInline[0xD0 - 0x78];
    void* mOverride;
};

void* Select110DF10(Obj110DF10* self, bool useOverride) __asm__("Fn_710110DF10");  // 0x710110DF10

// 0x710110DF10
void* Select110DF10(Obj110DF10* self, bool useOverride) {
    void* p = self->mOverride;
    return useOverride && p ? p : self->mInline;
}

struct Obj1115EFC {
    u8 _00[0xB0];
    u8 mInline[0x108 - 0xB0];
    void* mOverride;
};

void* Select1115EFC(Obj1115EFC* self, bool useOverride) __asm__("Fn_7101115EFC");  // 0x7101115EFC

// 0x7101115EFC
void* Select1115EFC(Obj1115EFC* self, bool useOverride) {
    void* p = self->mOverride;
    return useOverride && p ? p : self->mInline;
}
