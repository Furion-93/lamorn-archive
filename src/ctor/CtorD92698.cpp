// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD92698 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100D92698(ObjD92698* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100D92698");

// 0x7100D92698
u32 Fn_7100D92698(ObjD92698* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x4);
    u64 r0 = Fn_MaskedChildSet_Find(a1, (u64)v0);
    if (!(r0 == 0)) {
        f32 v1 = At<f32>((void*)r0, 0x3C);
        f32 v2 = At<f32>((void*)r0, 0x40);
        f32 v3 = At<f32>((void*)r0, 0x84);
        f32 v4 = At<f32>((void*)r0, 0x88);
        u64 v5 = self->mUnk00;
        f32 t0 = v2 - v4;
        f32 v6 = At<f32>((void*)r0, 0x8C);
        u64 v7 = At<u64>(a3, 0x0);
        f32 t1 = v1 - v3;
        f32 v8 = At<f32>((void*)r0, 0x44);
        f32 v9 = At<f32>((void*)r0, 0x48);
        f32 t2 = v8 - v6;
        f32 v10 = At<f32>((void*)r0, 0x60);
        f32 v11 = At<f32>((void*)r0, 0x54);
        At<f32>(frame, 0x0) = v10;
        At<f32>(frame, 0x4) = v9;
        At<f32>(frame, 0x8) = v11;
        At<f32>(frame, 0xC) = t1;
        u64 v12 = At<u64>((void*)v5, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x30);
        ((void (*)(u64, u64, void*, f32, f32, f32, f32))v13)(v5, v7, (frame + 0x0), t1, v10, v11, v9);
        f32 v14 = At<f32>((void*)r0, 0x64);
        f32 v15 = At<f32>((void*)r0, 0x4C);
        At<f32>(frame, 0x0) = v14;
        At<f32>(frame, 0x4) = v15;
        f32 v16 = At<f32>((void*)r0, 0x58);
        u64 v17 = At<u64>(a3, 0x0);
        u64 v18 = self->mUnk00;
        At<f32>(frame, 0x8) = v16;
        At<f32>(frame, 0xC) = t0;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x30);
        ((void (*)(u64, void*, void*, f32, f32, f32))v20)(v18, (u8*)v17 + 0x2, (frame + 0x0), v14, v15, v16);
        f32 v21 = At<f32>((void*)r0, 0x68);
        f32 v22 = At<f32>((void*)r0, 0x50);
        At<f32>(frame, 0x0) = v21;
        At<f32>(frame, 0x4) = v22;
        f32 v23 = At<f32>((void*)r0, 0x5C);
        u64 v24 = At<u64>(a3, 0x0);
        u64 v25 = self->mUnk00;
        At<f32>(frame, 0x8) = v23;
        At<f32>(frame, 0xC) = t2;
        u64 v26 = At<u64>((void*)v25, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x30);
        ((void (*)(u64, void*, void*, f32, f32, f32))v27)(v25, (u8*)v24 + 0x4, (frame + 0x0), v21, v22, v23);
        f32 v28 = At<f32>((void*)r0, 0x84);
        f32 v29 = At<f32>((void*)r0, 0x6C);
        f32 t3 = v28 * 3.0f;
        f32 v30 = At<f32>((void*)r0, 0x90);
        f32 v31 = At<f32>((void*)r0, 0x78);
        u64 v32 = At<u64>(a3, 0x0);
        u64 v33 = self->mUnk00;
        At<f32>(frame, 0x0) = v29;
        At<f32>(frame, 0x4) = v30;
        At<f32>(frame, 0x8) = v31;
        At<f32>(frame, 0xC) = t3;
        u64 v34 = At<u64>((void*)v33, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x30);
        ((void (*)(u64, void*, void*, f32, f32, f32, f32))v35)(v33, (u8*)v32 + 0x6, (frame + 0x0), v29, v30, v31, t3);
        f32 v36 = At<f32>((void*)r0, 0x88);
        f32 t4 = v36 * 3.0f;
        f32 v37 = At<f32>((void*)r0, 0x70);
        f32 v38 = At<f32>((void*)r0, 0x94);
        f32 v39 = At<f32>((void*)r0, 0x7C);
        u64 v40 = At<u64>(a3, 0x0);
        u64 v41 = self->mUnk00;
        At<f32>(frame, 0x0) = v37;
        At<f32>(frame, 0x4) = v38;
        At<f32>(frame, 0x8) = v39;
        At<f32>(frame, 0xC) = t4;
        u64 v42 = At<u64>((void*)v41, 0x0);
        u64 v43 = At<u64>((void*)v42, 0x30);
        ((void (*)(u64, void*, void*, f32, f32, f32, f32))v43)(v41, (u8*)v40 + 0x8, (frame + 0x0), v37, v38, v39, t4);
        f32 v44 = At<f32>((void*)r0, 0x8C);
        f32 t5 = v44 * 3.0f;
        f32 v45 = At<f32>((void*)r0, 0x74);
        f32 v46 = At<f32>((void*)r0, 0x98);
        f32 v47 = At<f32>((void*)r0, 0x80);
        u64 v48 = At<u64>(a3, 0x0);
        u64 v49 = self->mUnk00;
        At<f32>(frame, 0x0) = v45;
        At<f32>(frame, 0x4) = v46;
        At<f32>(frame, 0x8) = v47;
        At<f32>(frame, 0xC) = t5;
        u64 v50 = At<u64>((void*)v49, 0x0);
        u64 v51 = At<u64>((void*)v50, 0x30);
        ((void (*)(u64, void*, void*, f32, f32, f32, f32))v51)(v49, (u8*)v48 + 0xA, (frame + 0x0), v45, v46, v47, t5);
        u64 v52 = At<u64>(a3, 0x0);
        u64 v53 = self->mUnk00;
        u64 v54 = At<u64>((void*)v53, 0x0);
        u64 v55 = At<u64>((void*)v54, 0x28);
        ((void (*)(u64, void*, void*))v55)(v53, (u8*)v52 + 0xC, (u8*)r0 + 0x9C);
    }
    u32 t6 = (u32)((r0 != 0x0ull) ? 1 : 0);
    return t6;
}
