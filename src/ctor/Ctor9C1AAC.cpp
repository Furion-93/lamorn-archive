// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C0A354[] __asm__("g_7100C0A354");
extern u8 G_7100C0A3D0[] __asm__("g_7100C0A3D0");
extern u8 G_7100F775DC[] __asm__("g_7100F775DC");
u64 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
Result Fn_LinkOwner837048_Append(u64, void*) __asm__("_ZN15LinkOwner8370486AppendEPK8LinkItem");

struct Obj9C1AAC {
    u8 mPad0[0x20];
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
    u32 v0 = self->mUnk94;
    u64 v1 = self->mUnk20;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v2 = At<u64>((void*)t2, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    ((void (*)(u64))v4)(v2);
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100C0A354;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc28 + 0x0)) Result(Fn_LinkOwner837048_Append(v2, (loc8 + 0x0)));
    u64 v5 = At<u64>(loc28, 0x0);
    At<u64>(loc28, 0x0) = 0x0;
    u64 v6 = self->mUnk88;
    if (v6 != v5) {
        self->mUnk88 = v5;  // cold
        if (!(v6 == 0)) {  // cold
            u64 v7 = At<u64>((void*)v6, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            ((void (*)(u64))v8)(v6);  // cold
            u64 v9 = At<u64>(loc28, 0x0);  // cold
            if (!(v9 == 0)) {  // cold
                At<u64>(loc28, 0x0) = 0x0;  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
            }
        }
    }
    u64 r4 = Fn_FindEntity42418C(v1, a1);
    if (!(r4 == 0)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C0A3D0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(r4, (loc8 + 0x0), 0x1);
    }
    u64 r6 = Fn_FindEntity4758B0(v1, a1);
    u64 m10;
    if (r6 == 0) {
        m10 = r6;
    } else {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100F775DC;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        u64 r7 = Fn_71003AFF20(r6, (loc8 + 0x0));
        m10 = r7;
    }
    return m10;
}
