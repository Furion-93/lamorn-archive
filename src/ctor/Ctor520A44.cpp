// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj520A44 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void* Init520A44(Obj520A44* self, u8* a1);

// 0x7100520A44
void* Init520A44(Obj520A44* self, u8* a1) {
    void* m43;
    void* m42;
    if ((u64)self == (u64)a1) {
        m43 = a1;
        m42 = self;
    } else {
        u64 v0 = self->mUnk18;
        self->mUnk10 = 0;
        u64 v1 = self->mUnk08;
        if (v1 != v0) {
            if (v0 != 0) {
                u8* v2 = At<u8*>(G_710182C348, 0x10);  // cold
                u64 v3 = At<u64>(G_710182C348, 0);  // cold
                u64 v4 = At<u64>(v2 + (u64)(((v0 - v3) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // cold
                u64 v5 = At<u64>(G_710182C368, 0);  // cold
                u64 t4 = (v4 == 0) ? v5 : v4;  // cold
                if (t4 != 0) {  // cold
                    ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // cold
                }
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk00 = At<u64>(a1, 0);
        self->mUnk08 = 0;
        u64 v9 = At<u64>(a1, 0x8);
        if (v9 != 0) {
            if (v9 == (u64)a1) {  // warm 1
                At<void*>(self, 0x8) = self;  // cold
            } else {
                At<void*>(a1, 0x8) = a1;  // warm 1
                self->mUnk08 = v9;  // warm 1
            }
        } else {
            At<void*>(a1, 0x8) = a1;
        }
        self->mUnk10 = At<u32>(a1, 0x10);
        self->mUnk14 = At<u32>(a1, 0x14);
        self->mUnk18 = At<u64>(a1, 0x18);
        u32 v13 = At<u32>(a1, 0x27);
        u64 v14 = At<u64>(a1, 0x20);
        At<u64>(a1, 0x10) = 0;
        At<u64>(a1, 0x18) = 0;
        u64 v15 = self->mUnk48;
        self->mUnk40 = 0;
        self->mUnk20 = v14;
        At<u32>(self, 0x27) = v13;
        if (self->mUnk38 != v15) {
            if (v15 != 0) {
                HeapFree((void*)v15);  // warm 1
            }
        } else {
            At<void*>(self, 0x38) = (u8*)self + 0x30;
        }
        self->mUnk30 = At<u64>(a1, 0x30);
        self->mUnk38 = 0;
        u64 v24 = At<u64>(a1, 0x38);
        if (v24 != 0) {
            if (v24 == (u64)((u64)a1 + 0x30)) {  // warm 1
                At<void*>(self, 0x38) = (u8*)self + 0x30;  // cold
            } else {
                At<void*>(a1, 0x38) = (u8*)a1 + 0x30;  // warm 1
                self->mUnk38 = v24;  // warm 1
            }
        } else {
            At<void*>(a1, 0x38) = (u8*)a1 + 0x30;
        }
        u32 v25 = At<u32>(a1, 0x40);
        self->mUnk40 = v25;
        self->mUnk44 = At<u32>(a1, 0x44);
        self->mUnk48 = At<u64>(a1, 0x48);
        At<u64>(a1, 0x40) = 0;
        At<u64>(a1, 0x48) = 0;
        m43 = a1;
        m42 = self;
    }
    u64 v28 = At<u64>(m43, 0x50);
    u32 v29 = At<u32>(m43, 0x57);
    At<u32>(m42, 0x57) = v29;
    At<u64>(m42, 0x50) = v28;
    At<u32>(m42, 0x60) = At<u32>(m43, 0x60);
    return m42;
}
