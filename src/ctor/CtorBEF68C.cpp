// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 RemoveIdRecord(void*, void*) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");

struct ObjBEF68C {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x5C];
    u8 mUnkA4;  // 0xA4
};

u64 InitBEF68C(ObjBEF68C* self, u8* a1, u8* a2);

// 0x7100BEF68C
u64 InitBEF68C(ObjBEF68C* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Node55868C_ClearPending(self, a1);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return HandleICTV(self, a1);
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self, a1);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return HandleACTV(self, a1);
                }
            }
        }
    } else {
        u64 v1 = self->mUnk38;
        if (v1 != 0) {
            self->mUnk38 = 0;
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
        u64 v4 = self->mUnk40;
        u64 m2;
        if (v4 != 0) {
            self->mUnk40 = 0;
            u64 r7 = ((u64 (*)(u64))VtableEntry(v4, 0x8))(v4);
            m2 = r7;
        } else {
            m2 = v4;
        }
        u32 v7 = self->mUnkA4;
        u64 m4;
        if (v7 != 0) {
            u64 t0 = (u64)(At<u8*>(At<u64>(a1, 0x10), 0x8)) + 0x7F5D0ull;
            u64 r8 = RemoveIdRecord(At<u8*>(t0, 0) + 0x338, (u8*)self + 0x90);
            self->mUnkA4 = 0;
            m4 = r8;
        } else {
            m4 = m2;
        }
        return m4;
    }
}
