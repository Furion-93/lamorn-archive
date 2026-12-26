// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CC618[] __asm__("g_71017CC618");
u64 Fn_7100614BDC(void*) __asm__("Fn_7100614BDC");
f32 Fn_7100B2922C(void*) __asm__("Fn_7100B2922C");
void Fn_7100B29274(u64, u64) __asm__("Fn_7100B29274");
void Free(u64) __asm__("_Z4FreePv");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj614A0C {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x658];
    u64 mUnk690;  // 0x690
    u8 mPad698[0x28];
    void* mUnk6C0;  // 0x6C0
    u8 mPad6C8[0x40];
    u64 mUnk708;  // 0x708
    u8 mPad710[0x58];
    u64 mUnk768;  // 0x768
    u8 mPad770[0x10];
    u32 mUnk780;  // 0x780
};

void Fn_7100614A0C(Obj614A0C* self, f32 f0) __asm__("Fn_7100614A0C");

// 0x7100614A0C
void Fn_7100614A0C(Obj614A0C* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    self->mUnk6C0 = G_71017CC618;
    if (self->mUnk780 != 0) {
        for (;;) {
            Fn_7100B2922C((u8*)self + 0x748);  // cold
            if (self->mUnk780 == 0) {  // cold
                break;
            }  // cold
        }
    }
    u64 v2 = self->mUnk768;
    if (v2 != 0) {
        u64 l2 = (u64)self + 0x768;  // cold
        u64 l3 = v2;  // cold
        for (;;) {  // cold
            At<u64>(frame, 0x18) = l2;
            Fn_7100B29274(l2, l3);
            u64 t4 = (u64)HeapOwner((void*)l3);
            if (t4 != 0) {
                ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, l3);
            }
            u64 v9 = At<u64>(frame, 0x18);
            u64 v10 = At<u64>(v9, 0);
            if (v10 == 0) {
                break;
            }
            l2 = v9;
            l3 = v10;
        }
    }
    u64 v11 = self->mUnk708;
    if (v11 != 0) {
        ((void (*)(u64, void*))VtableEntry(v11, 0x8))(v11, (u8*)self + 0x700);
    }
    u64 v14 = self->mUnk690;
    self->mUnk708 = 0;
    if (v14 != 0) {
        self->mUnk690 = 0;  // count 400
        Free(At<u64>(v14, 0xC8));  // count 400
        u64 t9 = (u64)HeapOwner((void*)v14);  // count 400
        if (t9 != 0) {  // count 400
            ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v14);
        }
    }
    Fn_7100614BDC((u8*)self + 0x680);
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v23 = self->mUnk30;
        if (v23 != 0) {
            ((u64 (*)(u64))VtableEntry(v23, 0x8))(v23);
        }
    }
    if (self->mUnk08 != 0) {
        u64 v27 = self->mUnk10;
        if (v27 == 0) {
            return;
        }
        DestroySharedArrays(v27);
        u64 t14 = (u64)HeapOwner((void*)v27);
        if (t14 == 0) {
            return;
        }
        u64 v33 = (u64)VtableEntry(t14, 0x30);
        ((u64 (*)(u64, u64, u64))v33)(t14, v27, v33);
        return;
    }
}
