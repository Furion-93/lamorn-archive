// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71005DD118[] __asm__("g_71005DD118");
extern u8 G_7100CD36A8[] __asm__("g_7100CD36A8");
extern u8 G_7100CD36F8[] __asm__("g_7100CD36F8");
extern u8 G_7101253238[] __asm__("g_7101253238");
extern u8 G_7101253254[] __asm__("g_7101253254");
extern u8 G_710125342C[] __asm__("g_710125342C");
extern u32 G_7101A18BA8 __asm__("g_7101A18BA8");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
u64 Fn_71009C9750(u64, void*) __asm__("Fn_71009C9750");
Result Fn_7100A555C4(void*, void*) __asm__("Fn_7100A555C4") NOCAPTURE;
void Fn_CallbackHolder3B00CC_AddCallback(u64,
                                         void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity64EF24(u64, void*) __asm__("_Z16FindEntity64EF24RK8ParamSetP11EntityWorld");
u64 FindTypedEntity7DF2C8(u64, void*) __asm__("_Z21FindTypedEntity7DF2C8RK8ParamSetP11EntityWorld");
Result Fn_LinkOwner881FE0_Append(u64, void*) __asm__("_ZN15LinkOwner881FE06AppendEPK8LinkItem") NOCAPTURE;

struct ObjA55348 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x30];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x60];
    u32 mUnkF0;  // 0xF0
};

u64 InitA55348(ObjA55348* self, u8* a1);

// 0x7100A55348
u64 InitA55348(ObjA55348* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 r0 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r0 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100CD36A8;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(ListenForScript(r0, frame));
        u64 v1 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v2 = self->mUnk38;
        if (v2 != v1) {
            self->mUnk38 = v1;
            if (v2 != 0) {
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
                u64 v5 = At<u64>(frame, 0x38);
                if (v5 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
                }
            }
        }
    }
    u64 r4 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)G_7101A18BA8);
    if (r4 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100CD36F8;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_7100619D7C(r4, frame));
        u64 v9 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v10 = self->mUnk40;
        if (v10 != v9) {
            self->mUnk40 = v9;
            if (v10 != 0) {
                ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
                u64 v13 = At<u64>(frame, 0x38);
                if (v13 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                }
            }
        }
    }
    u8* r8 = (u8*)FindEntity64EF24(self->mUnk20, a1);
    if (r8 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7101253238;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_7100A555C4(r8 + 0x128, frame));
        u64 v17 = At<u64>(frame, 0x38);
        u64 v18 = self->mUnk48;
        if (v18 != v17) {
            self->mUnk48 = v17;
            if (v18 != 0) {
                ((void (*)(u64))VtableEntry(v18, 0x8))(v18);
            }
        }
    }
    u64 r11 = FindTypedEntity7DF2C8(self->mUnk20, a1);
    if (r11 != 0) {
        u64 r12 = Fn_71009C9750(r11, (u8*)a1 + 0x38);
        if (r12 != 0) {
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_7101253254;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            new (frame + 0x38) Result(Fn_LinkOwner881FE0_Append(r12, frame));
            u64 v22 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x38) = 0;
            u64 v23 = self->mUnk50;
            if (v23 != v22) {
                self->mUnk50 = v22;
                if (v23 != 0) {
                    ((void (*)(u64))VtableEntry(v23, 0x8))(v23);
                    u64 v26 = At<u64>(frame, 0x38);
                    if (v26 != 0) {
                        At<u64>(frame, 0x38) = 0;
                        ((void (*)(u64))VtableEntry(v26, 0x8))(v26);
                    }
                }
            }
        }
    }
    u64 r16 = FindEntity4758B0(self->mUnk20, a1);
    if (r16 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_710125342C;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        AddCallback(r16, frame);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_71005DD118;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_CallbackHolder3B00CC_AddCallback(r16, frame);
    }
    RemoveRegistryEntry(At<u8*>((u8*)self->mUnk20, 0x90) + 0x6C0, (u8*)self + 0x80);
    u64 v32 = self->mUnk88;
    u64 m35;
    if (v32 == 0) {
        m35 = v32;
    } else {
        u32 t0 = self->mUnk1C & 0xF8u;
        u32 v34 = self->mUnkF0;
        u8* v35 = At<u8*>(v32, 0);
        u32 t1 = (u32)(((t0 == 0xD8u) ? (u32)(v34 + 1) != 0 : 0) ? 1 : 0);
        u64 r20 = ((u64 (*)(u64, void*, u64))At<u64>(v35, 0x10))(v32, (u8*)self + 0x80, (u64)t1);
        m35 = r20;
    }
    return m35;
}
