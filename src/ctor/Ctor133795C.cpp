// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
void Fn_710067C5E0(u64, void*, u32, u64, f32) __asm__("Fn_710067C5E0");
f32 Fn_71006D05B8(u64) __asm__("Fn_71006D05B8");
void Fn_7100786BFC(void*, void*) __asm__("Fn_7100786BFC");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7101337E58(void*, void*) __asm__("Fn_7101337E58");
void Fn_7101338520(void*, void*) __asm__("Fn_7101338520");
u64 CastEntity6040DC(u64) __asm__("_Z16CastEntity6040DCP10EntityBase");
u64 FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FollowLink673A2C(void*, void*) __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");
void Record7FEF84_Init(void*, void*, void*, u32, u32, u32,
                       void*) __asm__("_ZN12Record7FEF844InitERK9Key7FEF84RK11Value7FEF84jjjRK11DefaultId20");

struct Obj133795C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0xC];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0xC];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x80];
    u8 mUnk134;  // 0x134
};

void Fn_710133795C(Obj133795C* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_710133795C");

// 0x710133795C
void Fn_710133795C(Obj133795C* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(8) u8 loc98[0x18];
    alignas(4) u8 loc14[0x84];
    alignas(16) u8 loc0[0x14];
    u8* inner = (u8*)a1 + 0x38;
    u64 found = FindAliveEntity31DF70(inner, self->mUnk90);
    u64 found2 = CastEntity6040DC(found);
    if (a2 != 2) {
        if (a2 == 0) {
            u64 made = ((u64 (*)(void*, u32))FindAliveEntity31DF70)(inner, self->mUnkA0);
            u64 found3 = CastBody(made);
            u64 made2 = FollowLink673A2C((u8*)self, (u8*)a1);
            if (made2 != 0) {
                u32 constant = 0x2;
                f32 made3 = At<f32>(self->mUnk30, 0xA8);
                u64 made4 = ((u64 (*)(void*, u32))FindAliveEntity31DF70)(inner, self->mUnkB0);
                u64 made5 = Fn_7100257270(made4);
                f32 made6 = Fn_71006D05B8(made5);
                asm volatile("" : : : "memory");
                asm volatile("" : "+w"(made6));
                asm volatile("" : : : "memory");
                asm("" : "+r"(constant));
                u32 field134 = self->mUnk134;
                asm volatile("" : : : "memory");
                asm volatile("" : : : "memory");
                u8* at128 = (u8*)self + 0x128;
                asm volatile("" : : : "memory");
                At<f32>(loc98, 0) = made3;
                At<f32>(loc98, 0x4) = made6;
                At<u64>(loc98, 0x8) = 0;
                At<u8>(loc98, 0x10) = 0;
                At<u32>(loc98, 0x14) = constant;
                asm volatile("" : : : "memory");
                if (field134 == 0) {
                    Fn_7101338520((u8*)self, (u8*)a1);
                }
                u64 made7 = Fn_7101337E58((u8*)self, (u8*)a1);
                u64 inner2 = 136 + At<u64>(made7, 0);
                u64 found4 = GetNoRef();
                u32 third = At<u32>(found4, 0x10);
                u64 second = At<u64>(found4, 0x8);
                At<u64>(loc0, 0) = At<u64>(found4, 0);
                At<u64>(loc0, 0x8) = second;
                At<u32>(loc0, 0x10) = third;
                Record7FEF84_Init(loc14 + 0x0, at128, loc98 + 0x0, 0, 0x3, 0, 0x0 + loc0);
                Fn_7100786BFC((void*)inner2, loc14 + 0x0);
            }
            u32 bits = 252 & At<u8>(found2, 0x344);
            At<u8>(found2, 0x344) = (u8)(bits | 1);
            At<u64>(found3, 0x420) = 0;
            At<u32>(found3, 0x428) = 0;
            At<u32>(found3, 0x444) = 0;
        }
    } else {
        self->mUnk134 = 0;
        u32 bits2 = 252 & At<u8>(found2, 0x344);
        At<u8>(found2, 0x344) = (u8)bits2;
    }
    Fn_710067C5E0(At<u64>(found2, 0x2E8), (u8*)a1, a2, a3, f0);
}
