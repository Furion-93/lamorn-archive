// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71002C467C[] __asm__("g_71002C467C");
extern u8 G_7100BFBA00[] __asm__("g_7100BFBA00");
extern u8 G_7100BFCB1C[] __asm__("g_7100BFCB1C");
extern u8 G_7100F60948[] __asm__("g_7100F60948");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
Result CallbackOwner4CC270_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback");
Result CallbackOwner5F6D24_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5F6D2411AddCallbackERK14InlineCallback");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity53E2F0(u64, u64) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct Obj5F6A94 {
    u8 mPad00[0x1C];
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
    u64 r0 = FindEntity4758B0(v0, a1);
    if (r0 != 0) {
        At<void*>(loc20, 0) = self;
        At<void*>(loc20, 0x8) = G_7100F60948;
        At<u64>(loc20, 0x10) = 0;
        At<u64>(loc20, 0x18) = 0;
        AddCallback(r0, loc20);
    }
    u64 r2 = FindEntity42418C(v0, a1);
    if (r2 != 0) {
        At<void*>(loc20, 0) = self;
        At<void*>(loc20, 0x8) = G_7100BFBA00;
        At<u64>(loc20, 0x10) = 0;
        At<u64>(loc20, 0x18) = 0;
        IdCallbackOwner40DB38_Add(r2, loc20, 1);
    }
    u64 r4 = FindEntity5F6C40(v0, a1);
    if (r4 != 0) {
        At<void*>(loc20, 0) = self;
        At<void*>(loc20, 0x8) = G_7100BFCB1C;
        At<u64>(loc20, 0x10) = 0;
        At<u64>(loc20, 0x18) = 0;
        new (loc58) Result(CallbackOwner5F6D24_AddCallback(r4, loc20));
        u64 v1 = At<u64>(loc58, 0);
        At<u64>(loc58, 0) = 0;
        u64 v2 = self->mUnk40;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk40 = v1;  // cold
            if (v2 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
                u64 v5 = At<u64>(loc58, 0);  // cold
                if (v5 != 0) {  // cold
                    At<u64>(loc58, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                }
            }
        }
    }
    u64 r8 = FindEntity53E2F0(self->mUnk20, a1);
    u64 m27;
    if (r8 == 0) {
        RemoveRegistryEntry(At<u8*>((u8*)self->mUnk20, 0x90) + 0x3C0, (u8*)self + 0x80);  // cold
        u64 v11 = self->mUnk88;  // cold
        u64 m17;  // cold
        if (v11 == 0) {  // cold
            m17 = v11;  // cold
        } else {
            u32 t0 = self->mUnk1C & 0xF8u;  // cold
            u8* v13 = At<u8*>(v11, 0);  // cold
            u32 t1 = t0 == 0xD8u;  // cold
            u64 r10 = ((u64 (*)(u64, void*, u64))At<u64>(v13, 0x10))(v11, (u8*)self + 0x80, (u64)t1);  // cold
            m17 = r10;  // cold
        }
        m27 = m17;  // cold
    } else {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_71002C467C;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc20) Result(CallbackOwner4CC270_AddCallback(r8, loc0));
        u64 v15 = At<u64>(loc20, 0);
        At<u64>(loc20, 0) = 0;
        u64 v16 = self->mUnk38;
        u64 m26;
        if ((u8*)v16 != (u8*)v15) {
            self->mUnk38 = v15;  // cold
            u64 m25;  // cold
            if (v16 == 0) {  // cold
                m25 = v16;  // cold
            } else {
                ((void (*)(u64))VtableEntry(v16, 0x8))(v16);  // cold
                u64 v19 = At<u64>(loc20, 0);  // cold
                u64 m23;  // cold
                if (v19 == 0) {  // cold
                    m23 = v19;  // cold
                } else {
                    At<u64>(loc20, 0) = 0;  // cold
                    u64 r13 = ((u64 (*)(u64))VtableEntry(v19, 0x8))(v19);  // cold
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
