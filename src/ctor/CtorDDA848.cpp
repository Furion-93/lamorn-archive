// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101850DC8[] __asm__("g_7101850DC8") __attribute__((aligned(8)));
u64 Fn_DelegateListUUP_Invoke(void*, u64, u32, void*) __asm__("_ZN15DelegateListUUP6InvokeEjjPv");

struct ObjDDA848 {
    u8 mPad0[0x20];
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
    u8 mPad22[0x1E];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

void InitDDA848(ObjDDA848* self, u64 a1);

// 0x7100DDA848
void InitDDA848(ObjDDA848* self, u64 a1) {
    if ((u32)a1 > 0x10u) {
        return;  // cold
    } else {
        u32 v0 = At<u32>(G_7101850DC8, 0);
        switch ((u32)a1) {
        case 0:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 16:
            {
                Fn_DelegateListUUP_Invoke(self, a1, 0x0, (u8*)self + 0x28);
                return;
            }
        case 1:
            {
                u32 v1 = (u32)self->mUnk20;
                if (((v1 >> 1) & 1) == 0) {
                    return;  // cold
                } else {
                    u32 v2 = self->mUnk40;
                    u32 t0 = (u32)(v0 - v2);
                    if (t0 < 0x5u) {
                        return;  // cold
                    } else {
                        self->mUnk40 = v0;
                        Fn_DelegateListUUP_Invoke(self, a1, 0x0, (u8*)self + 0x28);
                        return;
                    }
                }
            }
        case 2:
            {
                u32 v3 = self->mUnk44;
                u32 t1 = (u32)(v0 - v3);
                if (t1 < 0x5u) {
                    return;  // cold
                } else {
                    self->mUnk44 = v0;
                    Fn_DelegateListUUP_Invoke(self, a1, 0x0, (u8*)self + 0x28);
                    return;
                }
            }
        case 3:
            {
                u32 v4 = self->mUnk48;
                u32 t2 = (u32)(v0 - v4);
                if (t2 < 0x5u) {
                    return;  // cold
                } else {
                    self->mUnk48 = v0;
                    Fn_DelegateListUUP_Invoke(self, a1, 0x0, (u8*)self + 0x28);
                    return;
                }
            }
        case 13:
            {
                u32 v5 = (u32)self->mUnk21;
                if (((v5 >> 5) & 1) == 0) {
                    return;  // cold
                } else {
                    u32 v6 = self->mUnk4C;
                    u32 t3 = (u32)(v0 - v6);
                    if (t3 < 0x3u) {
                        return;  // cold
                    } else {
                        self->mUnk4C = v0;
                        Fn_DelegateListUUP_Invoke(self, a1, 0x0, (u8*)self + 0x28);
                        return;
                    }
                }
            }
        case 15:
            {
                u32 v7 = (u32)self->mUnk21;
                if (((v7 >> 7) & 1) == 0) {
                    return;  // cold
                } else {
                    u32 v8 = self->mUnk54;
                    if (v0 == v8) {
                        return;  // cold
                    } else {
                        self->mUnk54 = v0;
                        Fn_DelegateListUUP_Invoke(self, a1, 0x0, (u8*)self + 0x28);
                        return;
                    }
                }
            }
        case 14:
            {
                u32 v9 = (u32)self->mUnk21;
                if (((v9 >> 6) & 1) == 0) {
                    return;  // cold
                } else {
                    u32 v10 = self->mUnk50;
                    u32 t4 = (u32)(v0 - v10);
                    if (t4 < 0x2u) {
                        return;  // cold
                    } else {
                        self->mUnk50 = v0;
                        Fn_DelegateListUUP_Invoke(self, a1, 0x0, (u8*)self + 0x28);
                        return;
                    }
                }
            }
        }
    }
}
