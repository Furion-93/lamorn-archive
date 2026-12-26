// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100CEFE8C[] __asm__("g_7100CEFE8C");
extern u8 G_710129D9EC[] __asm__("g_710129D9EC");
extern u8 G_710129DA10[] __asm__("g_710129DA10");
u64 Fn_7100216C04(u64) __asm__("Fn_7100216C04");
u64 Fn_7100216C10(u64, void*, f32) __asm__("Fn_7100216C10");
u64 GetWorld(void*) __asm__("Fn_710027F33C");
u64 GetVariables(u64) __asm__("Fn_710027F348");
Result MakeEmpty() __asm__("Fn_7100569364");
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C");
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
Result Fn_7100B6490C(u64, void*) __asm__("Fn_7100B6490C");
Result CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback");
u64 FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity5D2A20(u64, void*) __asm__("_Z16FindEntity5D2A20RK8ParamSetP11EntityWorld");
u64 FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");

struct ObjB64698 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 InitB64698(ObjB64698* self, u8* a1);

// 0x7100B64698
u64 InitB64698(ObjB64698* self, u8* a1) {
    alignas(8) u8 loc38[0x78];
    alignas(8) u8 loc30[0x8];
    alignas(16) u8 loc20[0x10];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    u64 r0 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r0 != 0) {
        u8* r1 = (u8*)Fn_7100216C04(r0);
        u64 v1 = At<u64>(r1, 0x8);
        new (loc38 + 0x60) Result(MakeEmpty());
        new (loc30) Result(MakeEmpty());
        new (loc20 + 0x8) Result(MakeEmpty());
        new (loc20) Result(MakeEmpty());
        new (loc18) Result(MakeEmpty());
        new (loc10) Result(MakeEmpty());
        new (loc8) Result(MakeEmpty());
        new (loc0) Result(MakeEmpty());
        u32 v2 = At<u32>(loc38, 0x60);
        u32 v3 = At<u32>(loc38, 0x64);
        At<u32>(loc38, 0x8) = v2;
        At<u32>(loc38, 0xC) = v3;
        u32 v4 = At<u32>(loc30, 0);
        u32 v5 = At<u32>(loc30, 0x4);
        At<u32>(loc38, 0x10) = v4;
        At<u32>(loc38, 0x14) = v5;
        u32 v6 = At<u32>(loc20, 0x8);
        u32 v7 = At<u32>(loc20, 0xC);
        At<u32>(loc38, 0x18) = v6;
        At<u32>(loc38, 0x1C) = v7;
        u32 v8 = At<u32>(loc20, 0);
        u32 v9 = At<u32>(loc20, 0x4);
        At<u32>(loc38, 0x20) = v8;
        At<u32>(loc38, 0x24) = v9;
        u32 v10 = At<u32>(loc18, 0);
        u32 v11 = At<u32>(loc18, 0x4);
        At<u32>(loc38, 0x28) = v10;
        At<u32>(loc38, 0x2C) = v11;
        u32 v12 = At<u32>(loc10, 0);
        u32 v13 = At<u32>(loc10, 0x4);
        At<u32>(loc38, 0x30) = v12;
        At<u32>(loc38, 0x34) = v13;
        u32 v14 = At<u32>(loc8, 0);
        u32 v15 = At<u32>(loc8, 0x4);
        At<u32>(loc38, 0x38) = v14;
        At<u32>(loc38, 0x3C) = v15;
        u32 v16 = At<u32>(loc0, 0);
        u32 v17 = At<u32>(loc0, 0x4);
        At<u32>(loc38, 0x40) = v16;
        At<u32>(loc38, 0x44) = v17;
        At<u32>(loc38, 0) = 0x1E56B56;
        At<u32>(loc38, 0x4) = 8;
        u64 r10 = Fn_7100216C10(v1, loc38, 100.0f);
        u64 t0 = r10 >> 32;
        if (!((u32)((u32)t0 + 1) == 0)) {
            self->mUnk48 = (u32)t0;
        }
    }
    u64 r11 = Fn_710074EB60(self, (u8*)a1 + 0x38, 0x89CF83EE);
    if (r11 != 0) {
        At<void*>(loc38, 0) = self;
        At<void*>(loc38, 0x8) = G_7100CEFE8C;
        At<u64>(loc38, 0x10) = 0;
        At<u64>(loc38, 0x18) = 0;
        new (loc38 + 0x60) Result(Fn_7100619D7C(r11, loc38));
        u64 v18 = At<u64>(loc38, 0x60);
        At<u64>(loc38, 0x60) = 0;
        u64 v19 = self->mUnk58;
        if (v19 != v18) {
            self->mUnk58 = v18;  // cold
            if (v19 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v19, 0x8))(v19);  // cold
                u64 v22 = At<u64>(loc38, 0x60);  // cold
                if (v22 != 0) {  // cold
                    At<u64>(loc38, 0x60) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v22, 0x8))(v22);  // cold
                }
            }
        }
    }
    u64 r15 = FindEntity67D918(self->mUnk20, a1);
    if (r15 == 0) {
        u64 r16 = GetWorld(a1);  // cold
        u64 r17 = GetVariables(r16);  // cold
        At<void*>(loc38, 0) = self;  // cold
        At<void*>(loc38, 0x8) = G_710129DA10;  // cold
        At<u64>(loc38, 0x10) = 0;  // cold
        At<u64>(loc38, 0x18) = 0;  // cold
        new (loc38 + 0x60) Result(Fn_7100B6490C(r17, loc38));  // cold
        u64 v26 = At<u64>(loc38, 0x60);  // cold
        At<u64>(loc38, 0x60) = 0;  // cold
        u64 v27 = self->mUnk60;  // cold
        if (v27 != v26) {  // cold
            self->mUnk60 = v26;  // cold
            if (v27 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v27, 0x8))(v27);  // cold
                u64 v30 = At<u64>(loc38, 0x60);  // cold
                if (v30 != 0) {  // cold
                    At<u64>(loc38, 0x60) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v30, 0x8))(v30);  // cold
                }
            }
        }
    } else {
        At<void*>(loc38, 0) = self;
        At<void*>(loc38, 0x8) = G_710129D9EC;
        At<u64>(loc38, 0x10) = 0;
        At<u64>(loc38, 0x18) = 0;
        new (loc38 + 0x60) Result(CallbackOwner67DA60_AddCallback(r15, loc38));
        u64 v33 = At<u64>(loc38, 0x60);
        At<u64>(loc38, 0x60) = 0;
        u64 v34 = self->mUnk50;
        if (v34 != v33) {
            self->mUnk50 = v33;  // cold
            if (v34 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v34, 0x8))(v34);  // cold
                u64 v37 = At<u64>(loc38, 0x60);  // cold
                if (v37 != 0) {  // cold
                    At<u64>(loc38, 0x60) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v37, 0x8))(v37);  // cold
                }
            }
        }
    }
    u8* t1 = (u8*)((u64)(a1) + 0x6F0270ull);
    u64 v40 = At<u64>(t1, 0);
    u64 r24 = ((u64 (*)(u64, void*))VtableEntry(v40, 0xD0))(v40, (u8*)self + 0x38);
    u64 v43 = self->mUnk40;
    u64 m30;
    if (v43 == 0) {
        m30 = r24;
    } else {
        u64 r25 = FindEntity5D2A20(self->mUnk20, a1);
        u64 m28;
        if (r25 == 0) {
            m28 = r25;
        } else {
            u64 v45 = self->mUnk40;
            u64 r26 = ((u64 (*)(u64, void*))VtableEntry(v45, 0x10))(v45, (u8*)r25 + 0x18);
            m28 = r26;
        }
        m30 = m28;
    }
    return m30;
}
