// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 G_710130D1BC[] __asm__("g_710130D1BC");
extern u8 Vtable_7101809EB8[] __asm__("g_7101809EB8");
extern u8 G_7101A90E14[] __asm__("g_7101A90E14");
u32 FindLinkedEntity(void*, void*, u64, void*) __asm__("Fn_710008307C") NOCAPTURE;
u64 Fn_710092A58C(u64, void*, u64, void*, void*) __asm__("Fn_710092A58C") NOCAPTURE;
Result Fn_710123B5EC(u64, void*) __asm__("Fn_710123B5EC") NOCAPTURE;
u64 Fn_710130D35C(u64, void*) __asm__("Fn_710130D35C");
u64 Fn_710130D418(u64, void*) __asm__("Fn_710130D418");
Result Fn_AddCallbackBB9C84(void*, void*,
                            u64) __asm__("_Z17AddCallbackBB9C84P12CallbackListRK14InlineCallback") NOCAPTURE;

struct Obj130A3D8 {
    u8 mPad00[0x58];
    u64 mUnk58;  // 0x58
};

struct Arg2_130A3D8 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_710130A3D8(Obj130A3D8* self, u8* a1, Arg2_130A3D8* a2) __asm__("Fn_710130A3D8");

// 0x710130A3D8
void Fn_710130A3D8(Obj130A3D8* self, u8* a1, Arg2_130A3D8* a2) {
    alignas(8) u8 loc8[0x38];
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, a2->mUnk08);
    if (ent0) {
        u64 v4 = At<u64>((u8*)((u64)ent0), 0x20);
        if (v4 != 0) {
            u32 v5 = At<u32>(G_7101A90E14, 0);
            At<void*>(loc8, 0) = Vtable_7101809EB8;
            u32 r0 = FindLinkedEntity(self, (u8*)a1 + 0x38, (u64)v5, loc8);
            if (!((u32)(r0 + 1) == 0)) {
                u64 t5 = (u64)(((u64)(r0 & 0x1FFFFu) & 0xFFFFFFFF) << 4);
                u8* t6 = (u8*)((u64)((u8*)a1 + 0x570160) + t5);
                u8* v6 = At<u8*>(t6, 0);
                if (v6 != 0) {
                    if (At<u32>(v6, 0x18) == r0) {
                        if ((At<u8>(v6, 0x1C) & 6) == 2) {
                            u8* v9 = At<u8*>(v6, 0x20);
                            if (v9 != 0) {
                                u8* v10 = At<u8*>(v9, 0x38);
                                f32 v11 = At<f32>(v10, 0xC);
                                f32 v12 = At<f32>(v10, 0x1C);
                                At<f32>(loc8, 0x2C) = v11;
                                At<f32>(loc8, 0x30) = v12;
                                At<f32>(loc8, 0x34) = At<f32>(v10, 0x2C);
                                u64 r1 = Fn_710130D35C(v4, a1);
                                void* m10;
                                if (r1 == 0) {
                                    m10 = self;
                                } else {
                                    if (self->mUnk58 == 0) {
                                        At<void*>(loc8, 0) = self;
                                        At<void*>(loc8, 0x8) = G_710130D1BC;
                                        At<u64>(loc8, 0x10) = 0;
                                        At<u64>(loc8, 0x18) = 0;
                                        new (loc8 + 0x20) Result(Fn_710123B5EC(r1, loc8));
                                        u64 v15 = At<u64>(loc8, 0x20);
                                        At<u64>(loc8, 0x20) = 0;
                                        u64 v16 = self->mUnk58;
                                        if (v16 != v15) {
                                            self->mUnk58 = v15;  // warm 1
                                            if (v16 != 0) {  // warm 1
                                                ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
                                                u64 v19 = At<u64>(loc8, 0x20);
                                                if (v19 != 0) {
                                                    At<u64>(loc8, 0x20) = 0;
                                                    ((void (*)(u64))VtableEntry(v19, 0x8))(v19);
                                                }
                                            }
                                        }
                                    }
                                    m10 = self;
                                }
                                u64 r5 = Fn_710130D418(v4, a1);
                                if (r5 != 0) {
                                    u32 v22 = At<u8>(r5, 0x1C);
                                    At<u8>(loc8, 0xC) = 0;
                                    u32 v23 = At<u32>(v9, 0x18);
                                    if ((v22 & 0xF8u) == 0xD8u) {
                                        Fn_710092A58C(r5, a1, (u64)v23, loc8 + 0x2C, loc8);
                                    }
                                    if (At<u64>(m10, 0x60) == 0) {
                                        At<void*>(loc8, 0) = m10;
                                        At<void*>(loc8, 0x8) = G_710130D1BC;
                                        At<u64>(loc8, 0x10) = 0;
                                        At<u64>(loc8, 0x18) = 0;
                                        new (loc8 + 0x20) Result(Fn_AddCallbackBB9C84((u8*)r5 + 0xC0, loc8, 0));
                                        u64 v25 = At<u64>(loc8, 0x20);
                                        At<u64>(loc8, 0x20) = 0;
                                        u64 v26 = At<u64>(m10, 0x60);
                                        if (v26 != v25) {
                                            At<u64>(m10, 0x60) = v25;
                                            if (v26 != 0) {
                                                ((void (*)(u64))VtableEntry(v26, 0x8))(v26);
                                                u64 v29 = At<u64>(loc8, 0x20);
                                                if (v29 != 0) {
                                                    At<u64>(loc8, 0x20) = 0;
                                                    ((u64 (*)(u64))VtableEntry(v29, 0x8))(v29);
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
