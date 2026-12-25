// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005D6EF8(u64, void*, u64) __asm__("_ZN17GameVariableTable8SubtractERK15GameVariableRefi");

struct Obj5D6E54 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1BC];
    u32 mUnk1F4;  // 0x1F4
};

void Fn_71005D6E54(Obj5D6E54* self, u8* a1, u64 a2) __asm__("Fn_71005D6E54");

// 0x71005D6E54
void Fn_71005D6E54(Obj5D6E54* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnk1F4;
    u32 t0 = (u32)(v0 - 0x1u);
    if (t0 > 0x7u) {
        return;
    } else {
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 t1 = (u64)((u8*)v2) + 0x7F5F0ull;
        u64 v3 = At<u64>((void*)t1, 0x0);
        switch (t0) {
        case 0:
            {
                u64 v4 = self->mUnk30;
                Fn_71005D6EF8(v3, (u8*)v4 + 0xC0, 0x1);
                return;
            }
        case 2:
        case 4:
        case 6:
            {
                u64 v5 = self->mUnk30;
                Fn_71005D6EF8(v3, (u8*)v5 + 0xE8, 0x1);
                return;
            }
        case 7:
            {
                u64 v6 = self->mUnk30;
                u32 t2 = (u32)(((u32)a2 == 0x1u) ? 0x5u : 0x14u);
                Fn_71005D6EF8(v3, (u8*)v6 + 0xE8, (u64)t2);
                return;
            }
        case 3:
            {
                u64 v7 = self->mUnk30;
                u32 t3 = (u32)(((u32)a2 == 0x1u) ? 0x3u : 0xAu);
                Fn_71005D6EF8(v3, (u8*)v7 + 0xE8, (u64)t3);
                return;
            }
        case 1:
            {
                u64 v8 = self->mUnk30;  // warm 300
                Fn_71005D6EF8(v3, (u8*)v8 + 0xC0, 0x5);  // warm 300
                return;  // warm 300
            }
        case 5:
            {
                u64 v9 = self->mUnk30;
                u32 t4 = (u32)(((u32)a2 == 0x1u) ? 0x3u : 0xFu);
                Fn_71005D6EF8(v3, (u8*)v9 + 0xE8, (u64)t4);
                return;
            }
        }
    }
}
