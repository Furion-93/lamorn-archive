// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetWorld(u64) __asm__("Fn_710027F33C");
u64 GetGameState(u64) __asm__("Fn_71004DB120");
void Fn_71008C834C(u64, u64) __asm__("Fn_71008C834C");
u64 Fn_7100A1684C(void*, u64) __asm__("Fn_7100A1684C");
void FreeTreeA16C60(u64) __asm__("_Z14FreeTreeA16C60P14TreeNodeA16C60");
u64 SortedTableA16B14_Find(u64, void*) __asm__("_ZNK17SortedTableA16B144FindEPKj");

struct ObjA16E8C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
};

u64 InitA16E8C(ObjA16E8C* self, u64 a1);

// 0x7100A16E8C
u64 InitA16E8C(ObjA16E8C* self, u64 a1) {
    u8* r0 = (u8*)GetGameState(a1);
    u8* t0 = (u8*)((u64)(r0) + 0x81C08ull);
    u64 r1 = SortedTableA16B14_Find(At<u64>(t0, 0), ((u8*)self->mUnk30) + 0x4C);
    u32 v2 = At<u32>((void*)r1, 0);
    if (v2 != 0x1344B4AAu) {
        u8* v3 = (u8*)self->mUnk30;
        u64 v4 = (u64)(s32)At<u32>(v3, 0x90);
        if (!((u32)v4 == 0)) {
            u8* v5 = At<u8*>(v3, 0x98);
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
            u64 l0 = t1;
            u64 l1 = (u64)(u64)v5 + 0x30;
            for (;;) {
                if (At<u32>((void*)l1, -0x30) == v2) {
                    u64 v7 = (u64)(s32)At<u32>((void*)l1, -8);
                    if ((u32)v7 == 0) {
                        break;
                    }
                    u8* v8 = At<u8*>((void*)l1, 0);
                    u64 t2 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x54u);
                    u8 (*l2)[0x54] = (u8 (*)[0x54])((u64)(u64)v8 + 0x28);
                    u8 (*e2)[0x54] = (u8 (*)[0x54])((u8*)l2 + (t2));
                    for (; l2 != e2; ++l2) {
                        if (!(At<u32>((void*)l2, -0x14) == 0x1344B4AAu)) {
                            u8* r2 = (u8*)GetWorld(a1);
                            u8* t3 = (u8*)((u64)(r2) + 0x81C08ull);
                            Fn_71008C834C(At<u64>(t3, 0), (u64)(u64)(u8*)((u64)l2) - 0x14);
                        }
                        if (!(At<u32>((void*)l2, 0) == 0x1344B4AAu)) {
                            u8* r4 = (u8*)GetWorld(a1);
                            u8* t4 = (u8*)((u64)(r4) + 0x81C08ull);
                            Fn_71008C834C(At<u64>(t4, 0), ((u64)l2));
                        }
                    }
                    break;
                }
                u64 t6 = (u64)(l0 - 0x58ull);
                if (l0 == 0x58ull) {
                    break;
                }
                l0 = t6;
                l1 = (u64)(u64)(u8*)l1 + 0x58;
            }
        }
        u64 v13 = self->mUnk88;
        if (v13 != 0) {
            FreeTreeA16C60(v13);
        }
        At<u32>(self, 0x8C) = 0;
        At<u64>(self, 0x84) = 0;
        At<u64>(self, 0x7C) = 0;
        At<u64>(self, 0x74) = 0;
        return Fn_7100A1684C(self, a1);
    }
    return r1;
}
