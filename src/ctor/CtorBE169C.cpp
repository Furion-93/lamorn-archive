// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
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
u64 InitBE169C(ObjBE169C* self, u8* a1, u8* a2) {  // hot
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self, a1);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self, a1);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self, a1);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self, a1);  // cold
        case 0x5844454C: {  // 'XDEL'  // cold
            u64 v1 = self->mUnk48;  // count 100
            if (v1 != 0) {  // count 100
                ((void (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
            }
            u32 v4 = self->mUnkA4;  // cold
            self->mUnk48 = 0;  // cold
            if (v4 != 0) {  // cold
                u64 t0 = (u64)(At<u8*>(At<u64>(a1, 0x10), 0x8)) + 0x7F5D0ull;  // count 10
                RemoveIdRecord(At<u8*>(t0, 0) + 0x338, (u8*)self + 0x90);  // count 10
            }
            u64 v8 = self->mUnk88;
            self->mUnkA4 = 0;
            if (v8 == 0) {
                return Opaque(v8);  // cold
            }
            u64 v10 = At<u64>(At<u64>(v8, 0), 0x20);  // count 100
            return ((u64 (*)(u64, u64))v10)(v8, v10);  // count 100
        }
        default:
            return Fn_710042FD18(self, a1);  // cold
    }
}
