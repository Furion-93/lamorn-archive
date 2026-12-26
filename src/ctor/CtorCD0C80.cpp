// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100CD0D94[] __asm__("g_7100CD0D94");
extern u8 G_7100CD0F04[] __asm__("g_7100CD0F04");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
u64 Fn_71008A3E60(u64, u64, void*) __asm__("Fn_71008A3E60") NOCAPTURE;
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");

struct ObjCD0C80 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0xC];
    u8 mUnk94;  // 0x94
};

u64 InitCD0C80(ObjCD0C80* self, u64 a1);

// 0x7100CD0C80
u64 InitCD0C80(ObjCD0C80* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    RemoveRegistryEntry(At<u8*>(self->mUnk20, 0x90) + 0x1C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (v2 != 0) {
        u32 v3 = self->mUnk94;
        u32 t0 = self->mUnk1C & 0xF8u;
        u64 v5 = At<u64>(v2, 0);
        u32 t1 = (u32)((v3 != 0 && t0 == 0xD8u) ? 1 : 0);
        ((void (*)(u64, void*, u64))At<u64>(v5, 0x10))(v2, (u8*)self + 0x40, (u64)t1);
    }
    u64 r2 = FindEntity4EA0D0(self->mUnk20, a1);
    u64 m8;
    if (r2 == 0) {
        m8 = r2;
    } else {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100CD0D94;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(ListenForScript(r2, frame));
        u64 v8 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v9 = self->mUnk80;
        if (v9 != v8) {
            self->mUnk80 = v8;
            if (v9 != 0) {
                ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
                u64 v12 = At<u64>(frame, 0x38);
                if (v12 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
                }
            }
        }
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100CD0F04;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        u64 r6 = Fn_71008A3E60(r2, 0x2B726F4, frame);
        m8 = r6;
    }
    return m8;
}
