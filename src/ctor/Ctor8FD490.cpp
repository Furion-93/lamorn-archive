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

extern u8 G_7100CD2A7C[] __asm__("g_7100CD2A7C");
extern u8 G_7100CD2C04[] __asm__("g_7100CD2C04");
extern u8 G_7100CD2CF8[] __asm__("g_7100CD2CF8");
extern ENGINE_API u8 G_710125237C[] __asm__("g_710125237C");
extern u8 G_710125269C[] __asm__("g_710125269C");
extern u8 G_7101252830[] __asm__("g_7101252830");
extern u8 G_71012529D0[] __asm__("g_71012529D0");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_7100618B50(void*, u64, void*) __asm__("Fn_7100618B50");
void Fn_71007DFB7C(u64, void*) __asm__("Fn_71007DFB7C");
u64 Fn_71007DFBB0(u64, u64) __asm__("Fn_71007DFBB0");
Result Fn_71008FD6B8(u64, void*) __asm__("Fn_71008FD6B8");
void Fn_71008FD6C0(u64, void*) __asm__("Fn_71008FD6C0");
u64 Fn_71008FD728(u64, u64) __asm__("Fn_71008FD728");
u64 Fn_FindEntity360C68(u64, u64) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
Result Fn_Init8FD8A0(u64, void*, u64, void*) __asm__("_Z10Init8FD8A0P9Obj8FD8A0mmm");

struct Obj8FD490 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0xC];
    u32 mUnkA0;  // 0xA0
};

u64 Fn_71008FD490(Obj8FD490* self, u64 a1) __asm__("Fn_71008FD490");

// 0x71008FD490
u64 Fn_71008FD490(Obj8FD490* self, u64 a1) {
    alignas(16) u8 loc10[0x20];
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity42418C(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100CD2A7C;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(r0, (loc10 + 0x0), 0x1);
    }
    u64 r2 = Fn_FindEntity4758B0(v0, a1);
    if (!(r2 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = (G_710125237C + 0x10);
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_71003AFF20(r2, (loc10 + 0x0));
    }
    u32 v1 = self->mUnk90;
    At<void*>(loc10, 0x0) = self;
    At<void*>(loc10, 0x8) = G_7100CD2C04;
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = 0x0;
    new ((loc8 + 0x0)) Result(Fn_Init8FD8A0(a1, self, (u64)v1, (loc10 + 0x0)));
    u64 v2 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v3 = self->mUnk80;
    if (v3 != v2) {
        self->mUnk80 = v2;  // cold
        if (!(v3 == 0)) {  // cold
            u64 v4 = At<u64>((void*)v3, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x8);  // cold
            ((void (*)(u64))v5)(v3);  // cold
            u64 v6 = At<u64>(loc8, 0x0);  // cold
            if (!(v6 == 0)) {  // cold
                At<u64>(loc8, 0x0) = 0x0;  // cold
                u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                ((void (*)(u64))v8)(v6);  // cold
            }
        }
    }
    u32 v9 = self->mUnkA0;
    u64 t0 = (u64)((u64)v9 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v10 = At<u64>((void*)t2, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x10);
    ((void (*)(u64))v12)(v10);
    At<void*>(loc10, 0x0) = self;
    At<void*>(loc10, 0x8) = G_7100CD2CF8;
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = 0x0;
    Fn_71008FD6C0(v10, (loc10 + 0x0));
    u64 r9 = Fn_71008FD728(v0, a1);
    if (!(r9 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = ((G_710125237C + 0x10) + 0x1C);
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71008FD6B8(r9, (loc10 + 0x0)));
        u64 v13 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v14 = self->mUnk88;
        if (v14 != v13) {
            self->mUnk88 = v13;  // cold
            if (!(v14 == 0)) {  // cold
                u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                ((void (*)(u64))v16)(v14);  // cold
                u64 v17 = At<u64>(loc8, 0x0);  // cold
                if (!(v17 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                    u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                    ((void (*)(u64))v19)(v17);  // cold
                }
            }
        }
    }
    u64 v20 = self->mUnk20;
    u64 r13 = Fn_71007DFBB0(v20, a1);
    if (!(r13 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_710125269C;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_71007DFB7C(r13, (loc10 + 0x0));
    }
    u64 v21 = self->mUnk20;
    u64 r15 = Fn_FindEntity360C68(v21, a1);
    u64 m23;
    if (r15 == 0) {
        m23 = r15;
    } else {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7101252830;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_7100618B50((u8*)r15 + 0x280, 0xCB29D083, (loc10 + 0x0));
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_71012529D0;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        u64 r17 = Fn_7100618B50((u8*)r15 + 0x280, 0x42A2305C, (loc10 + 0x0));
        m23 = r17;
    }
    return m23;
}
