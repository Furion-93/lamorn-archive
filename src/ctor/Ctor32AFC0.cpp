// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
u64 Advance(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_710032B150(void*, u64, void*, u64) __asm__("Fn_710032B150");
u64 FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");

struct Obj32AFC0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
};

struct Arg2_32AFC0 {
    u64 mUnk00;  // 0x00
};

void Fn_710032AFC0(Obj32AFC0* self, u8* a1, Arg2_32AFC0* a2) __asm__("Fn_710032AFC0");

// 0x710032AFC0
void Fn_710032AFC0(Obj32AFC0* self, u8* a1, Arg2_32AFC0* a2) {
    alignas(16) u8 loc20[0x80];
    alignas(8) u8 loc8[0x18];
    alignas(8) u8 loc0[0x8];
    u8* v0 = (u8*)a2->mUnk00;
    if (v0 != 0) {
        if (At<u32>(v0, 0x8) == 0x9AF47A26u) {
            u8* v2 = (u8*)self->mUnk10;
            u32 v3 = At<u32>(v0, 0x10);
            At<void*>(loc20, 0x58) = self;
            At<void*>(loc20, 0x60) = (u8*)a1 + 0x38;
            At<void*>(loc20, 0x70) = (loc20 + 0x78);
            At<void*>(loc8, 0x10) = (loc20 + 0x50);
            u64 v4 = At<u64>(v2, 0x58);
            u64 v5 = (u64)(s32)At<u32>(v2, 0x50);
            At<void*>(loc20, 0x78) = G_71017BDB50;
            At<u32>(loc20, 0x68) = v3;
            At<u8>(loc20, 0x18) = 0;
            At<u32>(loc20, 0x20) = 0xFFFFFFFF;
            u64 t0 = v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x30u;
            At<void*>(loc20, 0x50) = v2 + 0x40;
            At<u32>(loc20, 0x48) = 0xFFFFFFFF;
            At<u64>(loc20, 0x28) = 0;
            At<u64>(loc20, 0x30) = 0;
            At<u64>(loc20, 0x38) = 0;
            At<u64>(loc20, 0x40) = 0;
            At<u64>(loc8, 0) = v4;
            At<u64>(loc8, 0x8) = t0;
            u64 m7;
            u64 m6;
            if ((u32)v5 == 0) {
                m7 = v4;
                m6 = t0;
            } else {
                Advance((u64)(loc20 + 0x50), loc8, t0, loc20);
                u64 v7 = At<u64>(loc8, 0x8);
                m7 = At<u64>(loc8, 0);
                m6 = v7;
            }
            if (m7 != m6) {
                u64 l1 = m6;
                for (;;) {
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, At<u32>(loc20, 0x48));
                    if (ent0) {
                        u64 v12 = At<u64>((u8*)((u64)ent0), 0x20);
                        if (v12 != 0) {
                            u64 v13 = self->mUnk80;
                            u64 m11;
                            u64 m10;
                            if (v13 == 0) {
                                u64 v14 = self->mUnk20;  // cold
                                At<u64>(loc0, 0) = v12;  // cold
                                u8* r1 = (u8*)FindEntity42418C(v14, a1);  // cold
                                u64 m8;  // cold
                                if (r1 == 0) {  // cold
                                    m8 = 0;  // cold
                                } else {
                                    m8 = At<u64>(r1, 0xB8);  // cold
                                }
                                u64 v16 = At<u64>(loc0, 0);  // cold
                                m11 = m8;  // cold
                                m10 = v16;  // cold
                            } else {
                                m11 = v13;
                                m10 = v12;
                            }
                            Fn_710032B150(a1, m10, (u8*)m11 + 0x3F8, (u64)At<u32>(v0, 0xC));
                        }
                    }
                    Advance(At<u64>(loc8, 0x10), loc8, l1, loc20);
                    u64 v20 = At<u64>(loc8, 0x8);
                    if (At<u64>(loc8, 0) == v20) {
                        break;
                    }
                    l1 = v20;
                }
            }
        }
    }
}
