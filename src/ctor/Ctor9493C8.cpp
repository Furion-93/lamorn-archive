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

extern u8 G_7100C16824[] __asm__("g_7100C16824");
extern u8 G_7100F8C418[] __asm__("g_7100F8C418");
extern u8 G_7100F8C4A8[] __asm__("g_7100F8C4A8");
extern u8 G_7100F8C4CC[] __asm__("g_7100F8C4CC");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Result Fn_CallbackOwner6B9F5C_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6B9F5C11AddCallbackERK14InlineCallback");
u64 Fn_FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
Result Fn_LinkOwner837048_Append(u64, void*) __asm__("_ZN15LinkOwner8370486AppendEPK8LinkItem");

struct Obj9493C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    u32 mUnk54;  // 0x54
};

u64 Fn_71009493C8(Obj9493C8* self, u8* a1) __asm__("Fn_71009493C8");

// 0x71009493C8
u64 Fn_71009493C8(Obj9493C8* self, u8* a1) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x18];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity42418C(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100C16824;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(r0, (loc0 + 0x0), 0x1);
    }
    u64 r2 = Fn_FindEntity4758B0(v0, a1);
    if (!(r2 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100F8C418;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71003AFF20(r2, (loc0 + 0x0));
    }
    u32 v1 = self->mUnk54;
    u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
    u64 t1 = (u64)(t0 << 4);
    u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
    u64 v2 = At<u64>((void*)t2, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    ((void (*)(u64))v4)(v2);
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_7100F8C4A8;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    new ((loc38 + 0x0)) Result(Fn_CallbackOwner6B9F5C_AddCallback(v2, (loc0 + 0x0)));
    u64 v5 = At<u64>(loc38, 0x0);
    At<u64>(loc38, 0x0) = 0x0;
    u64 v6 = self->mUnk38;
    if ((u8*)v6 != (u8*)v5) {
        self->mUnk38 = v5;  // cold
        if (!(v6 == 0)) {  // cold
            u64 v7 = At<u64>((void*)v6, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            ((void (*)(u64))v8)(v6);  // cold
            u64 v9 = At<u64>(loc38, 0x0);  // cold
            if (!(v9 == 0)) {  // cold
                At<u64>(loc38, 0x0) = 0x0;  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
            }
        }
    }
    u32 v12 = self->mUnk48;
    u64 t3 = (u64)((u64)v12 & 0x1FFFFull);
    u64 t4 = (u64)(t3 << 4);
    u64 t5 = (u64)((u8*)a1 + 0x570160) + t4;
    u64 v13 = At<u64>((void*)t5, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x10);
    ((void (*)(u64))v15)(v13);
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_7100F8C4CC;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    new ((loc38 + 0x0)) Result(Fn_LinkOwner837048_Append(v13, (loc0 + 0x0)));
    u64 v16 = At<u64>(loc38, 0x0);
    At<u64>(loc38, 0x0) = 0x0;
    u64 v17 = self->mUnk40;
    u64 m19;
    if ((u8*)v17 != (u8*)v16) {
        self->mUnk40 = v16;  // cold
        u64 m18;  // cold
        if (v17 == 0) {  // cold
            m18 = v17;  // cold
        } else {
            u64 v18 = At<u64>((void*)v17, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x8);  // cold
            ((void (*)(u64))v19)(v17);  // cold
            u64 v20 = At<u64>(loc38, 0x0);  // cold
            u64 m16;  // cold
            if (v20 == 0) {  // cold
                m16 = v20;  // cold
            } else {
                At<u64>(loc38, 0x0) = 0x0;  // cold
                u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                u64 r11 = ((u64 (*)(u64))v22)(v20);  // cold
                m16 = r11;  // cold
            }
            m18 = m16;  // cold
        }
        m19 = m18;  // cold
    } else {
        m19 = v17;
    }
    return m19;
}
