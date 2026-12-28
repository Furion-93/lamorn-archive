// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "util/HeapOwner.h"
#include "util/Heap.h"
#include "util/HeapFreeCold.h"
#include "util/HeapFreeSel.h"

struct Obj6D23FC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Init6D23FC(Obj6D23FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006D23FC
[[gnu::cold]] void Init6D23FC(Obj6D23FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
                              f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk10;
    u64 m7;
    if ((u32)v1 != 0) {
        u64 l11 = v0;  // cold
        u64 endl12 = (u64)(v0) + (v1 << 3);  // cold
        for (;;) {  // cold
            u64 v2 = At<u64>(l11, 0);
            if (v2 != 0) {  // cold
                At<u64>(l11, 0) = 0;  // cold
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
            }
            if ((u64)l11 + 0x8 == endl12) {  // cold
                break;  // cold
            }
            l11 = (u64)l11 + 0x8;
        }
        u64 v5 = self->mUnk18;
        m7 = v5;  // cold
    } else {
        m7 = v0;  // warm 1
    }
    if (m7 != 0) {  // count 149
        HeapFree((void*)m7);  // count 167
    }
    u64 v12 = self->mUnk08;
    u64 v13 = (u64)(s32)self->mUnk00;
    u64 m23;
    if ((u32)v13 != 0) {
        u64 t7 = v12 + (v13 << 3);  // count 197
        u64 l20 = v12;  // count 197
        for (;;) {
            u64 v14 = At<u64>(l20, 0);
            if (v14 != 0) {
                if ((u32)(__atomic_sub_fetch(&At<u32>(v14, 0x10), 1, __ATOMIC_ACQ_REL) == 0) != 0) {
                    ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // count 173
                }
                At<u64>(l20, 0) = 0;
            }
            if ((u8*)(((u8*)l20 + 0x8)) == (u8*)t7) {
                break;
            }
            l20 = (u64)l20 + 0x8;
        }
        u64 v17 = self->mUnk08;
        m23 = v17;
    } else {
        m23 = v12;
    }
    if (m23 != 0) {
        u64 t16 = (u64)HeapOwner((void*)m23);  // count 161
        if (t16 == 0) {  // count 161
            return;
        }
        u8* v22 = At<u8*>(t16, 0);
        u64 v23 = At<u64>(v22, 0x30);
        ((u64 (*)(u64, u64, u64))v23)(t16, m23, v23);
        return;
    }
}
