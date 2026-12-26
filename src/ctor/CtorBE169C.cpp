// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void RemoveIdRecord(void*, void*) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");

struct ObjBE169C {
    u8 mPad00[0x48];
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
                return Node55868C_ClearPending(self, a1);
            }
            if (v0 != 0x49435456u) {
                return Fn_710042FD18(self, a1);
            }
            return HandleICTV(self, a1);
        }
        if (v0 == 0x41434D50u) {
            return ActivateObject3C29A0(self, a1);
        }
        if (v0 != 0x41435456u) {
            return Fn_710042FD18(self, a1);
        }
        return HandleACTV(self, a1);
    }
    u64 v1 = self->mUnk48;
    if (v1 != 0) {
        ((void (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
    }
    u32 v4 = self->mUnkA4;
    self->mUnk48 = 0;
    if (v4 != 0) {
        u64 t0 = (u64)(At<u8*>(At<u64>(a1, 0x10), 0x8)) + 0x7F5D0ull;
        RemoveIdRecord(At<u8*>(t0, 0) + 0x338, (u8*)self + 0x90);
    }
    u64 v8 = self->mUnk88;
    self->mUnkA4 = 0;
    if (v8 == 0) {
        return v8;
    }
    u64 v10 = At<u64>(At<u64>(v8, 0), 0x20);
    return ((u64 (*)(u64, u64))v10)(v8, v10);
}
