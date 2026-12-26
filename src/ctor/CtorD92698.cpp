// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD92698 {
    u64 mUnk00;  // 0x00
};

struct Arg2_D92698 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
};

struct Arg3_D92698 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100D92698(ObjD92698* self, u64 a1, Arg2_D92698* a2, Arg3_D92698* a3) __asm__("Fn_7100D92698");

// 0x7100D92698
u32 Fn_7100D92698(ObjD92698* self, u64 a1, Arg2_D92698* a2, Arg3_D92698* a3) {
    alignas(16) u8 frame[0x10];
    u8* r0 = (u8*)MaskedChildSet_Find(a1, (u64)a2->mUnk04);
    if (r0 != 0) {
        f32 v1 = At<f32>(r0, 0x3C);
        f32 v2 = At<f32>(r0, 0x40);
        f32 v3 = At<f32>(r0, 0x84);
        u64 v5 = self->mUnk00;
        f32 t0 = v2 - At<f32>(r0, 0x88);
        f32 v6 = At<f32>(r0, 0x8C);
        u64 v7 = a3->mUnk00;
        f32 t1 = v1 - v3;
        f32 v9 = At<f32>(r0, 0x48);
        f32 t2 = At<f32>(r0, 0x44) - v6;
        f32 v10 = At<f32>(r0, 0x60);
        f32 v11 = At<f32>(r0, 0x54);
        At<f32>(frame, 0) = v10;
        At<f32>(frame, 0x4) = v9;
        At<f32>(frame, 0x8) = v11;
        At<f32>(frame, 0xC) = t1;
        u64 v13 = (u64)VtableEntry(v5, 0x30);
        ((void (*)(u64, u64, void*, f32, f32, f32, f32))v13)(v5, v7, frame, t1, v10, v11, v9);
        f32 v14 = At<f32>(r0, 0x64);
        f32 v15 = At<f32>(r0, 0x4C);
        At<f32>(frame, 0) = v14;
        At<f32>(frame, 0x4) = v15;
        f32 v16 = At<f32>(r0, 0x58);
        u8* v17 = (u8*)a3->mUnk00;
        u64 v18 = self->mUnk00;
        At<f32>(frame, 0x8) = v16;
        At<f32>(frame, 0xC) = t0;
        u64 v20 = (u64)VtableEntry(v18, 0x30);
        ((void (*)(u64, void*, void*, f32, f32, f32))v20)(v18, v17 + 0x2, frame, v14, v15, v16);
        f32 v21 = At<f32>(r0, 0x68);
        f32 v22 = At<f32>(r0, 0x50);
        At<f32>(frame, 0) = v21;
        At<f32>(frame, 0x4) = v22;
        f32 v23 = At<f32>(r0, 0x5C);
        u8* v24 = (u8*)a3->mUnk00;
        u64 v25 = self->mUnk00;
        At<f32>(frame, 0x8) = v23;
        At<f32>(frame, 0xC) = t2;
        u64 v27 = (u64)VtableEntry(v25, 0x30);
        ((void (*)(u64, void*, void*, f32, f32, f32))v27)(v25, v24 + 0x4, frame, v21, v22, v23);
        f32 v29 = At<f32>(r0, 0x6C);
        f32 t3 = At<f32>(r0, 0x84) * 3.0f;
        f32 v30 = At<f32>(r0, 0x90);
        f32 v31 = At<f32>(r0, 0x78);
        u8* v32 = (u8*)a3->mUnk00;
        u64 v33 = self->mUnk00;
        At<f32>(frame, 0) = v29;
        At<f32>(frame, 0x4) = v30;
        At<f32>(frame, 0x8) = v31;
        At<f32>(frame, 0xC) = t3;
        u64 v35 = (u64)VtableEntry(v33, 0x30);
        ((void (*)(u64, void*, void*, f32, f32, f32, f32))v35)(v33, v32 + 0x6, frame, v29, v30, v31, t3);
        f32 t4 = At<f32>(r0, 0x88) * 3.0f;
        f32 v37 = At<f32>(r0, 0x70);
        f32 v38 = At<f32>(r0, 0x94);
        f32 v39 = At<f32>(r0, 0x7C);
        u8* v40 = (u8*)a3->mUnk00;
        u64 v41 = self->mUnk00;
        At<f32>(frame, 0) = v37;
        At<f32>(frame, 0x4) = v38;
        At<f32>(frame, 0x8) = v39;
        At<f32>(frame, 0xC) = t4;
        u64 v43 = (u64)VtableEntry(v41, 0x30);
        ((void (*)(u64, void*, void*, f32, f32, f32, f32))v43)(v41, v40 + 0x8, frame, v37, v38, v39, t4);
        f32 t5 = At<f32>(r0, 0x8C) * 3.0f;
        f32 v45 = At<f32>(r0, 0x74);
        f32 v46 = At<f32>(r0, 0x98);
        f32 v47 = At<f32>(r0, 0x80);
        u8* v48 = (u8*)a3->mUnk00;
        u64 v49 = self->mUnk00;
        At<f32>(frame, 0) = v45;
        At<f32>(frame, 0x4) = v46;
        At<f32>(frame, 0x8) = v47;
        At<f32>(frame, 0xC) = t5;
        u64 v51 = (u64)VtableEntry(v49, 0x30);
        ((void (*)(u64, void*, void*, f32, f32, f32, f32))v51)(v49, v48 + 0xA, frame, v45, v46, v47, t5);
        u8* v52 = (u8*)a3->mUnk00;
        u64 v53 = self->mUnk00;
        ((void (*)(u64, void*, void*))(At<u64>(At<u8*>(v53, 0), 0x28)))(v53, v52 + 0xC, r0 + 0x9C);
    }
    u32 t6 = r0 != 0;
    return t6;
}
