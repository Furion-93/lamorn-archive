// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100063F60(void*) __asm__("Fn_7100063F60");
Result Fn_7100063FA0() __asm__("Fn_7100063FA0") NOCAPTURE;
u64 Fn_7100064008(u64, u64) __asm__("Fn_7100064008");
void Fn_7100064094(void*, void*) __asm__("Fn_7100064094") NOCAPTURE;

struct Obj63580 {
    u8 mPad00[0x98];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

u64 Fn_7100063580(Obj63580* self) __asm__("Fn_7100063580");

// 0x7100063580
u64 Fn_7100063580(Obj63580* self) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x30];
    u64 v0 = self->mUnk98;
    u64 m60;
    if (v0 != 0) {
        m60 = (u64)((u64)self + 0x98);
    } else {
        u64 v1 = (u64)(s32)self->mUnkA8;
        u64 m54;
        if ((u32)v1 == 0) {
            At<void*>(loc10, 0x28) = (u8*)self + 0x98;
            At<void*>(loc0, 0x8) = self;
            Fn_7100063F60((u8*)self + 0xA8);
            new ((loc10 + 0)) Result(Fn_7100063FA0());
            Fn_7100064094((u8*)self + 0xA8, (loc10 + 0));
            if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
                u64 v3 = At<u64>(loc10, 0x8);  // cold
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v3, 0), 0x8)))(v3);  // cold
            }
            u8* v6 = At<u8*>(loc0, 0x8);
            u64 v7 = At<u64>(loc10, 0x28);
            u64 v8 = At<u64>(v6, 0xB0);
            u64 v9 = (u64)(s32)At<u32>(v6, 0xA8);
            u64 t4 = (u64)(v8 + (v9 << 4));
            u64 r4 = Fn_7100064008(v7, t4 - 0x10ull);
            m54 = r4;
        } else {
            u64 v10 = self->mUnkB0;
            u64 m48;
            u64 l0 = v1 << 4;
            u64 l1 = (u64)((u64)v10 + 0x8);
            for (;;) {
                if ((At<u32>(At<u8*>((void*)l1, 0), 0x8)) == 1) {
                    if (At<u64>((void*)l1, -8) == 0) {
                        At<void*>(loc10, 0x28) = (u8*)self + 0x98;
                        At<void*>(loc0, 0x8) = self;
                        Fn_7100063F60((u8*)self + 0xA8);
                        new ((loc10 + 0)) Result(Fn_7100063FA0());
                        Fn_7100064094((u8*)self + 0xA8, (loc10 + 0));
                        if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
                            u64 v15 = At<u64>(loc10, 0x8);  // cold
                            ((void (*)(u64))(At<u64>(At<u8*>((void*)v15, 0), 0x8)))(v15);  // cold
                        }
                        u8* v18 = At<u8*>(loc0, 0x8);
                        u64 v19 = At<u64>(loc10, 0x28);
                        u64 v20 = At<u64>(v18, 0xB0);
                        u64 v21 = (u64)(s32)At<u32>(v18, 0xA8);
                        u64 t11 = (u64)(v20 + (v21 << 4));
                        u64 r9 = Fn_7100064008(v19, t11 - 0x10ull);
                        m48 = r9;
                        break;
                    }
                    u32 m16 = DROP_REF_COUNT(self->mUnkA0);
                    u64 m25;
                    u64 m24;
                    u64 m22;
                    if ((s32)m16 <= 0) {
                        At<u64>(loc0, 0) = l1;  // cold
                        u64 v23 = self->mUnkA0;  // cold
                        u8* v24 = At<u8*>((void*)v23, 0);  // cold
                        At<void*>(loc10, 0x28) = (u8*)self + 0x98;  // cold
                        At<void*>(loc0, 0x8) = self;  // cold
                        ((void (*)(u64))At<u64>(v24, 0x8))(v23);  // cold
                        u64 v27 = At<u64>(loc0, 0x8);  // cold
                        u64 v28 = At<u64>(loc10, 0x28);  // cold
                        m25 = At<u64>(loc0, 0);  // cold
                        m24 = v27;  // cold
                        m22 = v28;  // cold
                    } else {
                        m25 = l1;
                        m24 = (u64)self;
                        m22 = (u64)((u64)self + 0x98);
                    }
                    At<u64>((void*)m24, 0x98) = At<u64>((void*)m25, -8);
                    u64 v30 = At<u64>((void*)m25, 0);
                    At<u64>((void*)m24, 0xA0) = v30;
                    ADD_REF_COUNT(v30);
                    if (At<u64>((void*)m22, 0) == 0) {
                        At<u64>(loc10, 0x28) = m22;
                        At<u64>(loc0, 0x8) = m24;
                        Fn_7100063F60((u8*)self + 0xA8);
                        new ((loc10 + 0)) Result(Fn_7100063FA0());
                        Fn_7100064094((u8*)self + 0xA8, (loc10 + 0));
                        if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
                            u64 v33 = At<u64>(loc10, 0x8);  // cold
                            ((void (*)(u64))(At<u64>(At<u8*>((void*)v33, 0), 0x8)))(v33);  // cold
                        }
                        u8* v36 = At<u8*>(loc0, 0x8);
                        u64 v37 = At<u64>(loc10, 0x28);
                        u64 v38 = At<u64>(v36, 0xB0);
                        u64 v39 = (u64)(s32)At<u32>(v36, 0xA8);
                        u64 t25 = (u64)(v38 + (v39 << 4));
                        u64 r15 = Fn_7100064008(v37, t25 - 0x10ull);
                        m48 = r15;
                        break;
                    }
                    m48 = m22;
                    break;
                }
                u64 t27 = l0 - 0x10ull;
                if (l0 == 0x10ull) {
                    At<void*>(loc10, 0x28) = (u8*)self + 0x98;
                    At<void*>(loc0, 0x8) = self;
                    Fn_7100063F60((u8*)self + 0xA8);
                    new ((loc10 + 0)) Result(Fn_7100063FA0());
                    Fn_7100064094((u8*)self + 0xA8, (loc10 + 0));
                    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
                        u64 v41 = At<u64>(loc10, 0x8);  // cold
                        ((void (*)(u64))(At<u64>(At<u8*>((void*)v41, 0), 0x8)))(v41);  // cold
                    }
                    u8* v44 = At<u8*>(loc0, 0x8);
                    u64 v45 = At<u64>(loc10, 0x28);
                    u64 v46 = At<u64>(v44, 0xB0);
                    u64 v47 = (u64)(s32)At<u32>(v44, 0xA8);
                    u64 t32 = (u64)(v46 + (v47 << 4));
                    u64 r20 = Fn_7100064008(v45, t32 - 0x10ull);
                    m48 = r20;
                    break;
                }
                l0 = t27;
                l1 = (u64)((u64)l1 + 0x10);
            }
            m54 = m48;
        }
        m60 = m54;
    }
    return m60;
}
