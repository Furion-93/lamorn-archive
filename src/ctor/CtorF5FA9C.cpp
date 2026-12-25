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

extern u8 G_7100F5FD7C[] __asm__("g_7100F5FD7C");
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
bool Fn_7100F19B2C(u64, void*, u64, void*, f32) __asm__("Fn_7100F19B2C") NOCAPTURE;
u64 Fn_7100F5FCC0(u64, void*) __asm__("Fn_7100F5FCC0");
Result Fn_CallbackOwner4CC270_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_CastEntity5F0D4C(u64) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity6384F8(u64, void*) __asm__("_Z16FindEntity6384F8RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj") NOCAPTURE;
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjF5FA9C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

u64 Fn_7100F5FA9C(ObjF5FA9C* self, u8* a1, u8* a2) __asm__("Fn_7100F5FA9C");

// 0x7100F5FA9C
u64 Fn_7100F5FA9C(ObjF5FA9C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc68[0x28];
    alignas(16) u8 loc0[0x68];
    u32 v0 = self->mUnk38;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity5F0D4C(r0);
    u64 r2 = Fn_FindLinkedKind5ADAFC(r1, a1);
    u64 m16;
    if (r2 == 0) {
        m16 = r2;
    } else {
        u64 r3 = Fn_7100F5FCC0(r2, a1);
        u64 m14;
        if (r3 == 0) {
            m14 = r3;
        } else {
            u64 v1 = self->mUnk20;
            u64 r4 = Fn_FindEntity53E2F0(v1, a1);
            u64 m12;
            if (r4 == 0) {
                m12 = r4;
            } else {
                u64 v2 = self->mUnk20;
                u64 r5 = Fn_FindEntity6384F8(v2, a1);
                u64 m10;
                if (r5 == 0) {
                    m10 = r5;
                } else {
                    u64 r6 = Fn_7100703E38(r5);
                    u32 v3 = self->mUnk44;
                    new ((loc0 + 0x20)) Result(Fn_NodeMatrixA7714(r6, (u64)v3));
                    u64 r8 = Fn_ParamUserUnk18(self);
                    u32 v4 = At<u32>((void*)r8, 0x0);
                    bool r9 = Fn_7100F19B2C(r3, a1, (u64)v4, (loc0 + 0x20), 0.0f);
                    u32 m8;
                    if (!r9) {
                        m8 = 0x0;
                    } else {
                        At<void*>(loc0, 0x0) = self;
                        At<void*>(loc0, 0x8) = G_7100F5FD7C;
                        At<u64>(loc0, 0x10) = 0x0;
                        At<u64>(loc0, 0x18) = 0x0;
                        new ((loc68 + 0x0)) Result(Fn_CallbackOwner4CC270_AddCallback(r4, (loc0 + 0x0)));
                        u64 v5 = At<u64>(loc68, 0x0);
                        At<u64>(loc68, 0x0) = 0x0;
                        u64 v6 = self->mUnk48;
                        if (v6 != v5) {
                            self->mUnk48 = v5;  // warm 10
                            if (!(v6 == 0)) {  // warm 10
                                u64 v7 = At<u64>((void*)v6, 0x0);
                                u64 v8 = At<u64>((void*)v7, 0x8);
                                ((void (*)(u64))v8)(v6);
                                u64 v9 = At<u64>(loc68, 0x0);
                                if (!(v9 == 0)) {
                                    At<u64>(loc68, 0x0) = 0x0;
                                    u64 v10 = At<u64>((void*)v9, 0x0);
                                    u64 v11 = At<u64>((void*)v10, 0x8);
                                    ((void (*)(u64))v11)(v9);
                                }
                            }
                        }
                        u32 v12 = At<u32>((void*)r3, 0x18);
                        self->mUnk40 = v12;
                        u32 v13 = At<u32>(a2, 0x10);
                        self->mUnk44 = v13;
                        m8 = 0x1;
                    }
                    m10 = (u64)m8;
                }
                m12 = m10;
            }
            m14 = m12;
        }
        m16 = m14;
    }
    return m16;
}
