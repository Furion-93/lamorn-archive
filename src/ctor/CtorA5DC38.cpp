// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct ObjA5DC38 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x24];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    void* mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x904];
    u64 mUnk958;  // 0x958
    u64 mUnk960;  // 0x960
    void* mUnk968;  // 0x968
    u32 mUnk970;  // 0x970
    u8 mUnk974;  // 0x974
    u8 mPad975[0x3];
    u32 mUnk978;  // 0x978
    u8 mPad97C[0x244];
    u64 mUnkBC0;  // 0xBC0
    u64 mUnkBC8;  // 0xBC8
    void* mUnkBD0;  // 0xBD0
    u32 mUnkBD8;  // 0xBD8
};

void InitA5DC38(ObjA5DC38* self);

// 0x7100A5DC38
void InitA5DC38(ObjA5DC38* self) {
    u8* part = (u8*)self + 0xC;
    asm volatile("" : "+r"(part));
    self->mUnk00 = 0;
    self->mUnk04 = 0;
    self->mUnk40 = part;
    u8* rest = (u8*)self + 0x54;
    asm volatile("" : "+r"(rest));
    self->mUnk08 = 0;
    self->mUnk968 = rest;
    u8* list = (u8*)self + 0x970;
    asm volatile("" : "+r"(list));
    self->mUnk48 = 0;
    *(u32*)list = 0;
    self->mUnkBD0 = list + 0xC;
    asm("" : : : "memory");
    u32 none = 0xFFFFFFFF;
    self->mUnk4C = 0;
    self->mUnk50 = 0;
    __builtin_memset((u8*)self + 0x958, 0, 0x10);
    self->mUnk974 = 0;
    self->mUnk978 = 0;
    self->mUnkBC0 = 0;
    self->mUnkBC8 = 0;
    self->mUnkBD8 = none;
    asm("" : : : "memory");
    self->mUnk30 = 0;
    self->mUnk38 = 0;
}
