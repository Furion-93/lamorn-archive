// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71013D0940[] __asm__("g_71013D0940");
extern u8 Vtable_71017C44C8[] __asm__("g_71017C44C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
void Fn_7100128E5C(void*, u64) __asm__("Fn_7100128E5C");
void Fn_7100129120(void*) __asm__("Fn_7100129120");
Result Fn_7100129388(void*) __asm__("Fn_7100129388");
Result Fn_7100957AA0() __asm__("Fn_7100957AA0");
void Fn_7100B848F0(void*, u64) __asm__("Fn_7100B848F0");
Result Fn_7100D9C590(void*, void*) __asm__("Fn_7100D9C590");
void Free(u64) __asm__("_Z4FreePv");
void Get4683D0(void*, u32, u32) __asm__("_Z9Get4683D0P9Obj4683D0jj");
void ConstructObj727868(void*, u64, u64, void*) __asm__("_ZN9Obj727868C2EjPvRK10TSharedPtrIvE");

struct ObjF3220C {
    void* mUnk00;  // 0x00
    u8 mPad08[0x2E];
    u16 mUnk36;  // 0x36
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x64];
    u8 mUnkD8;  // 0xD8
};

struct Arg3_F3220C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100F3220C(ObjF3220C* self, u64 a1, u64 a2, Arg3_F3220C* a3) __asm__("Fn_7100F3220C");

// 0x7100F3220C
void Fn_7100F3220C(ObjF3220C* self, u64 a1, u64 a2, Arg3_F3220C* a3) {
    alignas(8) u8 loc18[0x178];
    alignas(8) u8 loc8[0x10];
    u64 v0 = a3->mUnk00;
    u64 v1 = a3->mUnk08;
    At<u64>(loc18, 0x68) = v0;
    At<u64>(loc18, 0x70) = v1;
    ADD_REF_COUNT(v1);
    u64 t4 = (u64)((u64)a1 & 0xFFFFFFFFull);
    ConstructObj727868(self, t4, a2, (loc18 + 0x68));
    if ((s32)DROP_REF_COUNT(At<u64>(loc18, 0x70)) <= 0) {
        u64 v3 = At<u64>(loc18, 0x70);  // cold
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v3, 0), 0x8)))(v3);  // cold
    }
    self->mUnkD8 = 0;
    self->mUnk00 = Vtable_71017C44C8;
    self->mUnk36 = 1;
    u64 v6 = At<u64>(kEmptyBoundsC, 0);
    u64 v7 = At<u64>(kEmptyBoundsC, 0x8);
    u64 v8 = At<u64>(kEmptyBoundsC, 0x10);
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk48 = v8;
    self->mUnk50 = 0;
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    self->mUnk38 = v6;
    self->mUnk40 = v7;
    new ((loc18 + 0x68)) Result(Fn_7100957AA0());
    u64 v9 = At<u64>(loc18, 0x68);
    At<u64>(loc18, 0x68) = 0;
    Fn_7100B848F0((u8*)self + 0xE0, v9);
    u64 v10 = At<u64>(loc18, 0x68);
    if (v10 != 0) {
        At<u64>(loc18, 0x68) = 0;
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x8)))(v10);
    }
    u64 v13 = (u64)Got_7101822E08;
    At<u64>(loc18, 0x68) = 0;
    At<u64>(loc18, 0x70) = v13;
    ADD_REF_COUNT(v13);
    new ((loc18 + 0)) Result(Fn_7100D9C590((loc18 + 0x68), G_71013D0940));
    u64 v14 = At<u64>(loc18, 0);
    At<u64>(loc18, 0) = 0;
    Fn_7100B848F0((u8*)self + 0xF0, v14);
    u64 v15 = At<u64>(loc18, 0);
    if (v15 != 0) {
        At<u64>(loc18, 0) = 0;
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v15, 0), 0x8)))(v15);
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc18, 0x70)) <= 0) {
        u64 v19 = At<u64>(loc18, 0x70);  // cold
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v19, 0), 0x8)))(v19);  // cold
    }
    Fn_7100128E5C((loc18 + 0x68), 3);
    Get4683D0((loc18 + 0x68), 0, 0x25);
    Get4683D0((loc18 + 0x68), 5, 0x1D);
    Get4683D0((loc18 + 0x68), 9, 0x28);
    Fn_7100129120((loc18 + 0x68));
    u64 v22 = At<u64>(loc18, 0x168);
    u64 v23 = (u64)(s32)At<u32>(loc18, 0x68);
    At<u64>(loc8, 0) = v22;
    At<u64>(loc8, 0x8) = v23;
    new ((loc18 + 0)) Result(Fn_7100129388((loc8 + 0)));
    Pair2 p15 = Fn_7100128C90((u8*)self + 0x78, (loc18 + 0));
    u64 r15 = p15.x;
    u64 y15 = p15.y;
    if (((u32)At<u8>(loc18, 0x60)) != 0) {
        if (!((s32)At<u32>(loc18, 0) < (s32)1)) {
            u64 l0 = (u64)(loc18 + 0x8);
            u64 l1 = y15;
            u64 l2 = 0;
            u64 l3 = (u64)(loc18 + 0x8);
            for (;;) {
                Pair2 p16 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)l3, 0), 0)))(l0);
                u64 r16 = p16.x;
                u64 y16 = p16.y;
                u64 v28 = (u64)(s32)At<u32>(loc18, 0);
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v28) {
                    l0 = (u64)((u64)l3 + 0x28);
                    l1 = y16;
                    l2 = (u64)((u64)l2 + 0x1);
                    l3 = (u64)((u64)l3 + 0x28);
                    continue;
                }
                break;
            }
        }
    }
    Free(At<u64>(loc18, 0x160));
}
