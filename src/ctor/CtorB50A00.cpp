// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71005FA794(void*) __asm__("Fn_71005FA794");
u64 Fn_7100B50B90(void*, u64, void*, u64) __asm__("Fn_7100B50B90");
u64 Fn_7100B50C54(void*, u64, void*, u64) __asm__("Fn_7100B50C54");
u64 Fn_7100B50D18(void*, u64, void*, u64) __asm__("Fn_7100B50D18");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB50A00 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x53];
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u64 mUnk78;  // 0x78
};

u64 InitB50A00(ObjB50A00* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100B50A00
u64 InitB50A00(ObjB50A00* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u64 v10 = self->mUnk78;
            if (v10 != 0) {
                self->mUnk78 = 0;
                u64 v12 = (u64)VtableEntry(v10, 0x8);
                return ((u64 (*)(u64, u64, void*, u64, u64, u64, u64, u64))v12)(v10, v12, a2, a3, a4, a5, a6, a7);
            }
            return (u64)self;
        }
        case 0xE86B71B2:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk70 = 1;  // cold
            return Fn_71005FA794(self);  // cold
        case 0x4B56A956: {  // cold
            u32 t0 = self->mUnk1C & 0xF8u;  // cold
            u64 m2;  // cold
            if (t0 != 0xD8u) {  // cold
                m2 = (u64)self;  // cold
            } else {  // cold
                u64 v4 = self->mUnk78;  // cold
                u64 m0;  // cold
                if (v4 != 0) {  // cold
                    self->mUnk78 = 0;  // cold
                    u8* v5 = At<u8*>(v4, 0);  // cold
                    At<void*>(frame, 0x8) = self;  // cold
                    ((void (*)(u64))At<u64>(v5, 0x8))(v4);  // cold
                    m0 = At<u64>(frame, 0x8);  // cold
                } else {  // cold
                    m0 = (u64)self;  // cold
                }  // cold
                At<u8>(m0, 0x70) = 0;  // cold
                m2 = m0;  // cold
            }  // cold
            return m2;  // cold
        }  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x6770D0BF:  // cold
            return Fn_7100B50B90(self, a1, a2, At<u64>(a2, 0x48));  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xAE5F78F4:  // cold
            return Fn_7100B50C54(self, a1, a2, At<u64>(a2, 0x48));  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x42369909:  // cold
            return Fn_7100B50D18(self, a1, a2, At<u64>(a2, 0x48));  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
