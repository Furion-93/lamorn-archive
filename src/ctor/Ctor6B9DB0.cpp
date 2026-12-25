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

extern u8 G_7100BFE120[] __asm__("g_7100BFE120");
extern u8 G_7100BFE64C[] __asm__("g_7100BFE64C");
extern u8 G_7100BFE740[] __asm__("g_7100BFE740");
extern u8 G_7100F63A3C[] __asm__("g_7100F63A3C");
extern u8 G_7100F63A90[] __asm__("g_7100F63A90");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
void Fn_71006BA6E8(u64, void*) __asm__("Fn_71006BA6E8") NOCAPTURE;
Result Fn_CallbackOwner6B9F5C_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6B9F5C11AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6BA024_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6BA02411AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindCastEntity7142E0(u64, u64) __asm__("_Z20FindCastEntity7142E0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5C6660(u64, u64) __asm__("_Z16FindEntity5C6660RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;

struct Obj6B9DB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x24];
    u32 mUnkB4;  // 0xB4
};

u64 Fn_71006B9DB0(Obj6B9DB0* self, u64 a1) __asm__("Fn_71006B9DB0");

// 0x71006B9DB0
u64 Fn_71006B9DB0(Obj6B9DB0* self, u64 a1) {
    alignas(8) u8 loc0[0x20];
    alignas(8) u8 loc38[0x8];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity42418C(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100BFE120;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(r0, (loc0 + 0x0), 0x1);
    }
    u64 r2 = Fn_FindEntity4758B0(v0, a1);
    if (!(r2 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100BFE64C;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71003AFF20(r2, (loc0 + 0x0));
    }
    u64 v1 = self->mUnk20;
    u64 r4 = Fn_FindEntity5C6660(v1, a1);
    if (r4 == 0) {
        u64 v2 = self->mUnk20;  // cold
        u64 r5 = Fn_FindCastEntity7142E0(v2, a1);  // cold
        if (!(r5 == 0)) {  // cold
            At<void*>(loc0, 0x0) = self;  // cold
            At<void*>(loc0, 0x8) = G_7100F63A3C;  // cold
            At<u64>(loc0, 0x10) = 0x0;  // cold
            At<u64>(loc0, 0x18) = 0x0;  // cold
            Fn_71006BA6E8(r5, (loc0 + 0x0));  // cold
        }
    } else {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100BFE740;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_CallbackOwner6BA024_AddCallback(r4, (loc0 + 0x0)));
        u64 v3 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v4 = self->mUnk88;
        if ((u8*)v4 != (u8*)v3) {
            self->mUnk88 = v3;  // warm 1
            if (!(v4 == 0)) {  // warm 1
                u64 v5 = At<u64>((void*)v4, 0x0);  // warm 1
                u64 v6 = At<u64>((void*)v5, 0x8);  // warm 1
                ((void (*)(u64))v6)(v4);  // warm 1
                u64 v7 = At<u64>(loc38, 0x0);  // warm 1
                if (!(v7 == 0)) {  // warm 1
                    At<u64>(loc38, 0x0) = 0x0;  // warm 1
                    u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
                    u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
                    ((void (*)(u64))v9)(v7);  // warm 1
                }
            }
        }
    }
    u32 v10 = self->mUnkB4;
    u64 t0 = (u64)((u64)v10 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v11 = At<u64>((void*)t2, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x10);
    ((void (*)(u64))v13)(v11);
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_7100F63A90;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    new ((loc38 + 0x0)) Result(Fn_CallbackOwner6B9F5C_AddCallback(v11, (loc0 + 0x0)));
    u64 v14 = At<u64>(loc38, 0x0);
    At<u64>(loc38, 0x0) = 0x0;
    u64 v15 = self->mUnk80;
    u64 m22;
    if ((u8*)v15 != (u8*)v14) {
        self->mUnk80 = v14;  // warm 1
        u64 m21;  // warm 1
        if (v15 == 0) {  // warm 1
            m21 = v15;  // warm 1
        } else {
            u64 v16 = At<u64>((void*)v15, 0x0);  // warm 1
            u64 v17 = At<u64>((void*)v16, 0x8);  // warm 1
            ((void (*)(u64))v17)(v15);  // warm 1
            u64 v18 = At<u64>(loc38, 0x0);  // warm 1
            u64 m19;  // warm 1
            if (v18 == 0) {  // warm 1
                m19 = v18;  // warm 1
            } else {
                At<u64>(loc38, 0x0) = 0x0;  // warm 1
                u64 v19 = At<u64>((void*)v18, 0x0);  // warm 1
                u64 v20 = At<u64>((void*)v19, 0x8);  // warm 1
                u64 r13 = ((u64 (*)(u64))v20)(v18);  // warm 1
                m19 = r13;  // warm 1
            }
            m21 = m19;  // warm 1
        }
        m22 = m21;  // warm 1
    } else {
        m22 = v15;
    }
    return m22;
}
