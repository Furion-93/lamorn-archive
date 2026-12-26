// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kInflateX[] __asm__("g_71013BE734") __attribute__((aligned(4)));
void Fn_7100D8DA20(u64, void*, u64, u64) __asm__("Fn_7100D8DA20");
void Fn_7100D8DA90(void*, void*, u64) __asm__("Fn_7100D8DA90");
u64 Fn_7100D8E3D8(u64) __asm__("Fn_7100D8E3D8");
Floats4f GetSizeRecip5FD7E0(u64, f32, f32, f32, f32) __asm__("_Z18GetSizeRecip5FD7E0PK10Size5FD7E0");
u64 MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD8D8C0 {
    u64 mUnk00;  // 0x00
};

u32 InitD8D8C0(ObjD8D8C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6);

// 0x7100D8D8C0
u32 InitD8D8C0(ObjD8D8C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x10];
    u64 r0 = MaskedChildSet_Find(a3, (u64)At<u32>(a4, 0x4));
    if (r0 != 0) {
        u64 r1 = Fn_7100D8E3D8(r0);
        Fn_7100D8DA20(self->mUnk00, At<u8*>(a5, 0) + 0x12, (u64)At<u32>(r1, 0), At<u64>(r1, 0x8));
        Fn_7100D8DA90(self, a5, r1);
        u8* v5 = At<u8*>(a5, 0);
        u64 v6 = self->mUnk00;
        u32 v7 = At<u32>(r1, 0);
        f32 m0;
        if (v7 == 0) {
            m0 = 0.0f;  // cold
        } else {
            u64 t1 = At<u64>(r1, 0x8) + (u64)(s64)(s32)(v7 - 1) * (u64)(s64)(s32)0x6Cu;
            m0 = At<f32>(t1, 0x4);
        }
        f32 t2 = m0 * At<f32>(kInflateX, 0);
        At<f32>(frame, 0) = t2;
        At<f32>(frame, 0x4) = m0;
        ((void (*)(u64, void*, void*, f32, f32))VtableEntry(v6, 0x20))(v6, v5 + 0x10, frame, m0, t2);
        u8* v13 = At<u8*>(a5, 0);
        f32 v14 = At<f32>(r1, 0x18);
        f32 v15 = At<f32>(r1, 0x1C);
        u64 v16 = At<u64>(r1, 0x10);
        u64 v17 = self->mUnk00;
        At<f32>(frame, 0x8) = v14;
        At<f32>(frame, 0xC) = v15;
        At<u64>(frame, 0) = v16;
        u64 v19 = At<u64>(At<u64>(v17, 0), 0x30);
        Floats4f r5 = ((Floats4f (*)(u64, void*, void*, f32, f32))v19)(v17, v13 + 0xA, frame, v14, v15);
        u32 v20 = At<u8>(a6, 0);
        if (!(((v20 >> 0) & 1) != 0)) {
            u8* v21 = At<u8*>(a5, 0);
            Floats4f r6 = GetSizeRecip5FD7E0(At<u64>(r1, 0x20), r5.f0, r5.f1, r5.f2, r5.f3);
            u64 v23 = self->mUnk00;
            At<f32>(frame, 0) = r6.f0;
            At<f32>(frame, 0x4) = r6.f1;
            At<f32>(frame, 0x8) = r6.f2;
            At<f32>(frame, 0xC) = r6.f3;
            ((void (*)(u64, void*, void*))VtableEntry(v23, 0x30))(v23, v21 + 0x1C, frame);
        }
        u8* v26 = At<u8*>(a5, 0);
        u64 v27 = self->mUnk00;
        u64 v28 = At<u64>(v27, 0);
        u64 v29 = At<u64>(r1, 0x20);
        ((void (*)(u64, void*, u64, u64))At<u64>(v28, 0x48))(v27, v26 + 0x8, v29, At<u64>(r1, 0x30));
    }
    return r0 != 0;
}
