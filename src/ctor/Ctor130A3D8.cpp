// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_710130D1BC[] __asm__("g_710130D1BC");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u8 G_7101A90E14[] __asm__("g_7101A90E14");
u32 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C") NOCAPTURE;
u64 Fn_710092A58C(u64, void*, u64, void*, void*) __asm__("Fn_710092A58C") NOCAPTURE;
Result Fn_710123B5EC(u64, void*) __asm__("Fn_710123B5EC") NOCAPTURE;
u64 Fn_710130D35C(u64, void*) __asm__("Fn_710130D35C");
u64 Fn_710130D418(u64, void*) __asm__("Fn_710130D418");
Result Fn_AddCallbackBB9C84(void*, void*, u64) __asm__("_Z17AddCallbackBB9C84P12CallbackListRK14InlineCallback") NOCAPTURE;

struct Obj130A3D8 {
    u8 mPad0[0x58];
    u64 mUnk58;  // 0x58
};

void Fn_710130A3D8(Obj130A3D8* self, u8* a1, u8* a2) __asm__("Fn_710130A3D8");

// 0x710130A3D8
void Fn_710130A3D8(Obj130A3D8* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = At<u32>(a2, 0x8);
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x20);
        if (!(v4 == 0)) {
            u32 v5 = At<u32>(G_7101A90E14, 0);
            At<void*>(loc8, 0x0) = G_7101809EB8;
            u32 r0 = Fn_710008307C(self, (u8*)a1 + 0x38, (u64)v5, (loc8 + 0x0));
            if (!((u32)(r0 + 0x1u) == 0)) {
                u32 t4 = (u32)(r0 & 0x1FFFFu);
                u64 t5 = (u64)(((u64)t4 & 0xFFFFFFFF) << 4);
                u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
                u64 v6 = At<u64>((void*)t6, 0x0);
                if (!(v6 == 0)) {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    if (!(v7 != r0)) {
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t7 = (u32)(v8 & 0x6u);
                        if (!(t7 != 0x2u)) {
                            u64 v9 = At<u64>((void*)v6, 0x20);
                            if (!(v9 == 0)) {
                                u64 v10 = At<u64>((void*)v9, 0x38);
                                f32 v11 = At<f32>((void*)v10, 0xC);
                                f32 v12 = At<f32>((void*)v10, 0x1C);
                                At<f32>(loc8, 0x2C) = v11;
                                At<f32>(loc8, 0x30) = v12;
                                f32 v13 = At<f32>((void*)v10, 0x2C);
                                At<f32>(loc8, 0x34) = v13;
                                u64 r1 = Fn_710130D35C(v4, a1);
                                void* m10;
                                if (r1 == 0) {
                                    m10 = self;
                                } else {
                                    u64 v14 = self->mUnk58;
                                    if (!(v14 != 0)) {
                                        At<void*>(loc8, 0x0) = self;
                                        At<void*>(loc8, 0x8) = G_710130D1BC;
                                        At<u64>(loc8, 0x10) = 0x0;
                                        At<u64>(loc8, 0x18) = 0x0;
                                        new ((loc8 + 0x20)) Result(Fn_710123B5EC(r1, (loc8 + 0x0)));
                                        u64 v15 = At<u64>(loc8, 0x20);
                                        At<u64>(loc8, 0x20) = 0x0;
                                        u64 v16 = self->mUnk58;
                                        if (v16 != v15) {
                                            self->mUnk58 = v15;  // warm 1
                                            if (!(v16 == 0)) {  // warm 1
                                                u64 v17 = At<u64>((void*)v16, 0x0);
                                                u64 v18 = At<u64>((void*)v17, 0x8);
                                                ((void (*)(u64))v18)(v16);
                                                u64 v19 = At<u64>(loc8, 0x20);
                                                if (!(v19 == 0)) {
                                                    At<u64>(loc8, 0x20) = 0x0;
                                                    u64 v20 = At<u64>((void*)v19, 0x0);
                                                    u64 v21 = At<u64>((void*)v20, 0x8);
                                                    ((void (*)(u64))v21)(v19);
                                                }
                                            }
                                        }
                                    }
                                    m10 = self;
                                }
                                u64 r5 = Fn_710130D418(v4, a1);
                                if (!(r5 == 0)) {
                                    u32 v22 = (u32)At<u8>((void*)r5, 0x1C);
                                    At<u8>(loc8, 0xC) = 0x0;
                                    u32 v23 = At<u32>((void*)v9, 0x18);
                                    u32 t8 = (u32)(v22 & 0xF8u);
                                    if (!(t8 != 0xD8u)) {
                                        Fn_710092A58C(r5, a1, (u64)v23, (loc8 + 0x2C), (loc8 + 0x0));
                                    }
                                    u64 v24 = At<u64>((void*)m10, 0x60);
                                    if (!(v24 != 0)) {
                                        At<void*>(loc8, 0x0) = m10;
                                        At<void*>(loc8, 0x8) = G_710130D1BC;
                                        At<u64>(loc8, 0x10) = 0x0;
                                        At<u64>(loc8, 0x18) = 0x0;
                                        new ((loc8 + 0x20)) Result(Fn_AddCallbackBB9C84((u8*)r5 + 0xC0, (loc8 + 0x0), 0x0));
                                        u64 v25 = At<u64>(loc8, 0x20);
                                        At<u64>(loc8, 0x20) = 0x0;
                                        u64 v26 = At<u64>((void*)m10, 0x60);
                                        if (v26 != v25) {
                                            At<u64>((void*)m10, 0x60) = v25;
                                            if (!(v26 == 0)) {
                                                u64 v27 = At<u64>((void*)v26, 0x0);
                                                u64 v28 = At<u64>((void*)v27, 0x8);
                                                ((void (*)(u64))v28)(v26);
                                                u64 v29 = At<u64>(loc8, 0x20);
                                                if (!(v29 == 0)) {
                                                    At<u64>(loc8, 0x20) = 0x0;
                                                    u64 v30 = At<u64>((void*)v29, 0x0);
                                                    u64 v31 = At<u64>((void*)v30, 0x8);
                                                    ((u64 (*)(u64))v31)(v29);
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
        }
    }
}
