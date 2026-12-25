// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100278C60(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100278C60");

struct ObjBE9BC4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitBE9BC4(ObjBE9BC4* self, u8* a1);

// 0x7100BE9BC4
u32 InitBE9BC4(ObjBE9BC4* self, u8* a1) {
    u64 v0 = self->mUnk00;
    u32 v1 = At<u32>(a1, 0x2C);
    u32 v2 = At<u32>((u8*)v0 + (u64)0x6F0924ull, 0x0);
    if (!(v1 != v2)) {
        u64 v3 = self->mUnk08;
        u32 v4 = (u32)At<u8>((void*)v3, 0x0);
        if (!(v4 != 0)) {
            u32 v5 = (u32)At<u8>(a1, 0x30);
            if (!(v5 == 0)) {
                u32 v6 = (u32)At<u8>(a1, 0x31);
                if (!(v6 != 0)) {
                    u64 v7 = At<u64>(a1, 0x8);
                    u32 v8 = At<u32>((void*)v7, 0x8);
                    EntityBase* ent0 = FindLiveEntity((EntityWorld*)v0, v8);
                    if (ent0) {
                        u64 v9 = (u64)ent0;
                        u64 v12 = At<u64>((void*)v9, 0x0);
                        u64 v13 = self->mUnk10;
                        u64 v14 = At<u64>((void*)v12, 0x10);
                        u64 r0 = ((u64 (*)(u64))v14)(v9);
                        if (!((u32)r0 != 0x3254E042u)) {
                            u64 v15 = At<u64>((void*)v9, 0x30);
                            u32 v16 = (u32)At<u8>((void*)v15, 0x79);
                            if (!(v16 == 0)) {
                                u64 v17 = self->mUnk00;
                                u32 v18 = At<u32>(a1, 0x34);
                                u32 v19 = At<u32>((u8*)v17 + (u64)0x6F0924ull, 0x0);
                                if (!(v18 == v19)) {
                                    u64 v20 = self->mUnk18;  // warm 300
                                    u64 v21 = self->mUnk20;  // warm 300
                                    f32 v22 = At<f32>(a1, 0x10);  // warm 300
                                    f32 v23 = At<f32>(a1, 0x14);  // warm 300
                                    f32 v24 = At<f32>(a1, 0x18);  // warm 300
                                    f32 v25 = At<f32>((void*)v20, 0x0);  // warm 300
                                    f32 v26 = At<f32>((void*)v20, 0x4);  // warm 300
                                    f32 v27 = At<f32>((void*)v20, 0x8);  // warm 300
                                    u32 v28 = At<u32>((void*)v21, 0x0);  // warm 300
                                    u64 r1 = Fn_7100278C60(v13, v17, v9, (u64)v28, v25, v26, v27, v22, v23, v24);  // warm 300
                                    u32 t6 = (u32)((u32)r1 & 0x1u);  // warm 300
                                    At<u8>(a1, 0x30) = (u8)t6;  // warm 300
                                    u64 v29 = self->mUnk00;  // warm 300
                                    u32 v30 = At<u32>((u8*)v29 + (u64)0x6F0924ull, 0x0);  // warm 300
                                    At<u32>(a1, 0x34) = v30;  // warm 300
                                }
                                u64 v31 = self->mUnk08;
                                At<u8>((void*)v31, 0x0) = 0x1;
                                u32 v32 = (u32)At<u8>(a1, 0x30);
                                if (!(v32 == 0)) {
                                    u64 v34 = self->mUnk30;
                                    u64 v33 = self->mUnk28;
                                    u32 v35 = (u32)At<u8>((void*)v34, 0x0);
                                    At<u8>((void*)v33, 0x0) = (u8)v35;
                                }
                            }
                        }
                    }
                }
            }
        }
        u64 v36 = self->mUnk30;
        At<u8>((void*)v36, 0x0) = 0x0;
    }
    u32 t8 = (u32)((v1 != v2) ? 1 : 0);
    return t8;
}
