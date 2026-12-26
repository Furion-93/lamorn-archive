// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101850DF8[] __asm__("g_7101850DF8") __attribute__((aligned(8)));
u64 Fn_71003E9F74(void*, void*) __asm__("Fn_71003E9F74");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3E89AC {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mPad41[0x3];
    u16 mUnk44;  // 0x44
    u16 mUnk46;  // 0x46
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x1C];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
};

struct Arg1_3E89AC {
    u64 mUnk00;  // 0x00
};

struct Arg2_3E89AC {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
};

u64 Fn_71003E89AC(Obj3E89AC* self, Arg1_3E89AC* a1, Arg2_3E89AC* a2) __asm__("Fn_71003E89AC");

// 0x71003E89AC
u64 Fn_71003E89AC(Obj3E89AC* self, Arg1_3E89AC* a1, Arg2_3E89AC* a2) {
    // frame: entry sp - 0x40
    alignas(8) u8 loc18[0x28];
    RawMemcpy(self, a2, 0x30);
    self->mUnk30 = 0x20202020;
    u64 v0 = a2->mUnk28;
    self->mUnkC0 = 0;
    self->mUnk50 = 0xFF;
    self->mUnk40 = 0;
    self->mUnk4C = 0;
    At<u64>(self, 0x44) = 0;
    At<u32>(self, 0x52) = 0;
    self->mUnk80 = 0;
    At<u64>(self, 0x75) = 0;
    self->mUnkB8 = 0;
    self->mUnkBC = 0;
    self->mUnk38 = v0;
    self->mUnkB0 = (u8*)self + 0x88;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = 0;
    u64 v1 = (u64)Got_7101822E08;
    self->mUnkD8 = v1;
    ADD_REF_COUNT(v1);
    self->mUnkE0 = 0;
    self->mUnkE8 = v1;
    ADD_REF_COUNT(v1);
    u64 r1 = ((u64 (*)(void*))At<u64>((u8*)a1->mUnk00, 0x58))(a1);
    u64 r2 = ((u64 (*)(void*))At<u64>((u8*)a1->mUnk00, 0x60))(a1);
    self->mUnk40 = (u8)(At<u8>(r1, 0x2) != 0);
    u32 v7 = At<u32>(r1, 0x3);
    self->mUnk30 = v7;
    u32 m5;
    u32 m4;
    u64 m54;
    if (v7 == 0x33534152u) {
        self->mUnkB8 = At<u32>(r1, 0x7);
        m5 = At<u8>(r1, 0xB) != 0;
        m4 = 0xC;
        goto tail0;
    }
    {
        if (v7 != 0x5355504Fu) {
            self->mUnkB8 = 0;
            m5 = 0;
            m4 = 7;
            goto tail0;
        }
        self->mUnkB8 = At<u32>(r1, 0x7);
        m54 = r2;
        goto tail1;
    }
    tail0:;
    {
        self->mUnkBC = (u8)m5;
        u8* t10 = (u8*)((u64)(r1 + (u64)m4));
        u32 v11 = At<u16>(t10, 0);
        u32 v12 = At<u16>(t10, 0x2);
        u32 v13 = At<u32>(t10, 0x4);
        u32 v14 = At<u32>(t10, 0x8);
        self->mUnk48 = v13;
        self->mUnk4C = v14;
        u64 v15 = self->mUnk38;
        self->mUnk44 = (u16)v11;
        self->mUnk46 = (u16)v12;
        if (v15 == 0) {
            self->mUnk38 = (u64)VtableEntry(G_7101850DF8, 0x220);
        }
        u64 t11 = (u64)((m5 == 0 && v7 == 0x33534152u) ? (u64)v12 : 0);
        u64 r3 = AllocArrayTagged(t11 + (u64)v11, kAllocTag, 0);
        u64 v18 = self->mUnkC0;
        if (v18 != r3) {
            self->mUnkC0 = r3;  // cold
            if (v18 != 0) {  // cold
                HeapFree((void*)v18);  // cold
            }
        }
        u32 v25 = self->mUnk30;
        u32 m31;
        if (v25 == 0x33534152u) {
            u32 v26 = self->mUnkBC;  // cold
            u32 v27 = self->mUnkB8;  // cold
            u32 t18 = (v26 == 0) ? 0 : v27;  // cold
            u32 v28 = self->mUnk46;  // cold
            m31 = t18 + v28;  // cold
        } else {
            m31 = self->mUnk48;
        }
        u64 v30 = self->mUnk38;
        At<u64>(loc18, 0) = 0;
        bool r5 = ((bool (*)(u64, u64, void*))VtableEntry(v30, 0x60))(v30, 0x17, loc18);
        u64 m34;
        if (!r5) {
            m34 = self->mUnkC8;
        } else {
            u64 v34 = At<u64>(loc18, 0);
            u64 v36 = (u64)VtableEntry(v34, 0x10);
            u64 r6 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v36)(v34, (u64)m31, 0x40, 0x2402, 0x15, 0);
            self->mUnkC8 = r6;
            m34 = r6;
        }
        u64 m47;
        if (m34 == 0) {
            m47 = m34;
        } else {
            u8 t20 = __atomic_load_n((u8*)(At<u8*>(m34, 0x8) + 0x18), __ATOMIC_ACQUIRE);
            u64 m40;
            if ((u32)t20 != 3) {
                m40 = m34;
            } else {
                u64 r7 = Fn_71003E9F74(self, a1);
                m40 = r7;
            }
            m47 = m40;
        }
        m54 = m47;
    }
    tail1:;
    return m54;
}
