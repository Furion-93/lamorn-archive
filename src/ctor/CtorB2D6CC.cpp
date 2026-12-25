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

extern u8 G_710067393C[] __asm__("g_710067393C");
extern u8 G_7100AD2FD4[] __asm__("g_7100AD2FD4");
extern u8 G_7100D19C88[] __asm__("g_7100D19C88");
extern u8 G_7100D1A064[] __asm__("g_7100D1A064");
extern u8 G_7100D1A068[] __asm__("g_7100D1A068");
extern u8 G_7101336A44[] __asm__("g_7101336A44");
extern u8 G_7101336AFC[] __asm__("g_7101336AFC");
extern u8 G_7101336B00[] __asm__("g_7101336B00");
extern u8 G_7101336B2C[] __asm__("g_7101336B2C");
extern u8 G_7101336BA4[] __asm__("g_7101336BA4");
extern u8 G_7101336C78[] __asm__("g_7101336C78");
extern u8 G_7101336D28[] __asm__("g_7101336D28");
extern u8 G_7101336DA0[] __asm__("g_7101336DA0");
extern u8 G_7101336EAC[] __asm__("g_7101336EAC");
void Fn_7100362DCC(u64, void*) __asm__("Fn_7100362DCC");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
void Fn_7100618B50(void*, u64, void*) __asm__("Fn_7100618B50");
void Fn_71006BA6E8(u64, void*) __asm__("Fn_71006BA6E8");
u64 Fn_71007EF3BC(u64) __asm__("Fn_71007EF3BC");
u64 Fn_7100930718(u64, void*) __asm__("Fn_7100930718");
void Fn_7100B005C0(u64, void*) __asm__("Fn_7100B005C0");
void Fn_7100B2D9B0(u64, void*) __asm__("Fn_7100B2D9B0");
Result Fn_CallbackOwner40CFA4_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner40CFA411AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner6BA024_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6BA02411AddCallbackERK14InlineCallback");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindCastEntity7142E0(u64, void*) __asm__("_Z20FindCastEntity7142E0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity360C68(u64, void*) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5C6660(u64, void*) __asm__("_Z16FindEntity5C6660RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct ObjB2D6CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u32 mUnk98;  // 0x98
};

void Fn_7100B2D6CC(ObjB2D6CC* self, u8* a1) __asm__("Fn_7100B2D6CC");

// 0x7100B2D6CC
void Fn_7100B2D6CC(ObjB2D6CC* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x20];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity42418C(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100D19C88;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(r0, (loc10 + 0x0), 0x1);
    }
    u64 r2 = Fn_FindEntity4758B0(v0, a1);
    if (!(r2 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7101336A44;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_71003AFF20(r2, (loc10 + 0x0));
    }
    u64 r4 = Fn_7100930718(v0, a1);
    if (!(r4 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_710067393C;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_7100B005C0(r4, (loc10 + 0x0));
    }
    u64 v1 = self->mUnk20;
    u64 r6 = Fn_FindEntity5C6660(v1, a1);
    if (r6 == 0) {
        u64 v2 = self->mUnk20;  // cold
        u64 r7 = Fn_FindCastEntity7142E0(v2, a1);  // cold
        if (!(r7 == 0)) {  // cold
            At<void*>(loc10, 0x0) = self;  // cold
            At<void*>(loc10, 0x8) = G_7101336AFC;  // cold
            At<u64>(loc10, 0x10) = 0x0;  // cold
            At<u64>(loc10, 0x18) = 0x0;  // cold
            Fn_7100362DCC(r7, (loc10 + 0x0));  // cold
            At<void*>(loc10, 0x0) = self;  // cold
            At<void*>(loc10, 0x8) = G_7101336B00;  // cold
            At<u64>(loc10, 0x10) = 0x0;  // cold
            At<u64>(loc10, 0x18) = 0x0;  // cold
            Fn_71006BA6E8(r7, (loc10 + 0x0));  // cold
        }
    } else {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100D1A064;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_CallbackOwner40CFA4_AddCallback(r6, (loc10 + 0x0)));
        u64 v3 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v4 = self->mUnk80;
        if (v4 != v3) {
            self->mUnk80 = v3;  // cold
            if (!(v4 == 0)) {  // cold
                u64 v5 = At<u64>((void*)v4, 0x0);  // cold
                u64 v6 = At<u64>((void*)v5, 0x8);  // cold
                ((void (*)(u64))v6)(v4);  // cold
                u64 v7 = At<u64>(loc8, 0x0);  // cold
                if (!(v7 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v8 = At<u64>((void*)v7, 0x0);  // cold
                    u64 v9 = At<u64>((void*)v8, 0x8);  // cold
                    ((void (*)(u64))v9)(v7);  // cold
                }
            }
        }
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100D1A068;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_CallbackOwner6BA024_AddCallback(r6, (loc10 + 0x0)));
        u64 v10 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v11 = self->mUnk88;
        if (v11 != v10) {
            self->mUnk88 = v10;  // cold
            if (!(v11 == 0)) {  // cold
                u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                u64 v13 = At<u64>((void*)v12, 0x8);  // cold
                ((void (*)(u64))v13)(v11);  // cold
                u64 v14 = At<u64>(loc8, 0x0);  // cold
                if (!(v14 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                    u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                    ((void (*)(u64))v16)(v14);  // cold
                }
            }
        }
    }
    u64 r16 = Fn_FindEntity360C68(v0, a1);
    if (!(r16 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7101336B2C;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_7100618B50((u8*)r16 + 0x280, 0x19ADF414, (loc10 + 0x0));
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7101336BA4;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_7100618B50((u8*)r16 + 0x280, 0x8BC509F3, (loc10 + 0x0));
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7101336C78;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_7100618B50((u8*)r16 + 0x280, 0x37E9FA9A, (loc10 + 0x0));
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7101336D28;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_7100618B50((u8*)r16 + 0x280, 0xF460EC71, (loc10 + 0x0));
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7101336DA0;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_7100618B50((u8*)r16 + 0x280, 0x8B24AC44, (loc10 + 0x0));
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7101336EAC;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_7100618B50((u8*)r16 + 0x280, 0xE1DB0355, (loc10 + 0x0));
    }
    u32 v17 = self->mUnk98;
    u64 r23 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v17);
    u64 r24 = Fn_71007EF3BC(r23);
    At<void*>(loc10, 0x0) = self;
    At<void*>(loc10, 0x8) = G_7100AD2FD4;
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = 0x0;
    Fn_7100B2D9B0(r24, (loc10 + 0x0));
}
