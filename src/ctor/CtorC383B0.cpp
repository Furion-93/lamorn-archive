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
u64 InitC383B0(ObjC383B0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0x66A440C8:  // count 100
            return Fn_71004A2AE4(self, a1, f0, f1, f2);  // count 100
        case 0xB1E0E07C:  // count 100
            return Fn_71004A2FF8(self, a1, f0, f1, f2);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0x5844454C: {  // 'XDEL'
            u32 v1 = self->mUnkB1;
            self->mUnkB0 = 0;
            if (v1 != 0) {
                u32 v2 = self->mUnk98;
                if (!((u32)(v2 + 1) == 0)) {
                    u8* t0 = (u8*)((u64)(a1) + 0x6F0260ull);
                    u8* v3 = At<u8*>(t0, 0);
                    u64 v4 = (u64)(s32)At<u32>(v3, 0x1068);
                    if ((u32)v4 != 0) {
                        u64 l0 = (u64)self;
                        u64 l1 = v4 << 3;
                        u64 l2 = At<u64>(v3, 0x1070);
                        for (;;) {
                            u64 v6 = At<u64>(l2, 0);
                            u8* t2 = (u8*)((u64)((u8*)v6) + 0x23624ull);
                            if (At<u32>(t2, 0) == v2) {
                                EraseRecord506F94(v6, (u64)self->mUnkA4);
                                break;
                            }
                            u64 t3 = l1 - 8;
                            if (l1 == 8) {
                                break;
                            }
                            l0 = v6;
                            l1 = t3;
                            l2 = (u64)l2 + 0x8;
                        }
                    }
                }
                self->mUnkA4 = 0xFFFFFFFF;
                self->mUnkB1 = 0;
                self->mUnkAC = 0;
            }
            u64 v9 = self->mUnk80;
            self->mUnk98 = 0xFFFFFFFF;
            if (v9 != 0) {
                self->mUnk80 = 0;
                ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
            }
            u64 v12 = self->mUnk48;
            if (v12 != 0) {
                ((void (*)(u64, void*))VtableEntry(v12, 0x8))(v12, (u8*)self + 0x40);
            }
            u64 v15 = self->mUnk80;
            self->mUnk48 = 0;
            if (v15 != 0) {
                self->mUnk80 = 0;
                u64 v17 = (u64)VtableEntry(v15, 0x8);
                return ((u64 (*)(u64, u64))v17)(v15, v17);
            }
            return v15;
        }
        default:  // count 100
            return Fn_710042FD18(self);  // count 100
    }
}
