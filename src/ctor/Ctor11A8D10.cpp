// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj11A8D10 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x40];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
};

struct Arg1_11A8D10 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x40];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
};

void Fn_71011A8D10(Obj11A8D10* self, Arg1_11A8D10* a1) __asm__("Fn_71011A8D10");

// 0x71011A8D10
void Fn_71011A8D10(Obj11A8D10* self, Arg1_11A8D10* a1) {
    u64 v0 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    self->mUnk10 = a1->mUnk10;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u64 v3 = a1->mUnk18;
    u64 v4 = a1->mUnk20;
    self->mUnk28 = a1->mUnk28;
    self->mUnk18 = v3;
    self->mUnk20 = v4;
    if (!((u64)self == (u64)a1)) {
        u64 v6 = self->mUnk48;
        u64 v7 = self->mUnk38;
        self->mUnk40 = 0;
        if (v7 != v6) {
            if (v6 != 0) {
                HeapFree((void*)v6);
            }
        } else {
            At<void*>(self, 0x38) = (u8*)self + 0x30;
        }
        self->mUnk30 = a1->mUnk30;
        self->mUnk38 = 0;
        u64 v15 = a1->mUnk38;
        if (v15 != 0) {
            if (v15 == (u64)((u8*)a1 + 0x30)) {
                At<void*>(self, 0x38) = (u8*)self + 0x30;
            } else {
                At<void*>(a1, 0x38) = (u8*)a1 + 0x30;
                self->mUnk38 = v15;
            }
        } else {
            At<void*>(a1, 0x38) = (u8*)a1 + 0x30;
        }
        self->mUnk40 = a1->mUnk40;
        self->mUnk44 = a1->mUnk44;
        self->mUnk48 = a1->mUnk48;
        u32 v19 = At<u32>(a1, 0x57);
        u64 v20 = a1->mUnk50;
        At<u64>(a1, 0x40) = 0;
        a1->mUnk48 = 0;
        u64 v21 = self->mUnk78;
        self->mUnk70 = 0;
        self->mUnk50 = v20;
        At<u32>(self, 0x57) = v19;
        if (self->mUnk68 != v21) {
            if (v21 != 0) {
                HeapFree((void*)v21);
            }
        } else {
            At<void*>(self, 0x68) = (u8*)self + 0x60;
        }
        self->mUnk60 = a1->mUnk60;
        self->mUnk68 = 0;
        u64 v30 = a1->mUnk68;
        if (v30 != 0) {
            if (v30 == (u64)((u8*)a1 + 0x60)) {
                At<void*>(self, 0x68) = (u8*)self + 0x60;
            } else {
                At<void*>(a1, 0x68) = (u8*)a1 + 0x60;
                self->mUnk68 = v30;
            }
        } else {
            At<void*>(a1, 0x68) = (u8*)a1 + 0x60;
        }
        self->mUnk70 = a1->mUnk70;
        self->mUnk74 = a1->mUnk74;
        self->mUnk78 = a1->mUnk78;
        At<u64>(a1, 0x70) = 0;
        a1->mUnk78 = 0;
        u64 v34 = a1->mUnk80;
        At<u32>(self, 0x87) = At<u32>(a1, 0x87);
        self->mUnk80 = v34;
        RawMemcpy((u8*)self + 0x90, (u8*)a1 + 0x90, 0x38);
        u32 v36 = a1->mUnkD8;
        u64 v37 = a1->mUnkC8;
        u64 v38 = a1->mUnkD0;
        self->mUnkF0 = 0;
        u64 v39 = self->mUnkF8;
        self->mUnkD8 = v36;
        u64 v40 = self->mUnkE8;
        self->mUnkC8 = v37;
        self->mUnkD0 = v38;
        if (v40 != v39) {
            if (v39 != 0) {
                HeapFree((void*)v39);
            }
        } else {
            At<void*>(self, 0xE8) = (u8*)self + 0xE0;
        }
        self->mUnkE0 = a1->mUnkE0;
        self->mUnkE8 = 0;
        u64 v48 = a1->mUnkE8;
        if (v48 != 0) {
            if (v48 == (u64)((u8*)a1 + 0xE0)) {
                At<void*>(self, 0xE8) = (u8*)self + 0xE0;
            } else {
                At<void*>(a1, 0xE8) = (u8*)a1 + 0xE0;
                self->mUnkE8 = v48;
            }
        } else {
            At<void*>(a1, 0xE8) = (u8*)a1 + 0xE0;
        }
        self->mUnkF0 = a1->mUnkF0;
        self->mUnkF4 = a1->mUnkF4;
        self->mUnkF8 = a1->mUnkF8;
        At<u64>(a1, 0xF0) = 0;
        a1->mUnkF8 = 0;
        u32 v52 = At<u32>(a1, 0x107);
        u64 v53 = a1->mUnk100;
        u64 v54 = self->mUnk128;
        self->mUnk120 = 0;
        self->mUnk100 = v53;
        At<u32>(self, 0x107) = v52;
        if (self->mUnk118 != v54) {
            if (v54 != 0) {
                HeapFree((void*)v54);
            }
        } else {
            At<void*>(self, 0x118) = (u8*)self + 0x110;
        }
        self->mUnk110 = a1->mUnk110;
        self->mUnk118 = 0;
        u64 v63 = a1->mUnk118;
        if (v63 != 0) {
            if (v63 == (u64)((u8*)a1 + 0x110)) {
                At<void*>(self, 0x118) = (u8*)self + 0x110;
            } else {
                At<void*>(a1, 0x118) = (u8*)a1 + 0x110;
                self->mUnk118 = v63;
            }
        } else {
            At<void*>(a1, 0x118) = (u8*)a1 + 0x110;
        }
        self->mUnk120 = a1->mUnk120;
        self->mUnk124 = a1->mUnk124;
        self->mUnk128 = a1->mUnk128;
        At<u64>(a1, 0x120) = 0;
        a1->mUnk128 = 0;
    }
    u64 v67 = a1->mUnk130;
    At<u32>(self, 0x137) = At<u32>(a1, 0x137);
    self->mUnk130 = v67;
    RawMemcpy((u8*)self + 0x140, (u8*)a1 + 0x140, 0x38);
}
