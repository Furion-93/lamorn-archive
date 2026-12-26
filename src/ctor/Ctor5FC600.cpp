// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71005CA6A0(u64, void*) __asm__("Fn_71005CA6A0");
u64 Fn_71005CA8A0(u64, void*) __asm__("Fn_71005CA8A0");
Floats4f Fn_71005FCD98(void*, void*) __asm__("Fn_71005FCD98");

struct Obj5FC600;

struct Arg1_5FC600 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Arg2_5FC600 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71005FC600(Obj5FC600* self, Arg1_5FC600* a1, Arg2_5FC600* a2, f32 f0, f32 f1, f32 f2,
                   f32 f3) __asm__("Fn_71005FC600");

// 0x71005FC600
void Fn_71005FC600(Obj5FC600* self, Arg1_5FC600* a1, Arg2_5FC600* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = a1->mUnk18;
    u64 v1 = a1->mUnk00;
    u32 m1 = DROP_REF_COUNT(v0);
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    if ((s32)m1 <= 0) {
        u64 v2 = a1->mUnk18;  // cold
        Floats4f r0 = ((Floats4f (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x8)))(v2);  // cold
        m2 = r0.f0;  // cold
        m3 = r0.f1;  // cold
        m4 = r0.f2;  // cold
        m5 = r0.f3;  // cold
    } else {
        m2 = f0;
        m3 = f1;
        m4 = f2;
        m5 = f3;
    }
    a1->mUnk10 = 0;
    At<void*>(a1, 0x18) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u64 v5 = a1->mUnk08;
    u64 v6 = a1->mUnk10;
    u64 t8 = (u64)((v6 == 0) ? v5 : v6);
    u64 v7 = At<u64>((void*)t8, 0x100);
    u64 v8 = At<u64>((void*)t8, 0x108);
    u64 t9 = (u64)((v8 == 0) ? v7 : v8);
    if (t9 == 0) {
        At<u64>((u8*)a2->mUnk00, 0x100) = t9;
        u64 v10 = a1->mUnk10;
        u64 v11 = a2->mUnk00;
        if (v10 != v11) {
            if ((s32)DROP_REF_COUNT(a1->mUnk18) <= 0) {
                u64 v13 = a1->mUnk18;  // cold
                ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v13, 0), 0x8)))(v13);  // cold
            }
            a1->mUnk10 = a2->mUnk00;
            u64 v17 = a2->mUnk08;
            a1->mUnk18 = v17;
            ADD_REF_COUNT(v17);
        }
        return;
    }
    u64 v18 = At<u64>((void*)t9, 0xF8);
    if (v18 == 0) {
        At<u64>((u8*)a2->mUnk00, 0x100) = t9;
        u64 v20 = a1->mUnk10;
        u64 v21 = a2->mUnk00;
        if (v20 != v21) {
            if ((s32)DROP_REF_COUNT(a1->mUnk18) <= 0) {
                u64 v23 = a1->mUnk18;
                ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v23, 0), 0x8)))(v23);
            }
            a1->mUnk10 = a2->mUnk00;
            u64 v27 = a2->mUnk08;
            a1->mUnk18 = v27;
            ADD_REF_COUNT(v27);
        }
        return;
    }
    u32 v28 = At<u32>((void*)v18, 0x34);
    u64 t26 = (u64)((v28 == 4) ? v18 : 0);
    if ((v28 == 4) ? t26 == v1 : 0) {
        Fn_71005CA6A0(t8, self);  // cold
        At<u64>((u8*)a2->mUnk00, 0x100) = t9;  // cold
        Floats4f r4 = Fn_71005FCD98((u8*)a1 + 0x8, a2);  // cold
        Fn_71005CA8A0(a2->mUnk00, self);  // cold
        return;  // cold
    }
    At<u64>((u8*)a2->mUnk00, 0x100) = t9;
    u64 v32 = a1->mUnk10;
    u64 v33 = a2->mUnk00;
    if (v32 != v33) {
        if ((s32)DROP_REF_COUNT(a1->mUnk18) <= 0) {
            u64 v35 = a1->mUnk18;  // cold
            ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v35, 0), 0x8)))(v35);  // cold
        }
        a1->mUnk10 = a2->mUnk00;
        u64 v39 = a2->mUnk08;
        a1->mUnk18 = v39;
        ADD_REF_COUNT(v39);
    }
}
