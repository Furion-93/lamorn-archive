// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71006462D0(void*, u64, u64) __asm__("Fn_71006462D0");
void Fn_71006465A0(void*, void*) __asm__("Fn_71006465A0");

struct Obj6460E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x34];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mUnk58;  // 0x58
    u8 mUnk59;  // 0x59
};

struct Arg1_6460E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x3C];
    u64 mUnk50;  // 0x50
    u8 mUnk58;  // 0x58
    u8 mUnk59;  // 0x59
};

void Fn_71006460E8(Obj6460E8* self, Arg1_6460E8* a1) __asm__("Fn_71006460E8");

// 0x71006460E8
void Fn_71006460E8(Obj6460E8* self, Arg1_6460E8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    a1->mUnk10 = self->mUnk10;
    a1->mUnk00 = v0;
    a1->mUnk08 = v1;
    Fn_71006465A0((u8*)a1 + 0x18, (u8*)self + 0x18);
    u64 v3 = (u64)(s32)self->mUnk48;
    Fn_71006462D0((u8*)a1 + 0x38, v3, JUNK_X(2));
    if (!((s32)self->mUnk48 < (s32)1)) {
        u64 v5 = (u64)Got_7101822E08;
        u64 l0 = 0;
        for (;;) {
            u64 v6 = self->mUnk50;
            u64 t0 = l0 + (l0 << 2);
            u8* t1 = (u8*)((u64)(v6 + (t0 << 3)));
            u64 v7 = a1->mUnk50;
            u8* t2 = (u8*)((u64)(v7 + (t0 << 3)));
            u32 v8 = At<u32>(t1, 0x10);
            u64 v9 = At<u64>(t1, 0);
            u64 v10 = At<u64>(t1, 0x8);
            At<u32>(t2, 0x10) = v8;
            At<u64>(t2, 0) = v9;
            At<u64>(t2, 0x8) = v10;
            u64 v11 = At<u64>(t1, 0x18);
            u64 m4;
            u64 m3;
            if (v11 == 0) {
                m4 = 0;  // cold
                m3 = v5;  // cold
            } else {
                new (frame) Result(((Result (*)(u64))VtableEntry(v11, 0x20))(v11));
                u64 v14 = At<u64>(frame, 0);
                u64 v15 = At<u64>(frame, 0x8);
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = v5;
                m4 = v14;
                m3 = v15;
            }
            ADD_REF_COUNT(v5);
            u8* t7 = (u8*)(v7 + l0 * 0x28ull);
            u64 v16 = At<u64>(t7, 0x18);
            u64 m33;
            if (v16 == m4) {
                m33 = m3;
            } else {
                u8* t8 = (u8*)(v7 + l0 * 0x28ull);
                if ((s32)DROP_REF_COUNT(At<u64>(t8, 0x20)) <= 0) {
                    u64 v18 = At<u64>(t8, 0x20);  // warm 10
                    ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);  // warm 10
                }
                At<u64>(t7, 0x18) = m4;
                At<u64>(t8, 0x20) = m3;
                ADD_REF_COUNT(v5);
                m33 = v5;
            }
            if ((s32)DROP_REF_COUNT(m33) <= 0) {
                ((u64 (*)(u64))VtableEntry(m33, 0x8))(m33);  // warm 10
            }
            if (v11 != 0) {
                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                    u64 v24 = At<u64>(frame, 0x8);  // warm 1
                    ((u64 (*)(u64))VtableEntry(v24, 0x8))(v24);  // warm 1
                }
            }
            u64 v27 = (u64)(s32)self->mUnk48;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v27) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            }
            break;
        }
    }
    a1->mUnk58 = (u8)self->mUnk58;
    a1->mUnk59 = (u8)self->mUnk59;
}
