// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101773818[] __asm__("g_7101773818");
extern u8 Vtable_71017BA7D8[] __asm__("g_71017BA7D8");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");

struct ObjEAD2F4 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x63];
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
};

void InitEAD2F4(ObjEAD2F4* self);

// 0x7100EAD2F4
void InitEAD2F4(ObjEAD2F4* self) {
    self->mVtable = Vtable_71017BA7D8;
    u64 v0 = self->mUnk08;
    if (v0 != 0) {
        if (self->mUnk34 != 0) {
            u64 v2 = self->mUnk20;  // warm 10
            self->mUnk20 = v2 + v0;  // warm 10
            u64 v3 = self->mUnk10;  // warm 10
            self->mUnk10 = (v3 < v0) ? 0 : (v3 - v0);  // warm 10
        }
        self->mUnk08 = 0;
    }
    if (self->mUnkA0 != 0) {
        u64 v5 = self->mUnk98;  // warm 1
        if (v5 != 0) {  // warm 1
            u64 t5 = ((v5 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull;
            u64 t6 = (u64)(At<u8*>(G_710182C348, 0x10)) + t5;
            u64 v8 = At<u64>(t6, 0);
            u64 t7 = (v8 == 0) ? G_710182C368 : v8;
            if (t7 != 0) {
                ((void (*)(u64, u64))VtableEntry(t7, 0x30))(t7, v5);
            }
        }
    }
    u64 v12 = self->mUnk18;
    self->mVtable = Vtable_7101773818;
    u64 v13 = G_710182C368;
    u64 m14;
    if (v12 != 0) {
        self->mUnk18 = 0;  // warm 10
        u64 t10 = ((v12 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull;  // warm 10
        u64 t11 = (u64)(At<u8*>(G_710182C348, 0x10)) + t10;  // warm 10
        u64 v16 = At<u64>(t11, 0);  // warm 10
        u64 t12 = (v16 == 0) ? v13 : v16;  // warm 10
        u64 m11;  // warm 10
        if (t12 == 0) {  // warm 10
            m11 = v13;
        } else {  // warm 10
            ((void (*)(u64, u64))VtableEntry(t12, 0x30))(t12, v12);
            m11 = G_710182C368;
        }
        m14 = m11;  // warm 10
    } else {
        m14 = v13;
    }
    u64 t15 = (((u64)self - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull;
    u64 t16 = (u64)(At<u8*>(G_710182C348, 0x10)) + t15;
    u64 v22 = At<u64>(t16, 0);
    u64 t17 = (v22 == 0) ? m14 : v22;
    if (t17 == 0) {
        return;
    }
    u64 v24 = At<u64>(At<u64>(t17, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v24)(t17, self, v24);
}
