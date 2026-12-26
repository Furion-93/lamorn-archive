// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100831418(void*, void*) __asm__("Fn_7100831418");
u64 Fn_71008CD820(u64) __asm__("Fn_71008CD820");
void Fn_7100956A60(void*) __asm__("Fn_7100956A60");
void Init11CD450(void*, u64, void*) __asm__("_Z11Init11CD450P10Obj11CD450mPh");

struct Obj987570 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

struct Arg2_987570 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_7100987570(Obj987570* self, u64 a1, Arg2_987570* a2, f32 f0) __asm__("Fn_7100987570");

// 0x7100987570
u64 Fn_7100987570(Obj987570* self, u64 a1, Arg2_987570* a2, f32 f0) {
    alignas(16) u8 loc50[0x10];
    alignas(8) u8 loc8[0x48];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m30;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk08;  // cold
        u64 t0 = (u64)(v0 + (v0 << 3));  // cold
        u64 m18;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)self;  // cold
        u64 l2 = (u64)((u64)v1 + 0x10);  // cold
        u64 l3 = t0 << 3;  // cold
        for (;;) {  // cold
            u64 nl2 = (u64)((u64)l2 + 0x48);
            u64 r0 = Fn_71008CD820(l2);  // cold
            u32 v2 = (u32)At<u8>((void*)l2, -0x10);  // cold
            u64 m11;  // cold
            if (v2 != 0) {  // cold
                u64 v3 = At<u64>((void*)l2, -8);  // cold
                u64 m4;  // cold
                if (v3 == 0) {  // cold
                    m4 = v3;  // cold
                } else {
                    u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v3, 0), 0x8)))(v3);  // warm 1
                    m4 = r1;  // warm 1
                }
                m11 = m4;  // warm 1
            } else {
                m11 = r0;  // warm 1
            }
            u64 t2 = l3 - 0x48ull;  // warm 1
            if (l3 == 0x48ull) {  // warm 1
                m18 = m11;  // warm 1
                break;
            } else {
                l1 = m11;  // warm 1
                l2 = nl2;  // warm 1
                l3 = t2;  // warm 1
                continue;
            }
        }
        m30 = m18;  // warm 1
    } else {
        m30 = (u64)self;
    }
    self->mUnk00 = 0;
    u64 v6 = (u64)(s32)a2->mUnk10;
    u64 m92;
    if ((u32)v6 == 0) {
        m92 = m30;
    } else {
        u64 v7 = a2->mUnk18;
        u64 t3 = (u64)(v6 + (v6 << 1));
        u64 m80;
        u64 l4 = m30;
        u64 l5 = v7;
        u64 l6 = t3 << 4;
        for (;;) {
            u64 nl5 = (u64)((u64)l5 + 0x30);
            At<u8>(loc8, 0) = 0;
            At<u64>(loc8, 0x38) = 0;
            At<u8>(loc8, 0x40) = 0;
            At<u64>(loc8, 0x8) = 0;
            At<u64>(loc8, 0x10) = 0;
            At<u64>(loc8, 0x18) = 0;
            At<u64>(loc8, 0x20) = 0;
            At<u64>(loc8, 0x28) = 0;
            At<u64>(loc8, 0x30) = 0;
            u64 v8 = At<u64>((void*)l5, 0);
            if (v8 != 0) {
                u64 v10 = (u64)VtableEntry(v8, 0x28);
                new ((loc50 + 0)) Result(((Result (*)(u64, u64))v10)(v8, l5));
                if (((u32)At<u8>(loc8, 0)) != 0) {
                    u64 v12 = At<u64>(loc8, 0x8);
                    if (v12 != 0) {
                        ((void (*)(u64))(At<u64>(At<u8*>((void*)v12, 0), 0x8)))(v12);
                    }
                }
                At<u8>(loc8, 0) = (u8)((u32)At<u8>(loc50, 0));
                At<u64>(loc8, 0x8) = At<u64>(loc50, 0x8);
            }
            Init11CD450((loc8 + 0x10), a1, (u8*)l5 + 0x10);
            Fn_7100956A60(self);
            Fn_7100831418(self, (loc8 + 0));
            u64 r7 = Fn_71008CD820((u64)(loc8 + 0x10));
            u32 v17 = (u32)At<u8>(loc8, 0);
            u64 m73;
            if (v17 != 0) {
                u64 v18 = At<u64>(loc8, 0x8);
                u64 m66;
                if (v18 == 0) {
                    m66 = v18;
                } else {
                    u64 r8 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v18, 0), 0x8)))(v18);
                    m66 = r8;
                }
                m73 = m66;
            } else {
                m73 = r7;
            }
            u64 t5 = l6 - 0x30ull;
            if (l6 == 0x30ull) {
                m80 = m73;
                break;
            }
            l4 = m73;
            l5 = nl5;
            l6 = t5;
        }
        m92 = m80;
    }
    return m92;
}
