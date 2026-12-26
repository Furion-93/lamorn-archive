// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71001A9B84[] __asm__("g_71001A9B84");
extern u8 G_7100CEF294[] __asm__("g_7100CEF294");
extern u8 G_7100CEF354[] __asm__("g_7100CEF354");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44");
Result CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity67D918(u64, u64) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");

struct ObjCEF120 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u64 InitCEF120(ObjCEF120* self, u64 a1);

// 0x7100CEF120
u64 InitCEF120(ObjCEF120* self, u64 a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u64 r0 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r0 != 0) {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100CEF294;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(ListenForScript(r0, loc0));
        u64 v1 = At<u64>(loc38, 0);
        At<u64>(loc38, 0) = 0;
        u64 v2 = self->mUnk40;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk40 = v1;  // cold
            if (v2 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
                u64 v5 = At<u64>(loc38, 0);  // cold
                if (v5 != 0) {  // cold
                    At<u64>(loc38, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                }
            }
        }
        At<u64>(loc0, 0x10) = 0;
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_71001A9B84;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(Fn_71008C1F44(r0, loc0));
        u64 v8 = At<u64>(loc38, 0);
        At<u64>(loc38, 0) = 0;
        u64 v9 = self->mUnk48;
        if ((u8*)v9 != (u8*)v8) {
            self->mUnk48 = v8;  // cold
            if (v9 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
                u64 v12 = At<u64>(loc38, 0);  // cold
                if (v12 != 0) {  // cold
                    At<u64>(loc38, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
                }
            }
        }
    }
    u64 r7 = FindEntity67D918(self->mUnk20, a1);
    u64 m25;
    if (r7 == 0) {
        m25 = r7;
    } else {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100CEF354;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(CallbackOwner67DA60_AddCallback(r7, loc0));
        u64 v16 = At<u64>(loc38, 0);
        At<u64>(loc38, 0) = 0;
        u64 v17 = self->mUnk38;
        u64 m24;
        if ((u8*)v17 != (u8*)v16) {
            self->mUnk38 = v16;  // cold
            u64 m23;  // cold
            if (v17 == 0) {  // cold
                m23 = v17;  // cold
            } else {
                ((void (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
                u64 v20 = At<u64>(loc38, 0);  // cold
                u64 m21;  // cold
                if (v20 == 0) {  // cold
                    m21 = v20;  // cold
                } else {
                    At<u64>(loc38, 0) = 0;  // cold
                    u64 r10 = ((u64 (*)(u64))VtableEntry(v20, 0x8))(v20);  // cold
                    m21 = r10;  // cold
                }
                m23 = m21;  // cold
            }
            m24 = m23;  // cold
        } else {
            m24 = v17;
        }
        m25 = m24;
    }
    return m25;
}
