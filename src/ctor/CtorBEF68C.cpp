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

void InitBEF68C(ObjBEF68C* self, u8* a1, u8* a2);

// 0x7100BEF68C
void InitBEF68C(ObjBEF68C* self, u8* a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 10000
        case 0x49435456:  // ICTV
            HandleICTV(self, a1);  // count 26
            return;  // count 26
        case 0x41435456:  // ACTV
            HandleACTV(self, a1);  // count 38
            return;  // count 38
        case 0x5844454C: {  // XDEL
            u64 field38 = self->mUnk38;  // count 9837
            if (field38 != 0) {  // count 9837
                self->mUnk38 = 0;  // count 2951
                ((void (*)(u64))VtableEntry(field38, 0x8))(field38);  // count 2951
            }
            u64 field40 = self->mUnk40;  // count 9837
            if (field40 != 0) {  // count 9837
                self->mUnk40 = 0;  // count 196
                ((u64 (*)(u64))VtableEntry(field40, 0x8))(field40);  // count 196
            }
            if (self->mUnkA4 != 0) {  // count 9837
                u64 part = (u64)(At<u8*>(At<u64>(a1, 0x10), 0x8)) + 0x7F5D0ull;  // count 4918
                RemoveIdRecord(At<u8*>(part, 0) + 0x338, (u8*)self + 0x90);  // count 4918
                self->mUnkA4 = 0;  // count 4918
            }
            return;  // count 9837
        }
        default:
            Fn_710042FD18(self, a1);  // count 21
            return;  // count 21
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self, a1);  // count 46
            return;  // count 46
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self, a1);  // count 29
            return;  // count 29
    }
}
