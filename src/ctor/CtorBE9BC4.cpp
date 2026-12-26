// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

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
    if (v1 == v2) {
        if (At<u8>(self->mUnk08, 0) == 0) {
            if (At<u8>(a1, 0x30) != 0) {
                if (At<u8>(a1, 0x31) == 0) {
                    EntityBase* ent0 = FindLiveEntity((EntityWorld*)v0, At<u32>(At<u64>(a1, 0x8), 0x8));
                    if (ent0) {
                        u64 v9 = (u64)ent0;
                        u64 v13 = self->mUnk10;
                        u64 r0 = ((u64 (*)(u64))VtableEntry(v9, 0x10))(v9);
                        if ((u32)r0 == 0x3254E042u) {
                            if (At<u8>(At<u64>(v9, 0x30), 0x79) != 0) {
                                u64 v17 = self->mUnk00;
                                if (At<u32>(a1, 0x34) != At<u32>((u8*)v17 + (u64)0x6F0924ull, 0x0)) {
                                    u64 v20 = self->mUnk18;  // warm 300
                                    f32 v22 = At<f32>(a1, 0x10);  // warm 300
                                    f32 v23 = At<f32>(a1, 0x14);  // warm 300
                                    f32 v24 = At<f32>(a1, 0x18);  // warm 300
                                    f32 v25 = At<f32>(v20, 0);  // warm 300
                                    f32 v26 = At<f32>(v20, 0x4);  // warm 300
                                    f32 v27 = At<f32>(v20, 0x8);  // warm 300
                                    u32 v28 = At<u32>(self->mUnk20, 0);  // warm 300
                                    u64 r1 = Fn_7100278C60(v13, v17, v9, (u64)v28, v25, v26, v27, v22, v23, v24);  // warm 300
                                    At<u8>(a1, 0x30) = (u8)((u32)r1 & 1);  // warm 300
                                    u32 v30 = At<u32>(((u8*)self->mUnk00) + (u64)0x6F0924ull, 0x0);  // warm 300
                                    At<u32>(a1, 0x34) = v30;  // warm 300
                                }
                                At<u8>(self->mUnk08, 0) = 1;
                                if (At<u8>(a1, 0x30) != 0) {
                                    At<u8>(self->mUnk28, 0) = (u8)At<u8>(self->mUnk30, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
        At<u8>(self->mUnk30, 0) = 0;
    }
    return v1 != v2;
}
