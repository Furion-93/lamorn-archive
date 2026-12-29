// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710002505C(u64, void*) __asm__("Fn_710002505C");
void Fn_7100025338(void*, u64) __asm__("Fn_7100025338");
void Fn_7100026870(u64, void*, f32) __asm__("Fn_7100026870");
void Fn_7100026B48(u64, f32) __asm__("Fn_7100026B48");
void Fn_7100028208(u64, void*, f32) __asm__("Fn_7100028208");
u64 Fn_71000285D0(void*, void*) __asm__("Fn_71000285D0");
void Fn_7100029C50(u64, void*, u64) __asm__("Fn_7100029C50");
void Fn_Get253B8(u64, void*, void*) __asm__("_Z8Get253B8P8Obj253B8mPhmmmmmffffffff");
void Fn_Init25100(u64, void*) __asm__("_Z9Init25100P8Obj25100m");

struct Obj24E58 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x6F0228];
    u64 mUnk6F0260;  // 0x6F0260
    u8 mPad6F0268[0x30];
    u64 mUnk6F0298;  // 0x6F0298
    u8 mPad6F02A0[0x30];
    u64 mUnk6F02D0;  // 0x6F02D0
    u8 mPad6F02D8[0x8];
    u64 mUnk6F02E0;  // 0x6F02E0
    u8 mPad6F02E8[0x18D];
    u8 mUnk6F0475;  // 0x6F0475
    u8 mPad6F0476[0x4AC];
    u8 mUnk6F0922;  // 0x6F0922
};

u64 Init24E58(Obj24E58* self, f32 f0) __asm__("_ZN6CWorld18UpdateSaveRequestsEv");

// 0x7100024E58
u64 Init24E58(Obj24E58* self, f32 f0) {
    u64 save = self->mUnk6F02D0;
    if (save != 0) {
        Fn_7100026B48(save, f0);
        u64 state = self->mUnk6F02D0;
        if (At<u32>(state, 0x18) == 6) {
            u64 request = At<u64>(state, 0x10);
            u64 busy = 0;
            if (request != 0)
                busy = At<u32>(request, 0) - 4 < 5;
            self->mUnk6F0922 = (u8)busy;
            Fn_7100025338((u8*)self + 0x6F02D0, 0);
            At<u8>(At<u64>(At<u64>(self->mUnk10, 0x8) + 0x7F5D0, 0), 0x15A) = 0;
        }
    }
    u64 before = At<u64>(self->mUnk30, 0x18);
    if (before != 0) {
        do {
            u64 object = At<u64>(before, 0x18);
            u64 method = At<u64>(before, 0x20);
            u64 adjust = At<u64>(before, 0x28);
            u64 target = object + (u64)((s64)adjust >> 1);
            if (adjust & 1)
                method = At<u64>(At<u64>(target, 0) + method, 0);
            u64 next = At<u64>(before, 0x10);
            ((void (*)(u64, void*, f32))method)(target, self, f0);
            before = next;
        } while (before != 0);
    }
    Fn_7100029C50(self->mUnk6F0260, self, 1);
    if (self->mUnk6F0298 != 0)
        Fn_710002505C(At<u64>(self->mUnk6F0298, 0x8), self);
    Fn_71000285D0((u8*)self + 0x38, self);
    if (self->mUnk6F02E0 != 0)
        Fn_7100028208(self->mUnk6F02E0, self, f0);
    u64 after = At<u64>(self->mUnk30, 0x30);
    if (after != 0) {
        do {
            u64 object = At<u64>(after, 0x18);
            u64 method = At<u64>(after, 0x20);
            u64 adjust = At<u64>(after, 0x28);
            u64 target = object + (u64)((s64)adjust >> 1);
            if (adjust & 1)
                method = At<u64>(At<u64>(target, 0) + method, 0);
            u64 next = At<u64>(after, 0x10);
            ((void (*)(u64, void*, f32))method)(target, self, f0);
            after = next;
        } while (after != 0);
    }
    u8* changed = (u8*)self + 0x6F0480;
    Fn_7100026870(self->mUnk6F0260, self, f0);
    if (self->mUnk6F0298 != 0) {
        Fn_Get253B8(At<u64>(self->mUnk6F0298, 0x8), self, changed);
        u64 owner = self->mUnk6F0298;
        u64 user = At<u64>(owner, 0x8);
        if (At<u8>(user, 0x134) != 0) {
            u64 linked = At<u64>(user, 0x1D0);  // cold
            if (At<u8>(linked, 0x134) != 0) {  // cold
                self->mUnk6F0475 = 1;  // cold
                user = At<u64>(owner, 0x8);  // cold
            } else {
                u64 area = At<u64>(linked, 0x190);  // warm 1
                if (area != 0 && At<u8>(area, 0x1F8) != 0) {  // warm 1
                    self->mUnk6F0475 = 1;  // warm 1
                    user = At<u64>(owner, 0x8);  // warm 1
                }
            }
        } else if (At<u64>(user, 0x190) != 0) {
            u64 linked = At<u64>(user, 0x1D0);  // warm 1
            if (At<u8>(linked, 0x134) != 0) {  // warm 1
                self->mUnk6F0475 = 1;  // warm 1
                user = At<u64>(owner, 0x8);  // warm 1
            } else {
                u64 area = At<u64>(linked, 0x190);  // warm 1
                if (area != 0 && At<u8>(area, 0x1F8) != 0) {  // warm 1
                    self->mUnk6F0475 = 1;  // warm 1
                    user = At<u64>(owner, 0x8);  // warm 1
                }
            }
        } else {
            u64 item = At<u64>(user, 0x188);
            u64 other = item + 0x18;
            u32 id = At<u32>(item == 0 ? user + 8 : other, 0);
            u64 entity = At<u64>((u64)&((u8 (*)[16])self)[id & 0x1FFFF] + 0x570160, 0);
            if (At<u8>(entity, 0x1F8) != 0) {
                self->mUnk6F0475 = 1;  // warm 1
                user = At<u64>(owner, 0x8);  // warm 1
            }
        }
        Fn_Init25100(user, self);
    }
    return Fn_71000285D0((u8*)self + 0x38, self);
}
