// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71018011D8[] __asm__("g_71018011D8");
u64 InitNamedValue5B1098(void*) __asm__("_Z20InitNamedValue5B1098P16NamedValue5B1098");
void InitSettings5B10D4(void*) __asm__("_Z18InitSettings5B10D4P14Settings5B10D4");

struct Obj1194B74 {
    void* mVtable;  // 0x00
};

u64 Fn_7101194B74(Obj1194B74* self) __asm__("Fn_7101194B74");

// 0x7101194B74
u64 Fn_7101194B74(Obj1194B74* self) {
    self->mVtable = Vtable_71018011D8;
    InitSettings5B10D4((u8*)self + 0x8);
    InitNamedValue5B1098((u8*)self + 0x30);
    return InitNamedValue5B1098((u8*)self + 0x78);
}
