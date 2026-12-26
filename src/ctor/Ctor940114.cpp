// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100C02270[] __asm__("g_7100C02270");
extern u8 G_7100F675D0[] __asm__("g_7100F675D0");
extern u8 G_7100F675F0[] __asm__("g_7100F675F0");
extern u8 G_7100F67630[] __asm__("g_7100F67630");
extern u8 G_7100F67668[] __asm__("g_7100F67668");
extern u8 G_7100F6802C[] __asm__("g_7100F6802C");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
void Fn_71009406B8(u64, void*) __asm__("Fn_71009406B8") NOCAPTURE;
void Fn_7100A96C08(u64, void*) __asm__("Fn_7100A96C08") NOCAPTURE;
Result Fn_CallbackOwner6B9F5C_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6B9F5C11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 CastEntity673A64(u64) __asm__("_Z16CastEntity673A64P10EntityBase");
u64 FindCastEntity7142E0(u64, u64) __asm__("_Z20FindCastEntity7142E0RK8ParamSetP11EntityWorld");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity71439C(u64, u64) __asm__("_Z16FindEntity71439CRK8ParamSetP11EntityWorld");
u64 GetParamE860F513(u64) __asm__("_Z16GetParamE860F513PK8ParamSet");
void Fn_IdCallbackOwner40DB38_Add(u64, void*,
                                  u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;
void Fn_OwnerA96B0C_Apply(u64, void*) __asm__("_ZN11OwnerA96B0C5ApplyEPv") NOCAPTURE;
Result Fn_SubscribeCallback5F55E0(u64, void*, u64,
                                  void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130") NOCAPTURE;

struct Obj940114 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x34];
    u32 mUnk7C;  // 0x7C
};

u64 Fn_7100940114(Obj940114* self, u64 a1) __asm__("Fn_7100940114");

// 0x7100940114
u64 Fn_7100940114(Obj940114* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    u64 r0 = FindEntity4758B0(v0, a1);
    if (r0 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100F675D0;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        AddCallback(r0, frame);
    }
    u64 r2 = FindEntity42418C(v0, a1);
    if (r2 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100C02270;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_IdCallbackOwner40DB38_Add(r2, frame, 1);
    }
    u64 r4 = FindCastEntity7142E0(v0, a1);
    if (r4 != 0) {
        At<void*>(frame, 0) = self;  // cold
        At<void*>(frame, 0x8) = G_7100F67630;  // cold
        At<u64>(frame, 0x10) = 0;  // cold
        At<u64>(frame, 0x18) = 0;  // cold
        Fn_OwnerA96B0C_Apply(r4, frame);  // cold
        At<void*>(frame, 0) = self;  // cold
        At<void*>(frame, 0x8) = G_7100F67668;  // cold
        At<u64>(frame, 0x10) = 0;  // cold
        At<u64>(frame, 0x18) = 0;  // cold
        Fn_71009406B8(r4, frame);  // cold
        u64 r7 = FindEntity71439C(v0, a1);  // cold
        if (r7 != 0) {  // cold
            At<void*>(frame, 0) = self;  // cold
            At<void*>(frame, 0x8) = G_7100F67630;  // cold
            At<u64>(frame, 0x10) = 0;  // cold
            At<u64>(frame, 0x18) = 0;  // cold
            Fn_7100A96C08(r7, frame);  // cold
        }
    } else {
        u64 r9 = GetParamE860F513(v0);
        if (!((u32)((u32)r9 + 1) == 0)) {
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_7100F675F0;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            new (frame + 0x38) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)(u32)r9, frame));
            u64 v1 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x38) = 0;
            u64 v2 = self->mUnk40;
            if (v2 != v1) {
                self->mUnk40 = v1;  // warm 1
                if (v2 != 0) {  // warm 1
                    ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // warm 1
                    u64 v5 = At<u64>(frame, 0x38);  // warm 1
                    if (v5 != 0) {  // warm 1
                        At<u64>(frame, 0x38) = 0;  // warm 1
                        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // warm 1
                    }
                }
            }
        }
    }
    u32 v8 = self->mUnk7C;
    u64 m58;
    if ((u32)(v8 + 1) == 0) {
        goto tail0;  // warm 1
    }
    {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v8 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v9 = At<u64>(t2, 0);
        if (v9 == 0) {
            goto tail0;  // warm 1
        }
        if (At<u32>(v9, 0x18) != v8) {
            goto tail0;  // warm 1
        }
        if ((At<u8>(v9, 0x1C) & 6) != 2) {
            goto tail0;  // warm 1
        }
        m58 = v9;
        goto tail2;
    }
    tail0:;
    {
        m58 = 0;
    }
    tail2:;
    u64 r13 = CastEntity673A64(m58);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7100F6802C;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    new (frame + 0x38) Result(Fn_CallbackOwner6B9F5C_AddCallback(r13, frame));
    u64 v12 = At<u64>(frame, 0x38);
    At<u64>(frame, 0x38) = 0;
    u64 v13 = self->mUnk38;
    u64 m79;
    if (v13 != v12) {
        self->mUnk38 = v12;  // warm 1
        u64 m72;  // warm 1
        if (v13 == 0) {  // warm 1
            m72 = v13;  // warm 1
        } else {
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // warm 1
            u64 v16 = At<u64>(frame, 0x38);  // warm 1
            u64 m66;  // warm 1
            if (v16 == 0) {  // warm 1
                m66 = v16;  // warm 1
            } else {
                At<u64>(frame, 0x38) = 0;  // warm 1
                u64 r16 = ((u64 (*)(u64))VtableEntry(v16, 0x8))(v16);  // warm 1
                m66 = r16;  // warm 1
            }
            m72 = m66;  // warm 1
        }
        m79 = m72;  // warm 1
    } else {
        m79 = v13;
    }
    return m79;
}
