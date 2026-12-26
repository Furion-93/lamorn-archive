// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100B5A0B8[] __asm__("g_7100B5A0B8");
extern u8 G_7100CB4AD8[] __asm__("g_7100CB4AD8");
extern u8 G_7101216898[] __asm__("g_7101216898");
extern u8 G_71012168A0[] __asm__("g_71012168A0");
extern u8 G_71012168A8[] __asm__("g_71012168A8");
extern u8 G_71012168C4[] __asm__("g_71012168C4");
extern u8 G_71012168FC[] __asm__("g_71012168FC");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_71006C5CEC(u64, void*) __asm__("Fn_71006C5CEC");
Result Fn_7100A85DDC(u64, void*) __asm__("Fn_7100A85DDC");
Result Fn_7100A85DE4(u64, void*) __asm__("Fn_7100A85DE4");
void Fn_7100A85DEC(u64, void*, u32) __asm__("Fn_7100A85DEC");
u64 CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");

struct ObjA85B58 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

u64 InitA85B58(ObjA85B58* self, u64 a1);

// 0x7100A85B58
u64 InitA85B58(ObjA85B58* self, u64 a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u8* v0 = (u8*)self->mUnk20;
    u8* v1 = At<u8*>(v0, 0x90);
    RemoveRegistryEntry(v1 + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (v2 != 0) {
        u32 t0 = self->mUnk1C & 0xF8u;
        u8* v4 = At<u8*>(v2, 0);
        u32 t1 = t0 == 0xD8u;
        u64 v5 = At<u64>(v4, 0x10);
        ((void (*)(u64, void*, u32))v5)(v2, (u8*)self + 0x40, (u64)t1);
    }
    u64 r2 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r2 != 0) {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100CB4AD8;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(ListenForScript(r2, loc0));
        u64 v7 = At<u64>(loc38, 0);
        At<u64>(loc38, 0) = 0;
        u64 v8 = self->mUnk80;
        if (v8 != v7) {
            self->mUnk80 = v7;  // cold
            if (v8 != 0) {  // cold
                u8* v9 = At<u8*>(v8, 0);  // cold
                ((void (*)(u64))At<u64>(v9, 0x8))(v8);  // cold
                u64 v11 = At<u64>(loc38, 0);  // cold
                if (v11 != 0) {  // cold
                    At<u64>(loc38, 0) = 0;  // cold
                    u8* v12 = At<u8*>(v11, 0);  // cold
                    u64 v13 = At<u64>(v12, 0x8);  // cold
                    ((void (*)(u64))v13)(v11);  // cold
                }
            }
        }
    }
    u64 r6 = FindEntity4EA1F0(self->mUnk20, a1);
    if (r6 != 0) {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100B5A0B8;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(Fn_7100A85DDC(r6, loc0));
        u64 v15 = At<u64>(loc38, 0);
        At<u64>(loc38, 0) = 0;
        u64 v16 = self->mUnk88;
        if (v16 != v15) {
            self->mUnk88 = v15;  // cold
            if (v16 != 0) {  // cold
                u8* v17 = At<u8*>(v16, 0);  // cold
                ((void (*)(u64))At<u64>(v17, 0x8))(v16);  // cold
                u64 v19 = At<u64>(loc38, 0);  // cold
                if (v19 != 0) {  // cold
                    At<u64>(loc38, 0) = 0;  // cold
                    u8* v20 = At<u8*>(v19, 0);  // cold
                    u64 v21 = At<u64>(v20, 0x8);  // cold
                    ((void (*)(u64))v21)(v19);  // cold
                }
            }
        }
        At<u64>(loc0, 0x10) = 0;
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_71012168A8;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(Fn_7100A85DE4(r6, loc0));
        u64 v22 = At<u64>(loc38, 0);
        At<u64>(loc38, 0) = 0;
        u64 v23 = self->mUnk90;
        if (v23 != v22) {
            self->mUnk90 = v22;  // cold
            if (v23 != 0) {  // cold
                u8* v24 = At<u8*>(v23, 0);  // cold
                u64 v25 = At<u64>(v24, 0x8);  // cold
                ((void (*)(u64))v25)(v23);  // cold
                u64 v26 = At<u64>(loc38, 0);  // cold
                if (v26 != 0) {  // cold
                    At<u64>(loc38, 0) = 0;  // cold
                    u64 v28 = (u64)VtableEntry(v26, 0x8);  // cold
                    ((void (*)(u64))v28)(v26);  // cold
                }
            }
        }
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_71012168C4;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(Fn_71006C5CEC(r6, loc0));
        u64 v29 = At<u64>(loc38, 0);
        At<u64>(loc38, 0) = 0;
        u64 v30 = self->mUnk98;
        if (v30 != v29) {
            self->mUnk98 = v29;  // cold
            if (v30 != 0) {  // cold
                u64 v32 = (u64)VtableEntry(v30, 0x8);  // cold
                ((void (*)(u64))v32)(v30);  // cold
                u64 v33 = At<u64>(loc38, 0);  // cold
                if (v33 != 0) {  // cold
                    At<u64>(loc38, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v33, 0x8))(v33);  // cold
                }
            }
        }
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_71012168FC;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        Fn_7100A85DEC(r6, loc0, 0);
    }
    u64 v36 = self->mUnk20;
    u64 r17 = FindEntity4758B0(v36, a1);
    u64 m42;
    if (r17 == 0) {
        m42 = r17;
    } else {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7101216898;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        AddCallback(r17, loc0);
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_71012168A0;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        u64 r19 = CallbackHolder3B00CC_AddCallback(r17, loc0);
        m42 = r19;
    }
    return m42;
}
