// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71000412A0(void*) __asm__("Fn_71000412A0");
void Fn_7100041318(void*) __asm__("Fn_7100041318");
void Fn_7100041598(void*) __asm__("Fn_7100041598");
void Fn_7100041770(void*) __asm__("Fn_7100041770");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj41188 {
    u8 mPad00[0x7F578];
    u64 mUnk7F578;  // 0x7F578
    u8 mPad7F580[0x30];
    u64 mUnk7F5B0;  // 0x7F5B0
    u8 mPad7F5B8[0x2640];
    u64 mUnk81BF8;  // 0x81BF8
    u8 mPad81C00[0x10];
    u64 mUnk81C10;  // 0x81C10
    u8 mPad81C18[0x8];
    u64 mUnk81C20;  // 0x81C20
};

u64 Fn_7100041188(Obj41188* self) __asm__("Fn_7100041188");

// 0x7100041188
u64 Fn_7100041188(Obj41188* self) {
    u64 t0 = (u64)(self) + 0x81C18ull;
    if (At<u8>(t0, 0) != 0) {
        u64 v1 = self->mUnk81C20;
        if (v1 != 0) {
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
    }
    if ((s32)DROP_REF_COUNT(self->mUnk81C10) <= 0) {
        u64 v5 = self->mUnk81C10;  // cold
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
    }
    Free(self->mUnk81BF8);
    Fn_7100041770((u8*)self + 0x7F630);
    Fn_7100041598((u8*)self + 0x7F5F0);
    Fn_7100041318((u8*)self + 0x7F5D8);
    u64 r6 = Fn_71000412A0((u8*)self + 0x7F5D0);
    u64 v9 = self->mUnk7F5B0;
    u64 m33;
    if (v9 != 0) {
        u32 t5 = __atomic_fetch_sub(&At<u32>(v9, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        u64 m27;  // cold
        if ((t5 != 1) != 0) {  // cold
            m27 = r6;  // cold
        } else {
            u64 r7 = Free(self->mUnk7F5B0);  // cold
            m27 = r7;  // cold
        }
        m33 = m27;  // cold
    } else {
        m33 = r6;
    }
    if ((s32)DROP_REF_COUNT(self->mUnk7F578) <= 0) {
        u64 v12 = self->mUnk7F578;  // cold
        u64 v14 = At<u64>(At<u64>(v12, 0), 0x8);  // cold
        return ((u64 (*)(u64, u64))v14)(v12, v14);  // cold
    } else {
        return m33;
    }
}
