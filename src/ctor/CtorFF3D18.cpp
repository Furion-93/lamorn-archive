// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100FF4174[] __asm__("g_7100FF4174");
extern u8 G_7100FF41BC[] __asm__("g_7100FF41BC");
extern u8 gLoader[] __asm__("g_7101874E00");
void Fn_71001C8F68(void*, u64, u64, void*) __asm__("Fn_71001C8F68") NOCAPTURE;
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u64 Fn_71008E3698(void*, u64, u64) __asm__("Fn_71008E3698");
u64 Fn_7100E65708() __asm__("Fn_7100E65708");
Result CallWithSbo(void*, u64, u64, void*, f32) __asm__("Fn_7100F010F4") NOCAPTURE;
Result Fn_7100F0124C(void*, u64, u64, void*, f32) __asm__("Fn_7100F0124C") NOCAPTURE;
void Fn_InitEntry534318(void*, u64, void*, u64,
                        u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv") NOCAPTURE;
void SlotOwner27BFCC_CloseAll(void*, u64) __asm__("_ZN15SlotOwner27BFCC8CloseAllEPv");

struct ObjFF3D18 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    f32 mUnk84;  // 0x84
    u8 mPad88[0x18];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x58];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

void InitFF3D18(ObjFF3D18* self, u64 a1);

// 0x7100FF3D18
void InitFF3D18(ObjFF3D18* self, u64 a1) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnkA0;
    u64 v1 = self->mUnkA8;
    u64 m16;
    if ((v0 | v1) == 0) {
        m16 = (u64)self;
    } else {
        u64 r0 = Fn_7100E65708();
        u64 r1 = ContextOf(self->mUnk20);
        Fn_InitEntry534318(frame + 0x40, (u64)(u32)r0, (u8*)self + 0xA0, r1, 0);
        u64 v3 = self->mUnk108;
        if (v3 != 0) {
            self->mUnk108 = 0;
            ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
        }
        u64 v6 = self->mUnk110;
        if (v6 != 0) {
            self->mUnk110 = 0;
            ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
        }
        SlotOwner27BFCC_CloseAll((u8*)self + 0xB0, a1);
        Fn_71001C8F68((u8*)self + 0xB0, a1, At<u64>(gLoader, 0), frame + 0x40);
        u8* v10 = (u8*)self->mUnk30;
        f32 v11 = self->mUnk84;
        At<u64>(frame, 0x30) = 0;
        At<u64>(frame, 0x38) = 0;
        f32 v12 = At<f32>(v10, 0x48);
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100FF4174;
        f32 t1 = -v12;
        f32 t2 = ((v11 < t1) ? v11 < 0.0f : 0) ? v11 : t1;
        new (frame + 0x78) Result(CallWithSbo((u8*)self + 0xB0, a1, 0, frame + 0x20, t2));
        u64 v13 = At<u64>(frame, 0x78);
        At<u64>(frame, 0x78) = 0;
        u64 v14 = self->mUnk108;
        if (v14 != v13) {
            self->mUnk108 = v13;
            if (v14 != 0) {
                ((void (*)(u64))VtableEntry(v14, 0x8))(v14);
                u64 v17 = At<u64>(frame, 0x78);
                if (v17 != 0) {
                    At<u64>(frame, 0x78) = 0;
                    ((void (*)(u64))VtableEntry(v17, 0x8))(v17);
                }
            }
        }
        u8* v20 = (u8*)self->mUnk30;
        f32 v21 = self->mUnk84;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        f32 t3 = -At<f32>(v20, 0x48);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100FF41BC;
        f32 t4 = ((v21 < t3) ? v21 < 0.0f : 0) ? v21 : t3;
        new (frame + 0x78) Result(Fn_7100F0124C((u8*)self + 0xB0, a1, 4, frame, t4));
        u64 v23 = At<u64>(frame, 0x78);
        At<u64>(frame, 0x78) = 0;
        u64 v24 = self->mUnk110;
        if (v24 != v23) {
            self->mUnk110 = v23;
            if (v24 != 0) {
                ((void (*)(u64))VtableEntry(v24, 0x8))(v24);
                u64 v27 = At<u64>(frame, 0x78);
                if (v27 != 0) {
                    At<u64>(frame, 0x78) = 0;
                    ((void (*)(u64))VtableEntry(v27, 0x8))(v27);
                }
            }
        }
        u64 r13 = Fn_71008E3698((u8*)self + 0xB0, a1, 4);
        m16 = r13;
    }

}
