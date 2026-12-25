// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_7100672814(u64, void*) __asm__("Fn_7100672814");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
void Fn_71007D2FD8(u64, void*, u64) __asm__("Fn_71007D2FD8");
u32 Fn_7100F55FB0() __asm__("Fn_7100F55FB0");
u32 Fn_7100F5C4FC(void*, void*, u64) __asm__("Fn_7100F5C4FC");
u64 Fn_CastEntity6A07E4(u64) __asm__("_Z16CastEntity6A07E4P10EntityBase");
u64 Fn_CastEntity6B0DF4(u64) __asm__("_Z16CastEntity6B0DF4P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_TargetPointOwner_SetTarget(u64, void*) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");

struct ObjF5B9C8 {
    u8 mPad0[0x98];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x28];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x18];
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x78];
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
    f32 mUnk16C;  // 0x16C
};

void Fn_7100F5B9C8(ObjF5B9C8* self, u8* a1) __asm__("Fn_7100F5B9C8");

// 0x7100F5B9C8
void Fn_7100F5B9C8(ObjF5B9C8* self, u8* a1) {
    u64 v0 = self->mUnk98;
    if (v0 == 0) {
        return;
    } else {
        u32 r0 = Fn_7100F55FB0();
        u32 r1 = Fn_7100F5C4FC(self, a1, (u64)r0);
        self->mUnkE8 = r1;
        if ((u32)(r1 + 0x1u) == 0) {
            return;
        } else {
            u32 v1 = self->mUnkE4;
            u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
            u64 r3 = Fn_CastEntity6A07E4(r2);
            if (r3 == 0) {
                return;
            } else {
                u32 v2 = self->mUnkE8;
                Fn_71007D2FD8(r3, a1, (u64)v2);
                u32 v3 = self->mUnkE8;
                u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v3);
                u64 r6 = Fn_CastEntity6B0DF4(r5);
                if (r6 == 0) {
                    return;
                } else {
                    u32 r7 = Fn_7100672814(r6, a1);
                    u64 r8 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r7);
                    if (r8 == 0) {
                        return;
                    } else {
                        u64 v4 = At<u64>((void*)r8, 0x20);
                        if (v4 == 0) {
                            return;
                        } else {
                            u64 v5 = At<u64>((void*)v4, 0x38);
                            u32 v6 = self->mUnkC8;
                            At<Copy4<12>>(self, 0x158) = At<Copy4<12>>((void*)v5, 0x3C);
                            u64 v9 = At<u64>((void*)v4, 0x38);
                            f32 v10 = At<f32>(self, 0x158);
                            f32 v11 = At<f32>(self, 0x15C);
                            f32 v12 = At<f32>(self, 0x160);
                            f32 v13 = At<f32>((void*)v9, 0x8);
                            f32 t0 = v13 + v10;
                            f32 v14 = At<f32>((void*)v9, 0x18);
                            f32 t1 = v14 + v11;
                            f32 v15 = At<f32>((void*)v9, 0x28);
                            self->mUnk164 = t0;
                            f32 t2 = v15 + v12;
                            self->mUnk168 = t1;
                            self->mUnk16C = t2;
                            u64 r9 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v6);
                            u64 r10 = Fn_71007C0AA8(r9);
                            Fn_TargetPointOwner_SetTarget(r10, (u8*)self + 0x158);
                            return;
                        }
                    }
                }
            }
        }
    }
}
