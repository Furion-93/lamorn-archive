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

extern u8 G_71002C467C[] __asm__("g_71002C467C");
extern u8 G_7100BFBA00[] __asm__("g_7100BFBA00");
extern u8 G_7100BFCB1C[] __asm__("g_7100BFCB1C");
extern u8 G_7100F60948[] __asm__("g_7100F60948");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Result Fn_CallbackOwner4CC270_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner5F6D24_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5F6D2411AddCallbackERK14InlineCallback");
u64 Fn_FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity53E2F0(u64, u64) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct Obj5F6A94 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x40];
    u64 mUnk88;  // 0x88
};

u64 Init5F6A94(Obj5F6A94* self, u64 a1);

// 0x71005F6A94
u64 Init5F6A94(Obj5F6A94* self, u64 a1) {
    alignas(16) u8 loc20[0x20];
    alignas(8) u8 loc58[0x8];
    alignas(16) u8 loc0[0x20];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4758B0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100F60948;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        Fn_71003AFF20(r0, (loc20 + 0x0));
    }
    u64 r2 = Fn_FindEntity42418C(v0, a1);
    if (!(r2 == 0)) {
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100BFBA00;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(r2, (loc20 + 0x0), 0x1);
    }
    u64 r4 = Fn_FindEntity5F6C40(v0, a1);
    if (!(r4 == 0)) {
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100BFCB1C;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc58 + 0x0)) Result(Fn_CallbackOwner5F6D24_AddCallback(r4, (loc20 + 0x0)));
        u64 v1 = At<u64>(loc58, 0x0);
        At<u64>(loc58, 0x0) = 0x0;
        u64 v2 = self->mUnk40;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk40 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
                u64 v5 = At<u64>(loc58, 0x0);  // cold
                if (!(v5 == 0)) {  // cold
                    At<u64>(loc58, 0x0) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
    }
    u64 v8 = self->mUnk20;
    u64 r8 = Fn_FindEntity53E2F0(v8, a1);
    u64 m27;
    if (r8 == 0) {
        u64 v9 = self->mUnk20;  // cold
        u64 v10 = At<u64>((void*)v9, 0x90);  // cold
        Fn_71001C2404((u8*)v10 + 0x3C0, (u8*)self + 0x80);  // cold
        u64 v11 = self->mUnk88;  // cold
        u64 m17;  // cold
        if (v11 == 0) {  // cold
            m17 = v11;  // cold
        } else {
            u32 v12 = (u32)self->mUnk1C;  // cold
            u32 t0 = (u32)(v12 & 0xF8u);  // cold
            u64 v13 = At<u64>((void*)v11, 0x0);  // cold
            u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);  // cold
            u64 v14 = At<u64>((void*)v13, 0x10);  // cold
            u64 r10 = ((u64 (*)(u64, void*, u64))v14)(v11, (u8*)self + 0x80, (u64)t1);  // cold
            m17 = r10;  // cold
        }
        m27 = m17;  // cold
    } else {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_71002C467C;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc20 + 0x0)) Result(Fn_CallbackOwner4CC270_AddCallback(r8, (loc0 + 0x0)));
        u64 v15 = At<u64>(loc20, 0x0);
        At<u64>(loc20, 0x0) = 0x0;
        u64 v16 = self->mUnk38;
        u64 m26;
        if ((u8*)v16 != (u8*)v15) {
            self->mUnk38 = v15;  // cold
            u64 m25;  // cold
            if (v16 == 0) {  // cold
                m25 = v16;  // cold
            } else {
                u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                ((void (*)(u64))v18)(v16);  // cold
                u64 v19 = At<u64>(loc20, 0x0);  // cold
                u64 m23;  // cold
                if (v19 == 0) {  // cold
                    m23 = v19;  // cold
                } else {
                    At<u64>(loc20, 0x0) = 0x0;  // cold
                    u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                    u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                    u64 r13 = ((u64 (*)(u64))v21)(v19);  // cold
                    m23 = r13;  // cold
                }
                m25 = m23;  // cold
            }
            m26 = m25;  // cold
        } else {
            m26 = v16;
        }
        m27 = m26;
    }
    return m27;
}
