// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017FF698[] __asm__("g_71017FF698");
void ConstructDesc573764(void*) __asm__("_ZN10Desc573764C1Ev");
u64 InitNamedValue5B1098(void*) __asm__("_Z20InitNamedValue5B1098P16NamedValue5B1098");
void InitSettings5B10D4(void*) __asm__("_Z18InitSettings5B10D4P14Settings5B10D4");

struct ObjA58620 {
    void* mVtable;  // 0x00
};

u64 Fn_7100A58620(ObjA58620* self) __asm__("Fn_7100A58620");

// 0x7100A58620
u64 Fn_7100A58620(ObjA58620* self) {
    self->mVtable = Vtable_71017FF698;
    InitSettings5B10D4((u8*)self + 0x8);
    ConstructDesc573764((u8*)self + 0x30);
    InitNamedValue5B1098((u8*)self + 0x80);
    return InitNamedValue5B1098((u8*)self + 0xC8);
}
