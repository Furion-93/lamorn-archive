// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
u32 Fn_7100FE5DD8(void*, u64) __asm__("Fn_7100FE5DD8");
void Fn_7101030710(void*, u64, u64, void*) __asm__("Fn_7101030710");
u64 SendColor1030BD0(u64, void*, u64,
                     void*) __asm__("_Z16SendColor1030BD0P12StateContextP16CEntityComponent7StateIdPKh");

struct ObjFE5968 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u32 mUnk58;  // 0x58
};

void InitFE5968(ObjFE5968* self, u64 a1, u8* a2);

// 0x7100FE5968
void InitFE5968(ObjFE5968* self, u64 a1, u8* a2) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 locC[4];
    u64 r0 = Fn_7100F020E0(a2);
    At<u32>(self, 0x51) = (u32)r0;
    u32 v0 = At<u32>(a2, 0x4);
    u64 v1 = self->mUnk30;
    self->mUnk58 = v0;
    u64 v2 = (u64)(s32)At<u32>(v1, 0x38);
    if ((u32)v2 == 0) {
        u32 v3 = self->mUnk18;
        u64 t2 = (u64)((u64)(((u32)r0 >> 8) & 0xFF00u) | ((u64)v0 << 32));
        At<u64>(loc10, 0) = t2;
        At<u64>(loc10, 0x8) = (u64)((u32)__builtin_bswap32((u32)r0));
        Fn_7101030710((u8*)self + 0x38, a1, (u64)v3, loc10);
        SendColor1030BD0(a1, self, 0x6440C6B8, (u8*)self + 0x51);
    } else {
        u64 l0 = At<u64>(v1, 0x40);
        u64 l1 = v2 << 3;
        for (;;) {
            u32 r3 = Fn_7100FE5DD8(self, l0);
            u32 v5 = self->mUnk58;
            At<u32>(locC, 0) = r3;
            u32 v6 = self->mUnk18;
            u64 t7 = (u64)((u64)((r3 >> 8) & 0xFF00u) | ((u64)v5 << 32));
            At<u64>(loc10, 0) = t7;
            At<u64>(loc10, 0x8) = (u64)((u32)__builtin_bswap32(r3));
            Fn_7101030710((u8*)self + 0x38, a1, (u64)v6, loc10);
            SendColor1030BD0(a1, self, 0x6440C6B8, locC);
            u64 t9 = l1 - 8;
            if (l1 == 8) {
                break;
            }
            l0 = (u64)l0 + 0x8;
            l1 = t9;
        }
    }
}
