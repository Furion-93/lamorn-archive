// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 Vtable_71017B77F0[] __asm__("g_71017B77F0");
extern u8 G_710182C348[] __asm__("g_710182C348");
f32 Fn_71000C35FC(void*) __asm__("Fn_71000C35FC");
void Fn_7100B4FCF8(u64, u64) __asm__("Fn_7100B4FCF8");

struct ObjE87504 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
};

void InitE87504(ObjE87504* self, f32 f0);

// 0x7100E87504
void InitE87504(ObjE87504* self, f32 f0) {  // hot 100000
    alignas(16) u8 frame[0x30];
    self->mVtable = Vtable_71017B77F0;
    if (self->mUnkC0 != 0) {
        for (;;) {  // warm
            Fn_71000C35FC((u8*)self + 0x88);  // warm 10
            u64 xj0_0 = JUNK_X(0);  // warm 10
            u32 v1 = self->mUnkC0;  // warm 10
            if (v1 == 0) {  // warm 10
                break;  // warm 10
            }
        }
    }
    u64 v2 = self->mUnkA8;
    if (v2 != 0) {
        At<void*>(frame, 0x18) = (u8*)self + 0xA8;  // warm 1
        u64 l3 = (u64)self + 0xA8;  // warm 1
        u64 l4 = v2;  // warm 1
        bool again;
#pragma nounroll
        do {  // warm 1
            Fn_7100B4FCF8(l3, l4);  // warm 1
            u64 v3 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t3 = (u64)(At<u8*>(G_710182C348, 0x10)) + (((l4 - v3) >> 17) & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 v5 = At<u64>(t3, 0);  // warm 1
            u64 v6 = At<u64>(G_710182C348, 0x20);  // warm 1
            u64 t4 = (v5 == 0) ? v6 : v5;  // warm 1
            if (t4 != 0) {  // warm 1
                ((u64 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, l4);  // warm 1
            }
            u64 v9 = At<u64>(frame, 0x18);  // warm 1
            u64 v10 = At<u64>(v9, 0);  // warm 1
            again = v10 != 0;  // warm 1
            l3 = v9;  // warm 1
            l4 = v10;  // warm 1
        } while (again);  // warm 1
    }
    u64 v11 = self->mUnk48;
    if (v11 != 0) {
        u64 v13 = At<u64>(At<u64>(v11, 0), 0x8);
        ((void (*)(u64, void*))v13)(v11, (u8*)self + 0x40);
    }
    u64 v14 = At<u64>(G_710182C348, 0);
    u64 t8 = (u64)(At<u8*>(G_710182C348, 0x10)) + ((((u64)self - v14) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v16 = At<u64>(t8, 0);
    u64 v17 = At<u64>(G_710182C348, 0x20);
    u64 t9 = (v16 == 0) ? v17 : v16;
    if (t9 == 0) {
        return;  // cold
    }
    u64 v18 = At<u64>(t9, 0);
    u64 v19 = At<u64>(v18, 0x30);
    ((u64 (*)(u64, void*, u64))v19)(t9, self, v19);
}
