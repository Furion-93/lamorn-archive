// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FF4174[] __asm__("g_7100FF4174");
extern u8 G_7100FF41BC[] __asm__("g_7100FF41BC");
extern u8 G_7101874E00[] __asm__("g_7101874E00");
void Fn_71001C8F68(void*, u64, u64, void*) __asm__("Fn_71001C8F68") NOCAPTURE;
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_71008E3698(void*, u64, u64) __asm__("Fn_71008E3698");
u64 Fn_7100E65708() __asm__("Fn_7100E65708");
Result Fn_7100F010F4(void*, u64, u64, void*, f32) __asm__("Fn_7100F010F4") NOCAPTURE;
Result Fn_7100F0124C(void*, u64, u64, void*, f32) __asm__("Fn_7100F0124C") NOCAPTURE;
void Fn_InitEntry534318(void*, u64, void*, u64, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv") NOCAPTURE;
void Fn_SlotOwner27BFCC_CloseAll(void*, u64) __asm__("_ZN15SlotOwner27BFCC8CloseAllEPv");

struct ObjFF3D18 {
    u8 mPad0[0x20];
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
    u64 t0 = (u64)(v0 | v1);
    u64 m16;
    if (t0 == 0) {
        m16 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100E65708();
        u64 v2 = self->mUnk20;
        u64 r1 = Fn_710049BE64(v2);
        Fn_InitEntry534318((frame + 0x40), (u64)(u32)r0, (u8*)self + 0xA0, r1, 0x0);
        u64 v3 = self->mUnk108;
        if (v3 != 0) {
            self->mUnk108 = 0x0;
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            ((void (*)(u64))v5)(v3);
        }
        u64 v6 = self->mUnk110;
        if (v6 != 0) {
            self->mUnk110 = 0x0;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            ((void (*)(u64))v8)(v6);
        }
        Fn_SlotOwner27BFCC_CloseAll((u8*)self + 0xB0, a1);
        u64 v9 = At<u64>(G_7101874E00, 0);
        Fn_71001C8F68((u8*)self + 0xB0, a1, v9, (frame + 0x40));
        u64 v10 = self->mUnk30;
        f32 v11 = self->mUnk84;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        f32 v12 = At<f32>((void*)v10, 0x48);
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100FF4174;
        f32 t1 = -v12;
        f32 t2 = ((v11 < t1) ? v11 < 0.0f : 0) ? v11 : t1;
        new ((frame + 0x78)) Result(Fn_7100F010F4((u8*)self + 0xB0, a1, 0x0, (frame + 0x20), t2));
        u64 v13 = At<u64>(frame, 0x78);
        At<u64>(frame, 0x78) = 0x0;
        u64 v14 = self->mUnk108;
        if (v14 != v13) {
            self->mUnk108 = v13;
            if (!(v14 == 0)) {
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                ((void (*)(u64))v16)(v14);
                u64 v17 = At<u64>(frame, 0x78);
                if (!(v17 == 0)) {
                    At<u64>(frame, 0x78) = 0x0;
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    ((void (*)(u64))v19)(v17);
                }
            }
        }
        u64 v20 = self->mUnk30;
        f32 v21 = self->mUnk84;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        f32 v22 = At<f32>((void*)v20, 0x48);
        f32 t3 = -v22;
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100FF41BC;
        f32 t4 = ((v21 < t3) ? v21 < 0.0f : 0) ? v21 : t3;
        new ((frame + 0x78)) Result(Fn_7100F0124C((u8*)self + 0xB0, a1, 0x4, (frame + 0x0), t4));
        u64 v23 = At<u64>(frame, 0x78);
        At<u64>(frame, 0x78) = 0x0;
        u64 v24 = self->mUnk110;
        if (v24 != v23) {
            self->mUnk110 = v23;
            if (!(v24 == 0)) {
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x8);
                ((void (*)(u64))v26)(v24);
                u64 v27 = At<u64>(frame, 0x78);
                if (!(v27 == 0)) {
                    At<u64>(frame, 0x78) = 0x0;
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x8);
                    ((void (*)(u64))v29)(v27);
                }
            }
        }
        u64 r13 = Fn_71008E3698((u8*)self + 0xB0, a1, 0x4);
        m16 = r13;
    }

}
