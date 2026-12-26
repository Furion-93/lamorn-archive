// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gFrame[] __asm__("g_7101850DC8") __attribute__((aligned(8)));
u64 DelegateListUUP_Invoke(void*, u64, u32, void*) __asm__("_ZN15DelegateListUUP6InvokeEjjPv");

struct ObjDDA848 {
    u8 mPad00[0x20];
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
    }
    u32 v0 = At<u32>(gFrame, 0);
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
            DelegateListUUP_Invoke(self, a1, 0, (u8*)self + 0x28);
            return;
        }
    case 1:
        {
            u32 v1 = self->mUnk20;
            if (((v1 >> 1) & 1) == 0) {
                return;  // cold
            }
            u32 v2 = self->mUnk40;
            if ((v0 - v2) < 5) {
                return;  // cold
            }
            self->mUnk40 = v0;
            DelegateListUUP_Invoke(self, a1, 0, (u8*)self + 0x28);
            return;
        }
    case 2:
        {
            u32 v3 = self->mUnk44;
            if ((v0 - v3) < 5) {
                return;  // cold
            }
            self->mUnk44 = v0;
            DelegateListUUP_Invoke(self, a1, 0, (u8*)self + 0x28);
            return;
        }
    case 3:
        {
            u32 v4 = self->mUnk48;
            if ((v0 - v4) < 5) {
                return;  // cold
            }
            self->mUnk48 = v0;
            DelegateListUUP_Invoke(self, a1, 0, (u8*)self + 0x28);
            return;
        }
    case 13:
        {
            u32 v5 = self->mUnk21;
            if (((v5 >> 5) & 1) == 0) {
                return;  // cold
            }
            u32 v6 = self->mUnk4C;
            if ((v0 - v6) < 3) {
                return;  // cold
            }
            self->mUnk4C = v0;
            DelegateListUUP_Invoke(self, a1, 0, (u8*)self + 0x28);
            return;
        }
    case 15:
        {
            u32 v7 = self->mUnk21;
            if (((v7 >> 7) & 1) == 0) {
                return;  // cold
            }
            u32 v8 = self->mUnk54;
            if (v0 == v8) {
                return;  // cold
            }
            self->mUnk54 = v0;
            DelegateListUUP_Invoke(self, a1, 0, (u8*)self + 0x28);
            return;
        }
    case 14:
        {
            u32 v9 = self->mUnk21;
            if (((v9 >> 6) & 1) == 0) {
                return;  // cold
            }
            u32 v10 = self->mUnk50;
            if ((v0 - v10) < 2) {
                return;  // cold
            }
            self->mUnk50 = v0;
            DelegateListUUP_Invoke(self, a1, 0, (u8*)self + 0x28);
            return;
        }
    }
}
