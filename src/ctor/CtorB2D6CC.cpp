// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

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
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
void AddNamed(void*, u64, void*) __asm__("Fn_7100618B50");
void Fn_71006BA6E8(u64, void*) __asm__("Fn_71006BA6E8");
u64 Fn_71007EF3BC(u64) __asm__("Fn_71007EF3BC");
u64 Fn_7100930718(u64, void*) __asm__("Fn_7100930718");
void Fn_7100B005C0(u64, void*) __asm__("Fn_7100B005C0");
void Fn_7100B2D9B0(u64, void*) __asm__("Fn_7100B2D9B0");
Result CallbackOwner40CFA4_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner40CFA411AddCallbackERK14InlineCallback");
Result CallbackOwner6BA024_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6BA02411AddCallbackERK14InlineCallback");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindCastEntity7142E0(u64, void*) __asm__("_Z20FindCastEntity7142E0RK8ParamSetP11EntityWorld");
u64 FindEntity360C68(u64, void*) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");
u64 FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity5C6660(u64, void*) __asm__("_Z16FindEntity5C6660RK8ParamSetP11EntityWorld");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct ObjB2D6CC {
    u8 mPad00[0x20];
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
    u64 r0 = FindEntity42418C(v0, a1);
    if (r0 != 0) {
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7100D19C88;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        IdCallbackOwner40DB38_Add(r0, loc10, 1);
    }
    u64 r2 = FindEntity4758B0(v0, a1);
    if (r2 != 0) {
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7101336A44;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        AddCallback(r2, loc10);
    }
    u64 r4 = Fn_7100930718(v0, a1);
    if (r4 != 0) {
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_710067393C;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        Fn_7100B005C0(r4, loc10);
    }
    u64 r6 = FindEntity5C6660(self->mUnk20, a1);
    if (r6 == 0) {
        u64 r7 = FindCastEntity7142E0(self->mUnk20, a1);  // cold
        if (r7 != 0) {  // cold
            At<void*>(loc10, 0) = self;  // cold
            At<void*>(loc10, 0x8) = G_7101336AFC;  // cold
            At<u64>(loc10, 0x10) = 0;  // cold
            At<u64>(loc10, 0x18) = 0;  // cold
            Fn_7100362DCC(r7, loc10);  // cold
            At<void*>(loc10, 0) = self;  // cold
            At<void*>(loc10, 0x8) = G_7101336B00;  // cold
            At<u64>(loc10, 0x10) = 0;  // cold
            At<u64>(loc10, 0x18) = 0;  // cold
            Fn_71006BA6E8(r7, loc10);  // cold
        }
    } else {
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7100D1A064;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        new (loc8) Result(CallbackOwner40CFA4_AddCallback(r6, loc10));
        u64 v3 = At<u64>(loc8, 0);
        At<u64>(loc8, 0) = 0;
        u64 v4 = self->mUnk80;
        if (v4 != v3) {
            self->mUnk80 = v3;  // cold
            if (v4 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
                u64 v7 = At<u64>(loc8, 0);  // cold
                if (v7 != 0) {  // cold
                    At<u64>(loc8, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // cold
                }
            }
        }
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7100D1A068;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        new (loc8) Result(CallbackOwner6BA024_AddCallback(r6, loc10));
        u64 v10 = At<u64>(loc8, 0);
        At<u64>(loc8, 0) = 0;
        u64 v11 = self->mUnk88;
        if (v11 != v10) {
            self->mUnk88 = v10;  // cold
            if (v11 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
                u64 v14 = At<u64>(loc8, 0);  // cold
                if (v14 != 0) {  // cold
                    At<u64>(loc8, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
                }
            }
        }
    }
    u8* r16 = (u8*)FindEntity360C68(v0, a1);
    if (r16 != 0) {
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7101336B2C;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        AddNamed(r16 + 0x280, 0x19ADF414, loc10);
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7101336BA4;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        AddNamed(r16 + 0x280, 0x8BC509F3, loc10);
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7101336C78;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        AddNamed(r16 + 0x280, 0x37E9FA9A, loc10);
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7101336D28;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        AddNamed(r16 + 0x280, 0xF460EC71, loc10);
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7101336DA0;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        AddNamed(r16 + 0x280, 0x8B24AC44, loc10);
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7101336EAC;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        AddNamed(r16 + 0x280, 0xE1DB0355, loc10);
    }
    u64 r23 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk98);
    u64 r24 = Fn_71007EF3BC(r23);
    At<void*>(loc10, 0) = self;
    At<void*>(loc10, 0x8) = G_7100AD2FD4;
    At<u64>(loc10, 0x10) = 0;
    At<u64>(loc10, 0x18) = 0;
    Fn_7100B2D9B0(r24, loc10);
}
