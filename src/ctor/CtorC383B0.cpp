// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71004A2AE4(void*, void*, f32, f32, f32) __asm__("Fn_71004A2AE4");
u64 Fn_71004A2FF8(void*, void*, f32, f32, f32) __asm__("Fn_71004A2FF8");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
void EraseRecord506F94(u64, u64) __asm__("_Z17EraseRecord506F94P17RecordOwner506F94j");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC383B0 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x4];
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x3];
    u8 mUnkB0;  // 0xB0
    u8 mUnkB1;  // 0xB1
};

u64 InitC383B0(ObjC383B0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7100C383B0
u64 InitC383B0(ObjC383B0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0xB1E0E07C:
            return Fn_71004A2FF8(self, a1, f0, f1, f2);  // count 298
        case 0x66A440C8:
            return Fn_71004A2AE4(self, a1, f0, f1, f2);  // count 144
        case 0x5844454C: {  // XDEL
            u32 fieldB1 = self->mUnkB1;  // count 98664
            self->mUnkB0 = 0;  // count 98664
            if (fieldB1 != 0) {  // count 98664
                u32 field98 = self->mUnk98;  // count 49332
                if (!((u32)(field98 + 1) == 0)) {  // count 49332
                    u8* part = (u8*)((u64)(a1) + 0x6F0260ull);  // count 88797
                    u8* value0 = At<u8*>(part, 0);  // count 88797
                    u64 value1068 = (u64)(s32)At<u32>(value0, 0x1068);  // count 88797
                    if ((u32)value1068 != 0) {  // count 88797
                        u64* cursor = At<u64*>(value0, 0x1070);  // count 49332
                        u64* end = cursor + value1068;  // count 49332
                        for (; cursor != end; cursor++) {  // count 29599
                            u64 part_2 = *cursor;  // count 29599
                            if (At<u32>(part_2, 0x23624) == field98) {  // count 29599
                                EraseRecord506F94(part_2, (u64)self->mUnkA4);  // count 9866
                                break;  // count 9866
                            }
                        }
                    }
                }
                self->mUnkA4 = 0xFFFFFFFF;  // count 49332
                self->mUnkB1 = 0;  // count 49332
                self->mUnkAC = 0;  // count 49332
            }
            u64 field80 = self->mUnk80;  // count 98664
            self->mUnk98 = 0xFFFFFFFF;  // count 98664
            if (field80 != 0) {  // count 98664
                self->mUnk80 = 0;  // count 9866
                ((void (*)(u64))VtableEntry(field80, 0x8))(field80);  // count 9866
            }
            u64 field48 = self->mUnk48;  // count 98664
            if (field48 != 0) {  // count 98664
                ((void (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 98664
            }
            u64 field80_2 = self->mUnk80;  // count 98664
            self->mUnk48 = 0;  // count 98664
            if (field80_2 != 0) {  // count 98664
                self->mUnk80 = 0;  // count 9866
                u64 part_3 = (u64)VtableEntry(field80_2, 0x8);  // count 9866
                return ((u64 (*)(u64, u64))part_3)(field80_2, part_3);  // count 9866
            }
            return field80_2;  // count 98664
        }
        case 0x49435456:  // ICTV
            return HandleICTV(self);  // count 164
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self);  // count 209
        case 0x41435456:  // ACTV
            return HandleACTV(self);  // count 163
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self);  // count 209
        default:
            return Fn_710042FD18(self);  // count 146
    }
}
