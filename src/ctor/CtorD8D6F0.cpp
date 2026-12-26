// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f Fn_7100D8BF40(u64) __asm__("Fn_7100D8BF40");
u64 Fn_7100D8E064(u64) __asm__("Fn_7100D8E064");
Floats4f GetSizeRecip5FD7E0(u64) __asm__("_Z18GetSizeRecip5FD7E0PK10Size5FD7E0");
u64 MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD8D6F0 {
    u64 mUnk00;  // 0x00
};

u32 InitD8D6F0(ObjD8D6F0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6);

// 0x7100D8D6F0
u32 InitD8D6F0(ObjD8D6F0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x10];
    u64 r0 = MaskedChildSet_Find(a3, (u64)At<u32>(a4, 0x4));
    if (r0 != 0) {
        u64 r1 = Fn_7100D8E064(r0);
        u8* v1 = At<u8*>(a5, 0);
        u64 v2 = self->mUnk00;
        u64 v4 = At<u64>(At<u64>(v2, 0), 0x70);
        Floats4f r2 = ((Floats4f (*)(u64, void*, void*))v4)(v2, v1 + 0xC, (u8*)r1 + 0x24);
        u8* v5 = At<u8*>(a5, 0);
        Floats4f r3 = Fn_7100D8BF40(r1);
        u64 v6 = self->mUnk00;
        At<f32>(frame, 0) = r3.f0;
        At<f32>(frame, 0x4) = r3.f1;
        At<f32>(frame, 0x8) = r3.f2;
        At<f32>(frame, 0xC) = r3.f3;
        ((void (*)(u64, void*, void*))VtableEntry(v6, 0x30))(v6, v5 + 0xE, frame);
        u8* v9 = At<u8*>(a5, 0);
        f32 v10 = At<f32>(r1, 0x6C);
        f32 v11 = At<f32>(r1, 0x70);
        u64 v12 = At<u64>(r1, 0x64);
        u64 v13 = self->mUnk00;
        At<f32>(frame, 0x8) = v10;
        At<f32>(frame, 0xC) = v11;
        At<u64>(frame, 0) = v12;
        u64 v15 = At<u64>(At<u64>(v13, 0), 0x30);
        Floats4f r5 = ((Floats4f (*)(u64, void*, void*, f32, f32))v15)(v13, v9 + 0xA, frame, v10, v11);
        u32 v16 = At<u8>(a6, 0);
        if (!(((v16 >> 0) & 1) != 0)) {
            u8* v17 = At<u8*>(a5, 0);
            Floats4f r6 = GetSizeRecip5FD7E0(At<u64>(r1, 0x78));
            u64 v19 = self->mUnk00;
            At<f32>(frame, 0) = r6.f0;
            At<f32>(frame, 0x4) = r6.f1;
            At<f32>(frame, 0x8) = r6.f2;
            At<f32>(frame, 0xC) = r6.f3;
            ((void (*)(u64, void*, void*))VtableEntry(v19, 0x30))(v19, v17 + 0x1C, frame);
        }
        u8* v22 = At<u8*>(a5, 0);
        u64 v23 = self->mUnk00;
        u64 v24 = At<u64>(v23, 0);
        u64 v25 = At<u64>(r1, 0x78);
        ((void (*)(u64, void*, u64, u64))At<u64>(v24, 0x48))(v23, v22 + 0x8, v25, At<u64>(r1, 0x88));
    }
    return r0 != 0;
}
