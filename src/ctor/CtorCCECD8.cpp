// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101243654[] __asm__("g_7101243654");
extern u8 G_7101243908[] __asm__("g_7101243908");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
Result Fn_710068308C(void*, void*) __asm__("Fn_710068308C") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;

struct ObjCCECD8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
};

u64 InitCCECD8(ObjCCECD8* self, u8* a1);

// 0x7100CCECD8
u64 InitCCECD8(ObjCCECD8* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u8* v0 = (u8*)self->mUnk20;
    u8* v1 = At<u8*>(v0, 0x90);
    RemoveRegistryEntry(v1 + 0xEC0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (v2 != 0) {
        u32 v3 = self->mUnk1C;
        u32 t0 = v3 & 0xF8u;
        u8* v4 = At<u8*>(v2, 0);
        u32 t1 = t0 == 0xD8u;
        u64 v5 = At<u64>(v4, 0x10);
        ((void (*)(u64, void*, u64))v5)(v2, (u8*)self + 0x40, (u64)t1);
    }
    u8* v6 = (u8*)self->mUnk20;
    u8* v7 = At<u8*>(v6, 0x90);
    RemoveRegistryEntry(v7 + 0x2C0, (u8*)self + 0x80);
    u64 v8 = self->mUnk88;
    if (v8 != 0) {
        u32 v9 = self->mUnk1C;
        u32 t2 = v9 & 0xF8u;
        u8* v10 = At<u8*>(v8, 0);
        u32 t3 = t2 == 0xD8u;
        u64 v11 = At<u64>(v10, 0x10);
        ((void (*)(u64, void*, u64))v11)(v8, (u8*)self + 0x80, (u64)t3);
    }
    u8* v12 = At<u8*>(a1, 0x30);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7101243654;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    new (frame + 0x38) Result(Fn_710074EA38(v12 + 0x48, frame));
    u64 v13 = At<u64>(frame, 0x38);
    At<u64>(frame, 0x38) = 0;
    u64 v14 = self->mUnkC0;
    if ((u8*)v14 != (u8*)v13) {
        self->mUnkC0 = v13;
        if (v14 != 0) {
            u8* v15 = At<u8*>(v14, 0);
            u64 v16 = At<u64>(v15, 0x8);
            ((void (*)(u64))v16)(v14);
            u64 v17 = At<u64>(frame, 0x38);
            if (v17 != 0) {
                At<u64>(frame, 0x38) = 0;
                u8* v18 = At<u8*>(v17, 0);
                u64 v19 = At<u64>(v18, 0x8);
                ((void (*)(u64))v19)(v17);
            }
        }
    }
    u8* v20 = At<u8*>(a1, 0x30);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7101243908;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    new (frame + 0x38) Result(Fn_710068308C(v20 + 0xA8, frame));
    u64 v21 = At<u64>(frame, 0x38);
    At<u64>(frame, 0x38) = 0;
    u64 v22 = self->mUnkC8;
    u64 m14;
    if ((u8*)v22 != (u8*)v21) {
        self->mUnkC8 = v21;
        u64 m12;
        if (v22 == 0) {
            m12 = v22;
        } else {
            u8* v23 = At<u8*>(v22, 0);
            u64 v24 = At<u64>(v23, 0x8);
            ((void (*)(u64))v24)(v22);
            u64 v25 = At<u64>(frame, 0x38);
            u64 m10;
            if (v25 == 0) {
                m10 = v25;
            } else {
                At<u64>(frame, 0x38) = 0;
                u8* v26 = At<u8*>(v25, 0);
                u64 v27 = At<u64>(v26, 0x8);
                u64 r9 = ((u64 (*)(u64))v27)(v25);
                m10 = r9;
            }
            m12 = m10;
        }
        m14 = m12;
    } else {
        m14 = v22;
    }
    return m14;
}
