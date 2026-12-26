// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100C0A354[] __asm__("g_7100C0A354");
extern u8 G_7100C0A3D0[] __asm__("g_7100C0A3D0");
extern u8 G_7100F775DC[] __asm__("g_7100F775DC");
u64 AddCallback(u64, void*) __asm__("Fn_71003AFF20");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
Result LinkOwner837048_Append(u64, void*) __asm__("_ZN15LinkOwner8370486AppendEPK8LinkItem");

struct Obj9C1AAC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x4];
    u32 mUnk94;  // 0x94
};

u64 Fn_71009C1AAC(Obj9C1AAC* self, u64 a1) __asm__("Fn_71009C1AAC");

// 0x71009C1AAC
u64 Fn_71009C1AAC(Obj9C1AAC* self, u64 a1) {
    alignas(8) u8 loc28[0x38];
    alignas(8) u8 loc8[0x20];
    u64 v1 = self->mUnk20;
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnk94 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v2 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v2, 0), 0x10)))(v2);
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7100C0A354;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc28) Result(LinkOwner837048_Append(v2, loc8));
    u64 v5 = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 v6 = self->mUnk88;
    if (v6 != v5) {
        self->mUnk88 = v5;  // cold
        if (v6 != 0) {  // cold
            ((void (*)(u64))(At<u64>(At<u8*>(v6, 0), 0x8)))(v6);  // cold
            u64 v9 = At<u64>(loc28, 0);  // cold
            if (v9 != 0) {  // cold
                At<u64>(loc28, 0) = 0;  // cold
                ((void (*)(u64))(At<u64>(At<u8*>(v9, 0), 0x8)))(v9);  // cold
            }
        }
    }
    u64 r4 = FindEntity42418C(v1, a1);
    if (r4 != 0) {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100C0A3D0;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        IdCallbackOwner40DB38_Add(r4, loc8, 1);
    }
    u64 r6 = FindEntity4758B0(v1, a1);
    u64 m10;
    if (r6 == 0) {
        m10 = r6;
    } else {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100F775DC;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        u64 r7 = AddCallback(r6, loc8);
        m10 = r7;
    }
    return m10;
}
