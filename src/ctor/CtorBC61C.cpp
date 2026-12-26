// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct ObjBC61C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71000BC61C(ObjBC61C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000BC61C");

// 0x71000BC61C
u64 Fn_71000BC61C(ObjBC61C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 l10 = a1;
        for (;;) {
            u8* v0 = At<u8*>(l10, 0);
            if (v0 != 0) {
                At<u64>(l10, 0) = 0;
                HeapFree(v0);
            }
            if ((u8*)((u64)l10 + 0x8) != (u8*)a2) {
                l10 = (u64)l10 + 0x8;
                continue;
            }
            break;
        }
        u64 v7 = self->mUnk08;
        u64 t6 = (s64)((u64)a1 - v7) >> 3;
        u64 v8 = (u64)(s32)self->mUnk00;
        u8* t7 = (u8*)((u64)&((u64*)(v7))[v8]);
        u64 m29;
        if (t7 == (u8*)a2) {
            m29 = t6;
        } else {
            u64 l17 = a2;
            u64 l18 = t6;
            for (;;) {
                u64 v9 = At<u64>(l17, 0);
                At<u64>(l17, 0) = 0;
                u64 t8 = (u64)&((u64*)(v7))[l18];
                At<u64>(t8, 0) = v9;
                u8* v10 = At<u8*>(l17, 0);
                if (v10 != 0) {
                    At<u64>(l17, 0) = 0;
                    HeapFree(v10);
                }
                u64 v17 = self->mUnk08;
                u64 v18 = (u64)(s32)self->mUnk00;
                u8* t14 = (u8*)((u64)&((u64*)(v17))[v18]);
                if ((u8*)((u64)l17 + 0x8) != t14) {
                    l17 = (u64)l17 + 0x8;
                    l18 = (u64)l18 + 0x1;
                    continue;
                }
                break;
            }
            m29 = (u64)((u64)l18 + 0x1);
        }
        self->mUnk00 = (u32)m29;
    }
    return a1;
}
