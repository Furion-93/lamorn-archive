// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710027F33C(u64) __asm__("Fn_710027F33C");
u64 Fn_71004DB120(u64) __asm__("Fn_71004DB120");
void Fn_71008C834C(u64, u64) __asm__("Fn_71008C834C");
u64 Fn_7100A1684C(void*, u64) __asm__("Fn_7100A1684C");
void Fn_FreeTreeA16C60(u64) __asm__("_Z14FreeTreeA16C60P14TreeNodeA16C60");
u64 Fn_SortedTableA16B14_Find(u64, void*) __asm__("_ZNK17SortedTableA16B144FindEPKj");

struct ObjA16E8C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 InitA16E8C(ObjA16E8C* self, u64 a1);

// 0x7100A16E8C
u64 InitA16E8C(ObjA16E8C* self, u64 a1) {
    u64 r0 = Fn_71004DB120(a1);
    u64 t0 = (u64)((u8*)r0) + 0x81C08ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = self->mUnk30;
    u64 r1 = Fn_SortedTableA16B14_Find(v0, (u8*)v1 + 0x4C);
    u32 v2 = At<u32>((void*)r1, 0x0);
    if (v2 != 0x1344B4AAu) {
        u64 v3 = self->mUnk30;
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x90);
        if (!((u32)v4 == 0)) {
            u64 v5 = At<u64>((void*)v3, 0x98);
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
            u64 l0 = t1;
            u64 l1 = (u64)(u64)(u8*)v5 + 0x30;
            for (;;) {
                u32 v6 = At<u32>((void*)l1, -0x30);
                if (v6 == v2) {
                    u64 v7 = (u64)(s32)At<u32>((void*)l1, -0x8);
                    if ((u32)v7 == 0) {
                        break;
                    } else {
                        u64 v8 = At<u64>((void*)l1, 0x0);
                        u64 t2 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x54u);
                        u64 l2 = (u64)(u64)(u8*)v8 + 0x28;
                        u64 l3 = t2;
                        for (;;) {
                            u32 v9 = At<u32>((void*)l2, -0x14);
                            if (!(v9 == 0x1344B4AAu)) {
                                u64 r2 = Fn_710027F33C(a1);
                                u64 t3 = (u64)((u8*)r2) + 0x81C08ull;
                                u64 v10 = At<u64>((void*)t3, 0x0);
                                Fn_71008C834C(v10, (u64)(u64)(u8*)l2 - 0x14);
                            }
                            u32 v11 = At<u32>((void*)l2, 0x0);
                            if (!(v11 == 0x1344B4AAu)) {
                                u64 r4 = Fn_710027F33C(a1);
                                u64 t4 = (u64)((u8*)r4) + 0x81C08ull;
                                u64 v12 = At<u64>((void*)t4, 0x0);
                                Fn_71008C834C(v12, l2);
                            }
                            u64 t5 = (u64)(l3 - 0x54ull);
                            if (l3 != 0x54ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x54;
                                u64 nl3 = t5;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                        break;
                    }
                } else {
                    u64 t6 = (u64)(l0 - 0x58ull);
                    if (l0 != 0x58ull) {
                        u64 nl0 = t6;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x58;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u64 v13 = At<u64>(self, 0x88);
        if (v13 != 0) {
            Fn_FreeTreeA16C60(v13);
        }
        At<u32>(self, 0x8C) = 0x0;
        At<u64>(self, 0x84) = 0x0;
        At<u64>(self, 0x7C) = 0x0;
        At<u64>(self, 0x74) = 0x0;
        return Fn_7100A1684C(self, a1);
    } else {
        return r1;
    }
}
