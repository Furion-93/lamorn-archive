// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100C16824[] __asm__("g_7100C16824");
extern u8 G_7100F8C418[] __asm__("g_7100F8C418");
extern u8 G_7100F8C4A8[] __asm__("g_7100F8C4A8");
extern u8 G_7100F8C4CC[] __asm__("g_7100F8C4CC");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
Result CallbackOwner6B9F5C_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6B9F5C11AddCallbackERK14InlineCallback");
u64 FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
Result LinkOwner837048_Append(u64, void*) __asm__("_ZN15LinkOwner8370486AppendEPK8LinkItem");

struct Obj9493C8 {
    u8 mPad00[0x20];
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
    u64 r0 = FindEntity42418C(v0, a1);
    if (r0 != 0) {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100C16824;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        IdCallbackOwner40DB38_Add(r0, loc0, 1);
    }
    u64 r2 = FindEntity4758B0(v0, a1);
    if (r2 != 0) {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100F8C418;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        AddCallback(r2, loc0);
    }
    u32 v1 = self->mUnk54;
    u8* t2 = (u8*)((u64)((u8*)a1 + 0x570160) + (((u64)v1 & 0x1FFFFull) << 4));
    u64 v2 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v2, 0x10))(v2);
    At<void*>(loc0, 0) = self;
    At<void*>(loc0, 0x8) = G_7100F8C4A8;
    At<u64>(loc0, 0x10) = 0;
    At<u64>(loc0, 0x18) = 0;
    new (loc38) Result(CallbackOwner6B9F5C_AddCallback(v2, loc0));
    u64 v5 = At<u64>(loc38, 0);
    At<u64>(loc38, 0) = 0;
    u64 v6 = self->mUnk38;
    if ((u8*)v6 != (u8*)v5) {
        self->mUnk38 = v5;  // cold
        if (v6 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
            u64 v9 = At<u64>(loc38, 0);  // cold
            if (v9 != 0) {  // cold
                At<u64>(loc38, 0) = 0;  // cold
                ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
            }
        }
    }
    u8* t5 = (u8*)((u64)((u8*)a1 + 0x570160) + (((u64)self->mUnk48 & 0x1FFFFull) << 4));
    u64 v13 = At<u64>(t5, 0);
    ((void (*)(u64))VtableEntry(v13, 0x10))(v13);
    At<void*>(loc0, 0) = self;
    At<void*>(loc0, 0x8) = G_7100F8C4CC;
    At<u64>(loc0, 0x10) = 0;
    At<u64>(loc0, 0x18) = 0;
    new (loc38) Result(LinkOwner837048_Append(v13, loc0));
    u64 v16 = At<u64>(loc38, 0);
    At<u64>(loc38, 0) = 0;
    u64 v17 = self->mUnk40;
    u64 m19;
    if ((u8*)v17 != (u8*)v16) {
        self->mUnk40 = v16;  // cold
        u64 m18;  // cold
        if (v17 == 0) {  // cold
            m18 = v17;  // cold
        } else {
            ((void (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
            u64 v20 = At<u64>(loc38, 0);  // cold
            u64 m16;  // cold
            if (v20 == 0) {  // cold
                m16 = v20;  // cold
            } else {
                At<u64>(loc38, 0) = 0;  // cold
                u8* v21 = At<u8*>(v20, 0);  // cold
                u64 r11 = ((u64 (*)(u64))At<u64>(v21, 0x8))(v20);  // cold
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
