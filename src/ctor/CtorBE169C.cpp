// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void Fn_RemoveIdRecord(void*, void*) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");

struct ObjBE169C {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x14];
    u8 mUnkA4;  // 0xA4
};

u64 InitBE169C(ObjBE169C* self, u8* a1, u8* a2);

// 0x7100BE169C
u64 InitBE169C(ObjBE169C* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self, a1);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_71005072C4(self, a1);
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self, a1);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_7100507A34(self, a1);
                }
            }
        }
    } else {
        u64 v1 = self->mUnk48;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64, void*))v3)(v1, (u8*)self + 0x40);
        }
        u32 v4 = (u32)self->mUnkA4;
        self->mUnk48 = 0x0;
        if (v4 != 0) {
            u64 v5 = At<u64>(a1, 0x10);
            u64 v6 = At<u64>((void*)v5, 0x8);
            u64 t0 = (u64)((u8*)v6) + 0x7F5D0ull;
            u64 v7 = At<u64>((void*)t0, 0x0);
            Fn_RemoveIdRecord((u8*)v7 + 0x338, (u8*)self + 0x90);
        }
        u64 v8 = self->mUnk88;
        self->mUnkA4 = 0x0;
        if (v8 == 0) {
            return v8;
        } else {
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x20);
            return ((u64 (*)(u64, u64))v10)(v8, v10);
        }
    }
}
