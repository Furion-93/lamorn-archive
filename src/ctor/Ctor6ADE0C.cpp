// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B8D00[] __asm__("g_71017B8D00");
void DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
u64 Fn_7100504138(void*) __asm__("Fn_7100504138");
void Fn_71006ADE64(void*) __asm__("Fn_71006ADE64");
void Fn_71006ADF1C(void*) __asm__("Fn_71006ADF1C");
void DestroyDtor3E51B0(void*) __asm__("_ZN2b510Dtor3E51B0D1Ev");

struct Obj6ADE0C {
    void* mVtable;  // 0x00
};

u64 Fn_71006ADE0C(Obj6ADE0C* self) __asm__("Fn_71006ADE0C");

// 0x71006ADE0C
u64 Fn_71006ADE0C(Obj6ADE0C* self) {
    u8* emitter = (u8*)self;
    asm("" : "+r"(emitter));
    u8* first = (u8*)self + 0x258;
    asm("" : "+r"(first));
    u8* vt = (u8*)Vtable_71017B8D00;
    asm("" : "+r"(vt));
    At<void*>(emitter, 0) = vt;
    emitter += 0xF0;
    DestroyDtor3E51B0(first);
    DestroyDtor3E51B0((u8*)self + 0x178);
    DestroySoundSmallBuffer(emitter);
    Fn_71006ADE64((u8*)self + 0x78);
    Fn_71006ADF1C((u8*)self + 0x18);
    return Fn_7100504138(self);
}
