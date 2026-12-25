// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_71004C71D4(void*, void*, u64, u64, void*, void*) __asm__("Fn_71004C71D4");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj7CB268 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x80];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x8];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0xC];
    u8 mUnkDC;  // 0xDC
};

u32 Fn_71007CB268(Obj7CB268* self, u8* a1) __asm__("Fn_71007CB268");

// 0x71007CB268
u32 Fn_71007CB268(Obj7CB268* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnkDC;
    u32 m27;
    if ((t0 == 0xD8u) ? v1 != 0x0u : 0) {
        u32 v2 = self->mUnkB8;
        u32 v3 = self->mUnkCC;
        u32 m20;
        if ((s32)v2 >= (s32)v3) {
            m20 = 0x0;
        } else {
            u64 v4 = self->mUnk30;
            u32 v5 = (u32)At<u8>((void*)v4, 0x36);
            u32 m13;
            if (v5 == 0) {
                At<void*>(frame, 0x28) = G_71017BDB50;
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = 0x0;
                Fn_71004C71D4(self, (u8*)a1 + 0x38, 0x25028817, 0xDE522669, (frame + 0x28), (frame + 0x0));
                u32 v6 = At<u32>(frame, 0x0);
                u64 v7 = At<u64>(frame, 0x8);
                u32 t1 = (u32)((v6 != 0x0u) ? 1 : 0);
                Fn_Free(v7);
                m13 = t1;
            } else {
                u32 v8 = self->mUnkC0;
                u32 v9 = At<u32>((void*)v4, 0x20);
                u32 m6;
                if ((s32)v8 >= (s32)v9) {
                    m6 = 0x0;
                } else {
                    At<void*>(frame, 0x28) = G_71017BDB50;
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = 0x0;
                    Fn_71004C71D4(self, (u8*)a1 + 0x38, 0x25028817, 0xDE522669, (frame + 0x28), (frame + 0x0));
                    u32 v10 = At<u32>(frame, 0x0);
                    u64 v11 = At<u64>(frame, 0x8);
                    u32 t2 = (u32)((v10 != 0x0u) ? 1 : 0);
                    Fn_Free(v11);
                    m6 = t2;
                }
                m13 = m6;
            }
            m20 = m13;
        }
        m27 = m20;
    } else {
        m27 = 0x0;
    }
    return m27;
}
