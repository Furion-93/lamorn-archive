// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71005A734C[] __asm__("g_71005A734C");
extern u8 G_7100CB7CD8[] __asm__("g_7100CB7CD8");
extern u8 G_710121B82C[] __asm__("g_710121B82C");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_71006C5CEC(u64, void*) __asm__("Fn_71006C5CEC") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
void Fn_7100AB4B28(void*) __asm__("Fn_7100AB4B28");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");

struct ObjAB4980 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x28];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
};

void InitAB4980(ObjAB4980* self, u64 a1);

// 0x7100AB4980
void InitAB4980(ObjAB4980* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk20;
    u64 r0 = FindEntity4EA0D0(v0, a1);
    if (r0 != 0) {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100CB7CD8;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(ListenForScript(r0, loc8));
        u64 v1 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        u64 v2 = self->mUnk38;
        if (v2 != v1) {
            self->mUnk38 = v1;
            if (v2 != 0) {
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
                u64 v5 = At<u64>(loc8, 0x20);
                if (v5 != 0) {
                    At<u64>(loc8, 0x20) = 0;
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
                }
            }
        }
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_710121B82C;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(Fn_71008C1F44(r0, loc8));
        u64 v8 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        u64 v9 = self->mUnk40;
        if (v9 != v8) {
            self->mUnk40 = v8;
            if (v9 != 0) {
                ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
                u64 v12 = At<u64>(loc8, 0x20);
                if (v12 != 0) {
                    At<u64>(loc8, 0x20) = 0;
                    ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
                }
            }
        }
    }
    u64 r7 = FindEntity4EA1F0(v0, a1);
    if (r7 != 0) {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_71005A734C;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(Fn_71006C5CEC(r7, loc8));
        u64 v15 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        u64 v16 = self->mUnk48;
        if (v16 != v15) {
            self->mUnk48 = v15;
            if (v16 != 0) {
                ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
                u64 v19 = At<u64>(loc8, 0x20);
                if (v19 != 0) {
                    At<u64>(loc8, 0x20) = 0;
                    ((void (*)(u64))VtableEntry(v19, 0x8))(v19);
                }
            }
        }
    }
    Fn_7100AB4B28(self);
    u64 v22 = self->mUnk78;
    ((void (*)(u64, f32))VtableEntry(v22, 0x38))(v22, 0.0f);
    u64 v25 = self->mUnk88;
    ((void (*)(u64, f32))VtableEntry(v25, 0x38))(v25, 0.0f);
}
