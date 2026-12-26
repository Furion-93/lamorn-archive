// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100247C74[] __asm__("g_7100247C74");
extern u8 G_7100CB6078[] __asm__("g_7100CB6078");
extern u8 G_7100CB61E0[] __asm__("g_7100CB61E0");
extern u8 G_7101218CBC[] __asm__("g_7101218CBC");
extern u8 G_7101219108[] __asm__("g_7101219108");
extern u8 G_7101219140[] __asm__("g_7101219140");
extern u8 G_7101219184[] __asm__("g_7101219184");
extern u32 G_71019EF1D0 __asm__("g_71019EF1D0");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
Result Fn_71007BF9E0(u64, void*) __asm__("Fn_71007BF9E0") NOCAPTURE;
Result Fn_710091BA24(void*, void*) __asm__("Fn_710091BA24") NOCAPTURE;
void Fn_7100A5F834(void*, void*) __asm__("Fn_7100A5F834");
void Fn_CallbackHolder3B00CC_AddCallback(u64,
                                         void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
u64 FindEntityOnce8368A0(u64, void*) __asm__("_Z20FindEntityOnce8368A0RK8ParamSetP11EntityWorld");

struct ObjA5F53C {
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
    u64 mUnkA0;  // 0xA0
};

void InitA5F53C(ObjA5F53C* self, u8* a1);

// 0x7100A5F53C
void InitA5F53C(ObjA5F53C* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u8* v0 = At<u8*>(a1, 0x30);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7101218CBC;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    new (frame + 0x38) Result(Fn_710074EA38(v0 + 0x48, frame));
    u64 v1 = At<u64>(frame, 0x38);
    At<u64>(frame, 0x38) = 0;
    u64 v2 = self->mUnkA0;
    if (v2 != v1) {
        self->mUnkA0 = v1;
        if (v2 != 0) {
            u64 v4 = (u64)VtableEntry(v2, 0x8);
            ((void (*)(u64))v4)(v2);
            u64 v5 = At<u64>(frame, 0x38);
            if (v5 != 0) {
                At<u64>(frame, 0x38) = 0;
                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
            }
        }
    }
    u32 v8 = G_71019EF1D0;
    u64 r3 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v8);
    if (r3 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100CB6078;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_7100619D7C(r3, frame));
        u64 v9 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v10 = self->mUnk90;
        if (v10 != v9) {
            self->mUnk90 = v9;
            if (v10 != 0) {
                u64 v12 = (u64)VtableEntry(v10, 0x8);
                ((void (*)(u64))v12)(v10);
                u64 v13 = At<u64>(frame, 0x38);
                if (v13 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                }
            }
        }
    }
    u64 v16 = self->mUnk20;
    u64 r7 = FindEntity4EA0D0(v16, a1);
    if (r7 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100CB61E0;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(ListenForScript(r7, frame));
        u64 v17 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v18 = self->mUnk98;
        if (v18 != v17) {
            self->mUnk98 = v17;
            if (v18 != 0) {
                u64 v20 = (u64)VtableEntry(v18, 0x8);
                ((void (*)(u64))v20)(v18);
                u64 v21 = At<u64>(frame, 0x38);
                if (v21 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v21, 0x8))(v21);
                }
            }
        }
    }
    u64 v24 = self->mUnk20;
    u64 r11 = FindEntity4758B0(v24, a1);
    if (r11 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7101219108;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        AddCallback(r11, frame);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7101219140;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_CallbackHolder3B00CC_AddCallback(r11, frame);
    }
    u64 v25 = self->mUnk20;
    u8* r14 = (u8*)FindEntity67D918(v25, a1);
    if (r14 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100247C74;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_710091BA24(r14 + 0x8C8, frame));
        u64 v26 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v27 = self->mUnk88;
        if (v27 != v26) {
            self->mUnk88 = v26;
            if (v27 != 0) {
                u8* v28 = At<u8*>(v27, 0);
                u64 v29 = At<u64>(v28, 0x8);
                ((void (*)(u64))v29)(v27);
                u64 v30 = At<u64>(frame, 0x38);
                if (v30 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    u64 v32 = (u64)VtableEntry(v30, 0x8);
                    ((void (*)(u64))v32)(v30);
                }
            }
        }
    }
    u64 v33 = self->mUnk20;
    u64 r18 = FindEntityOnce8368A0(v33, a1);
    if (r18 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7101219184;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_71007BF9E0(r18, frame));
        u64 v34 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v35 = self->mUnk80;
        if (v35 != v34) {
            self->mUnk80 = v34;
            if (v35 != 0) {
                u8* v36 = At<u8*>(v35, 0);
                u64 v37 = At<u64>(v36, 0x8);
                ((void (*)(u64))v37)(v35);
                u64 v38 = At<u64>(frame, 0x38);
                if (v38 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    u64 v40 = (u64)VtableEntry(v38, 0x8);
                    ((void (*)(u64))v40)(v38);
                }
            }
        }
    }
    u8* v41 = (u8*)self->mUnk20;
    RemoveRegistryEntry(At<u8*>(v41, 0x90) + 0x2C0, (u8*)self + 0x40);
    u64 v43 = self->mUnk48;
    if (v43 != 0) {
        u32 v44 = self->mUnk1C;
        u32 t0 = v44 & 0xF8u;
        u8* v45 = At<u8*>(v43, 0);
        u32 t1 = t0 == 0xD8u;
        ((void (*)(u64, void*, u64))At<u64>(v45, 0x10))(v43, (u8*)self + 0x40, (u64)t1);
    }
    Fn_7100A5F834(self, a1);
}
