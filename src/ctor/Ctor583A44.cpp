// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity5835A0(u64, u64) __asm__("_Z16FindEntity5835A0RK8ParamSetP11EntityWorld");
u64 FindEntity5FB7BC(u64, u64) __asm__("_Z16FindEntity5FB7BCRK8ParamSetP11EntityWorld");
u64 Init583BBC(u64, u64) __asm__("_Z10Init583BBCP9Obj583BBCPhf");

struct Obj583A44 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x240];
    u32 mUnk278;  // 0x278
    u32 mUnk27C;  // 0x27C
};

void Get583A44(Obj583A44* self, u64 a1, u64 a2);

// 0x7100583A44
void Get583A44(Obj583A44* self, u64 a1, u64 a2) {
    if ((u32)((u32)a2 + 1) == 0) {
        return;  // cold
    }
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)(s32)(u32)a2;
    u64 v1 = At<u64>(v0, 0x20);
    u64 t1 = v1 + (u64)(s64)(s32)(u32)a2 * (u64)(s64)(s32)0x1D8u;
    if (At<u8>(t1, 0x1BF) != 0) {
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, self->mUnk27C);  // cold
        if (ent0) {  // cold
            u64 v7 = At<u64>((u64)ent0, 0x20);  // warm 5
            if (v7 != 0) {
                u64 r0 = FindEntity42418C(v7, a1);  // warm 6
                if (r0 != 0) {
                    u64 r1 = FindEntity5835A0(v7, a1);  // warm 7
                    if (r1 != 0) {
                        u64 v8 = At<u64>(r0, 0xB8);  // warm 8
                        u64 t6 = v1 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u;  // warm 8
                        Init583BBC(v8, t6 + 0xE8ull);  // warm 8
                    }
                }
            }
        }
    }
    u64 t8 = v1 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u;
    if (At<u8>(t8, 0x1BE) == 0) {
        return;  // warm 16
    }
    EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, self->mUnk278);
    if (!ent1) {
        return;  // warm 18
    }
    u64 v14 = At<u64>((u64)ent1, 0x20);
    if (v14 == 0) {
        return;  // warm 21
    }
    u64 r3 = FindEntity42418C(v14, a1);
    if (r3 == 0) {
        return;  // warm 22
    }
    u64 r4 = FindEntity5FB7BC(v14, a1);
    if (r4 == 0) {
        return;  // warm 23
    }
    u64 v15 = At<u64>(r3, 0xB8);
    u64 t13 = v1 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1D8u;
    Init583BBC(v15, t13 + 0xB8ull);
}
