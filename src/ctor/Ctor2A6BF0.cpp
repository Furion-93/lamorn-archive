// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017850E0[] __asm__("g_71017850E0");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71002A6D10(void*) __asm__("Fn_71002A6D10");

struct Obj2A6BF0 {
    void* mVtable;  // 0x00
    u8 mPad08[0xD0];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
};

void Fn_71002A6BF0(Obj2A6BF0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002A6BF0");

// 0x71002A6BF0
void Fn_71002A6BF0(Obj2A6BF0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnkE0;
    self->mVtable = Vtable_71017850E0;
    u64 v1 = (u64)(s32)self->mUnkD8;
    u64 m30;
    if ((u32)v1 != 0) {
        u64 l9 = v0;
        u8* l11 = (u8*)v0 + 0x30;
        u8* e12 = (u8*)((u64)(l11 + ((v1 + (v1 << 3)) << 3)));
        for (;;) {
            u8* nl11 = l11 + 0x48;
            u64 v2 = At<u64>(l11, 0);
            if (v2 != 0) {
                At<u64>(l11, 0) = 0;
                ((u64 (*)(u64, u64))VtableEntry(v2, 0x8))(v2, l9);
            }
            u64 v5 = At<u64>(l11, -0x18);
            u64 m17;
            if (v5 != 0) {
                u64 t6 = (u64)HeapOwner((void*)v5);
                u64 m11;
                if (t6 == 0) {
                    m11 = v5;
                } else {
                    Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t6, 0x30))(t6, v5);
                    m11 = p1.y;
                }
                m17 = m11;
            } else {
                m17 = v5;
            }
            if (nl11 == e12) {
                break;
            }
            l9 = m17;
            l11 = nl11;
        }
        m30 = self->mUnkE0;
    } else {
        m30 = v0;
    }
    if (m30 != 0) {
        u64 t12 = (u64)HeapOwner((void*)m30);
        if (t12 != 0) {
            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t12, 0x30))(t12, m30);
            u64 y2 = p2.y;
        }
    }
    Fn_71002A6D10((u8*)self + 0x60);
    Fn_7100019F00((u8*)self + 0x48);
}
