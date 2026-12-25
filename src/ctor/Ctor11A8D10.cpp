// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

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
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u8 mPad80[0x48];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x8];
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x10];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x8];
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u64 mUnk128;  // 0x128
};

void Fn_71011A8D10(Obj11A8D10* self, u8* a1) __asm__("Fn_71011A8D10");

// 0x71011A8D10
void Fn_71011A8D10(Obj11A8D10* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u32 v2 = At<u32>(a1, 0x10);
    self->mUnk10 = v2;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u64 v3 = At<u64>(a1, 0x18);
    u64 v4 = At<u64>(a1, 0x20);
    u32 v5 = At<u32>(a1, 0x28);
    self->mUnk28 = v5;
    self->mUnk18 = v3;
    self->mUnk20 = v4;
    if (!((u64)(u64)self == (u64)(u64)a1)) {
        u64 v6 = self->mUnk48;
        u64 v7 = At<u64>(self, 0x38);
        self->mUnk40 = 0x0;
        if (v7 != v6) {
            if (!(v6 == 0)) {
                HeapFree((void*)v6);
            }
        } else {
            At<void*>(self, 0x38) = (u8*)self + 0x30;
        }
        u64 v14 = At<u64>(a1, 0x30);
        self->mUnk30 = v14;
        At<u64>(self, 0x38) = 0x0;
        u64 v15 = At<u64>(a1, 0x38);
        if (v15 != 0) {
            if (v15 == (u64)(u64)((u8*)a1 + 0x30)) {
                At<void*>(self, 0x38) = (u8*)self + 0x30;
            } else {
                At<void*>(a1, 0x38) = (u8*)a1 + 0x30;
                At<u64>(self, 0x38) = v15;
            }
        } else {
            At<void*>(a1, 0x38) = (u8*)a1 + 0x30;
        }
        u32 v16 = At<u32>(a1, 0x40);
        self->mUnk40 = v16;
        u32 v17 = At<u32>(a1, 0x44);
        self->mUnk44 = v17;
        u64 v18 = At<u64>(a1, 0x48);
        self->mUnk48 = v18;
        u32 v19 = At<u32>(a1, 0x57);
        u64 v20 = At<u64>(a1, 0x50);
        At<u64>(a1, 0x40) = 0x0;
        At<u64>(a1, 0x48) = 0x0;
        u64 v21 = self->mUnk78;
        self->mUnk70 = 0x0;
        At<u64>(self, 0x50) = v20;
        At<u32>(self, 0x57) = v19;
        u64 v22 = At<u64>(self, 0x68);
        if (v22 != v21) {
            if (!(v21 == 0)) {
                HeapFree((void*)v21);
            }
        } else {
            At<void*>(self, 0x68) = (u8*)self + 0x60;
        }
        u64 v29 = At<u64>(a1, 0x60);
        self->mUnk60 = v29;
        At<u64>(self, 0x68) = 0x0;
        u64 v30 = At<u64>(a1, 0x68);
        if (v30 != 0) {
            if (v30 == (u64)(u64)((u8*)a1 + 0x60)) {
                At<void*>(self, 0x68) = (u8*)self + 0x60;
            } else {
                At<void*>(a1, 0x68) = (u8*)a1 + 0x60;
                At<u64>(self, 0x68) = v30;
            }
        } else {
            At<void*>(a1, 0x68) = (u8*)a1 + 0x60;
        }
        u32 v31 = At<u32>(a1, 0x70);
        self->mUnk70 = v31;
        u32 v32 = At<u32>(a1, 0x74);
        self->mUnk74 = v32;
        u64 v33 = At<u64>(a1, 0x78);
        self->mUnk78 = v33;
        At<u64>(a1, 0x70) = 0x0;
        At<u64>(a1, 0x78) = 0x0;
        u64 v34 = At<u64>(a1, 0x80);
        u32 v35 = At<u32>(a1, 0x87);
        At<u32>(self, 0x87) = v35;
        At<u64>(self, 0x80) = v34;
        Fn_memcpy((u8*)self + 0x90, (u8*)a1 + 0x90, 0x38);
        u32 v36 = At<u32>(a1, 0xD8);
        u64 v37 = At<u64>(a1, 0xC8);
        u64 v38 = At<u64>(a1, 0xD0);
        self->mUnkF0 = 0x0;
        u64 v39 = self->mUnkF8;
        self->mUnkD8 = v36;
        u64 v40 = At<u64>(self, 0xE8);
        self->mUnkC8 = v37;
        self->mUnkD0 = v38;
        if (v40 != v39) {
            if (!(v39 == 0)) {
                HeapFree((void*)v39);
            }
        } else {
            At<void*>(self, 0xE8) = (u8*)self + 0xE0;
        }
        u64 v47 = At<u64>(a1, 0xE0);
        self->mUnkE0 = v47;
        At<u64>(self, 0xE8) = 0x0;
        u64 v48 = At<u64>(a1, 0xE8);
        if (v48 != 0) {
            if (v48 == (u64)(u64)((u8*)a1 + 0xE0)) {
                At<void*>(self, 0xE8) = (u8*)self + 0xE0;
            } else {
                At<void*>(a1, 0xE8) = (u8*)a1 + 0xE0;
                At<u64>(self, 0xE8) = v48;
            }
        } else {
            At<void*>(a1, 0xE8) = (u8*)a1 + 0xE0;
        }
        u32 v49 = At<u32>(a1, 0xF0);
        self->mUnkF0 = v49;
        u32 v50 = At<u32>(a1, 0xF4);
        self->mUnkF4 = v50;
        u64 v51 = At<u64>(a1, 0xF8);
        self->mUnkF8 = v51;
        At<u64>(a1, 0xF0) = 0x0;
        At<u64>(a1, 0xF8) = 0x0;
        u32 v52 = At<u32>(a1, 0x107);
        u64 v53 = At<u64>(a1, 0x100);
        u64 v54 = self->mUnk128;
        self->mUnk120 = 0x0;
        At<u64>(self, 0x100) = v53;
        At<u32>(self, 0x107) = v52;
        u64 v55 = At<u64>(self, 0x118);
        if (v55 != v54) {
            if (!(v54 == 0)) {
                HeapFree((void*)v54);
            }
        } else {
            At<void*>(self, 0x118) = (u8*)self + 0x110;
        }
        u64 v62 = At<u64>(a1, 0x110);
        self->mUnk110 = v62;
        At<u64>(self, 0x118) = 0x0;
        u64 v63 = At<u64>(a1, 0x118);
        if (v63 != 0) {
            if (v63 == (u64)(u64)((u8*)a1 + 0x110)) {
                At<void*>(self, 0x118) = (u8*)self + 0x110;
            } else {
                At<void*>(a1, 0x118) = (u8*)a1 + 0x110;
                At<u64>(self, 0x118) = v63;
            }
        } else {
            At<void*>(a1, 0x118) = (u8*)a1 + 0x110;
        }
        u32 v64 = At<u32>(a1, 0x120);
        self->mUnk120 = v64;
        u32 v65 = At<u32>(a1, 0x124);
        self->mUnk124 = v65;
        u64 v66 = At<u64>(a1, 0x128);
        self->mUnk128 = v66;
        At<u64>(a1, 0x120) = 0x0;
        At<u64>(a1, 0x128) = 0x0;
    }
    u64 v67 = At<u64>(a1, 0x130);
    u32 v68 = At<u32>(a1, 0x137);
    At<u32>(self, 0x137) = v68;
    At<u64>(self, 0x130) = v67;
    Fn_memcpy((u8*)self + 0x140, (u8*)a1 + 0x140, 0x38);
}
