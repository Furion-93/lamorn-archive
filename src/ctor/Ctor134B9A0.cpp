// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// M: equiv.py 100 % / 100 %, 0 different; only the stack address passed in x1 to Fn_7100571878 differs.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101AB0A80[] __asm__("g_7101AB0A80") __attribute__((aligned(8)));
extern u8 G_7101AB0A90[] __asm__("g_7101AB0A90");
void Fn_7100571878(u64, void*) __asm__("Fn_7100571878");
Result Init1B8030(void*, void*, u64, void*) __asm__("_Z10Init1B8030P9Obj1B8030PhmS1_");
Result MakeMsg5718A0(u64, u64, u64, void*, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
void Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");

struct Obj134B9A0 {
    u8 mPad00[0xD0];
    u32 mUnkD0;  // 0xD0
};

void Init134B9A0(Obj134B9A0* self, u8* a1);

// 0x710134B9A0
void Init134B9A0(Obj134B9A0* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u8* t0 = (u8*)((u64)(At<u8*>(At<u8*>(a1, 0x10), 0x8)) + 0x7F5D0ull);
    u8* v3 = At<u8*>(At<u8*>(t0, 0), 0x1A0);
    if (v3 != 0) {
        u32 v4 = self->mUnkD0;
        if (!((u32)(v4 + 1) == 0)) {
            u8* t2 = (u8*)((u64)((u64)a1 + (((u64)v4 & 0x1FFFFull) << 4)));
            u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
            u8* v5 = At<u8*>(t3, 0);
            if (v5 != 0) {
                if (At<u32>(v5, 0x18) == v4) {
                    u32 v7 = At<u8>(v5, 0x1C);
                    if ((v7 & 6) == 2) {
                        u64 v8 = At<u64>(v5, 0x20);
                        if (v8 != 0) {
                            At<u64>(frame, 0x98) = v8;
                            u32 v9 = At<u8>(v3, 0xBC);
                            At<void*>(frame, 0) = self;
                            At<u8>(frame, 0x7C) = (u8)v9;
                            if (v9 == 0) {
                                u8* v11 = At<u8*>(frame, 0x98);
                                if ((At<u8>(v11, 0x1C) & 0xF8u) == 0xD8u) {
                                    u32 v13 = At<u32>(G_7101AB0A90, 0x4);  // cold
                                    u32 v15 = At<u32>(At<u8*>(frame, 0), 0x18);  // cold
                                    u32 v17 = At<u32>(At<u8*>(frame, 0x98), 0x18);  // cold
                                    At<u64>(frame, 0x60) = 0;  // cold
                                    At<void*>(frame, 0x68) = kEmptyOwner;  // cold
                                    ADD_REF_COUNT(kEmptyOwner);  // cold
                                    u32 v18 = At<u32>(G_7101AB0A80, 0);  // cold
                                    new (frame + 0x8) Result(MakeMsg5718A0((u64)v13, (u64)v15, (u64)v17, frame + 0x60, (u64)v18));  // cold
                                    u64 v19 = At<u64>(frame, 0x98);  // cold
                                    Fn_7100571878(v19, frame + 0x8);  // cold
                                    ReleaseRefAtWarm100((u8*)frame + 0x58);  // cold
                                    ReleaseRefAtWarm100((u8*)frame + 0x68);  // cold
                                }
                            } else {
                                At<u64>(frame, 0x70) = At<u64>(v3, 0xB0);
                                At<u32>(frame, 0x78) = At<u32>(v3, 0xB8);
                                u8* t19 = (u8*)((u64)(v3) + 0x2138ull);
                                u32 v30 = At<u8>(t19, 0);
                                if (((v30 >> 3) & 1) == 0) {
                                    u8* v31 = At<u8*>(frame, 0x98);
                                    if ((At<u8>(v31, 0x1C) & 0xF8u) == 0xD8u) {
                                        u32 v33 = At<u32>(G_7101AB0A90, 0x4);
                                        u32 v35 = At<u32>(At<u8*>(frame, 0), 0x18);
                                        u32 v37 = At<u32>(At<u8*>(frame, 0x98), 0x18);
                                        At<u64>(frame, 0x60) = 0;
                                        At<void*>(frame, 0x68) = kEmptyOwner;
                                        ADD_REF_COUNT(kEmptyOwner);
                                        u32 v38 = At<u32>(G_7101AB0A80, 0);
                                        new (frame + 0x8) Result(MakeMsg5718A0((u64)v33, (u64)v35, (u64)v37, frame + 0x60, (u64)v38));
                                        u64 v39 = At<u64>(frame, 0x98);
                                        Fn_7100571878(v39, frame + 0x8);
                                        ReleaseRefAtWarm100((u8*)frame + 0x58);
                                        ReleaseRefAtWarm100((u8*)frame + 0x68);
                                    }
                                } else {
                                    new (frame + 0x60) Result(Init1B8030(a1, frame + 0x70, 0, frame + 0x8));
                                    u32 v48 = At<u8>(frame, 0x6C);
                                    if (v48 != 0) {
                                        Mover675764_SetPosition(At<u64>(frame, 0x98), frame + 0x60);
                                    }
                                    u32 v51 = At<u8>(At<u8*>(frame, 0x98), 0x1C);
                                    if ((v48 != 0) != ((v51 & 0xF8u) == 0xD8u)) {
                                        u8* t36 = (u8*)((u64)((v48 != 0) ? (u64)G_7101AB0A90 : (u64)(G_7101AB0A90 + 0x4)));
                                        u32 v52 = At<u32>(t36, 0);
                                        u32 v54 = At<u32>(At<u8*>(frame, 0), 0x18);
                                        u8* v55 = At<u8*>(frame, 0x98);
                                        u32 v56 = At<u32>(v55, 0x18);
                                        At<u64>(frame, 0x60) = 0;
                                        At<void*>(frame, 0x68) = kEmptyOwner;
                                        ADD_REF_COUNT(kEmptyOwner);
                                        u32 v57 = At<u32>(G_7101AB0A80, 0);
                                        new (frame + 0x8) Result(MakeMsg5718A0((u64)v52, (u64)v54, (u64)v56, frame + 0x60, (u64)v57));
                                        Fn_7100571878(At<u64>(frame, 0x98), frame + 0x8);
                                        ReleaseRefAtWarm100((u8*)frame + 0x58);
                                        ReleaseRefAtWarm100((u8*)frame + 0x68);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
