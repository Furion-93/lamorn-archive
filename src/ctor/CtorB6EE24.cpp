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

void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_7100BDE64C(void*, void*) __asm__("Fn_7100BDE64C");
u64 Fn_7100F35F14(u64, void*, void*, u64) __asm__("Fn_7100F35F14");
void Fn_7100F35FDC(u64, void*, void*, u64) __asm__("Fn_7100F35FDC");

struct ObjB6EE24 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u16 mUnk3C;  // 0x3C
    u8 mPad3E[0x1];
    u8 mUnk3F;  // 0x3F
};

void Fn_7100B6EE24(ObjB6EE24* self, u8* a1, u64 a2) __asm__("Fn_7100B6EE24");

// 0x7100B6EE24
void Fn_7100B6EE24(ObjB6EE24* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0xB4];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        Fn_7100BDE64C(self, a1);
        if (self->mUnk38 == 3) {
            u32 v2 = (u32)(s16)self->mUnk3C;
            if ((u32)(v2 + 1) != 0) {
                goto tail0;
            }
            {
                if (self->mUnk3F != 0) {
                    goto tail0;
                }
                goto tail1;
            }
            tail0:;
            {
                u8* v4 = (u8*)self->mUnk10;
                At<void*>(locC, 0x84) = (u8*)a1 + 0x38;
                At<u64>(locC, 0x94) = 0;
                At<void*>(locC, 0x6C) = (u8*)a1 + 0x38;
                At<u32>(locC, 0x8C) = 0x8E6531C3;
                At<u32>(locC, 0x9C) = 0x56ADBAB3;
                At<void*>(locC, 0x74) = v4 + 0x40;
                At<void*>(locC, 0x7C) = self;
                At<u64>(locC, 0xA4) = 0;
                new (locC + 0x4) Result(Fn_71007195F0(locC + 0x6C));
                if (At<u64>(locC, 0x4) != At<u64>(locC, 0xC)) {
                    for (;;) {
                        u32 v7 = At<u32>(locC, 0x64);
                        EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v7, 0x56ADBAB3u);
                        if (ent0) {
                            u64 v8 = (u64)ent0;
                            u32 v13 = self->mUnk3F;
                            u64 m5;
                            if (v13 == 0) {
                                m5 = (u64)self->mUnk3C;  // cold
                            } else {
                                u8* v15 = (u8*)self->mUnk30;
                                u64 v17 = (u64)VtableEntry(v8, 0x70);
                                u64 r3 = ((u64 (*)(u64, void*, void*, u64))v17)(v8, a1, v15 + 0x8, 3);
                                m5 = r3;
                            }
                            u8* v18 = At<u8*>(v8, 0);
                            At<u16>(locC, 0) = (u16)(u32)m5;
                            ((void (*)(u64, void*, void*, u64))At<u64>(v18, 0x88))(v8, a1, locC, a2);
                        }
                        Advance(At<u64>(locC, 0x14), locC + 0x4, At<u64>(locC, 0xC), locC + 0x1C);
                        if (At<u64>(locC, 0x4) == At<u64>(locC, 0xC)) {
                            break;
                        }
                    }
                }
                u8* v24 = (u8*)self->mUnk10;
                At<void*>(locC, 0x84) = (u8*)a1 + 0x38;
                At<u64>(locC, 0x94) = 0;
                At<void*>(locC, 0x6C) = (u8*)a1 + 0x38;
                At<u32>(locC, 0x8C) = 0x8E6531C3;
                At<u32>(locC, 0x9C) = 0xA6EED34F;
                At<u64>(locC, 0xA4) = 0;
                At<void*>(locC, 0x74) = v24 + 0x40;
                At<void*>(locC, 0x7C) = self;
                new (locC + 0x4) Result(Fn_71007195F0(locC + 0x6C));
                if (At<u64>(locC, 0x4) != At<u64>(locC, 0xC)) {
                    for (;;) {
                        u32 v27 = At<u32>(locC, 0x64);
                        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v27, 0xA6EED34Fu);
                        if (ent1) {
                            u64 v28 = (u64)ent1;
                            if (!((u32)(At<u32>(v28, 0x38) + 1) == 0)) {
                                u32 v34 = self->mUnk3F;
                                u64 m62;
                                if (v34 == 0) {
                                    m62 = (u64)self->mUnk3C;
                                } else {
                                    u64 r8 = Fn_7100F35F14(v28, a1, ((u8*)self->mUnk30) + 0x8, 3);
                                    m62 = r8;
                                }
                                At<u16>(locC, 0) = (u16)(u32)m62;
                                Fn_7100F35FDC(v28, a1, locC, a2);
                            }
                        }
                        Advance(At<u64>(locC, 0x14), locC + 0x4, At<u64>(locC, 0xC), locC + 0x1C);
                        if (At<u64>(locC, 0x4) == At<u64>(locC, 0xC)) {
                            break;
                        }
                    }
                }
            }
            tail1:;
        }
    }
}
