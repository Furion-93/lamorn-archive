// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710006221C(u64, void*, u64, void*) __asm__("Fn_710006221C");
u64 Fn_71003EEC0C(void*, void*, u64) __asm__("Fn_71003EEC0C");

struct ObjC30A80 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
};

u64 InitC30A80(ObjC30A80* self, u8* a1, u8* a2);

// 0x7100C30A80
u64 InitC30A80(ObjC30A80* self, u8* a1, u8* a2) {
    alignas(16) u8 loc20[0x80];
    alignas(8) u8 loc8[0x18];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m25;
    if (t0 != 0xD8u) {
        m25 = (u64)self;
    } else {
        u8* v1 = (u8*)self->mUnk10;
        At<void*>(loc20, 0x60) = self;
        At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
        At<u32>(loc20, 0x70) = 0xBCBF7B61;
        At<void*>(loc8, 0x10) = (loc20 + 0x50);
        u64 v2 = At<u64>(v1, 0x58);
        u64 v3 = (u64)(s32)At<u32>(v1, 0x50);
        At<void*>(loc20, 0x50) = a1;
        At<void*>(loc20, 0x58) = v1 + 0x40;
        At<u64>(loc20, 0x78) = 0;
        u64 t1 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u;
        At<u8>(loc20, 0x18) = 0;
        At<u32>(loc20, 0x20) = 0xFFFFFFFF;
        At<u32>(loc20, 0x48) = 0xFFFFFFFF;
        At<u64>(loc20, 0x28) = 0;
        At<u64>(loc20, 0x30) = 0;
        At<u64>(loc20, 0x38) = 0;
        At<u64>(loc20, 0x40) = 0;
        At<u64>(loc8, 0) = v2;
        At<u64>(loc8, 0x8) = t1;
        u64 m7;
        u64 m6;
        u64 m4;
        if ((u32)v3 == 0) {
            m7 = v2;
            m6 = t1;
            m4 = (u64)self;
        } else {
            u64 r0 = Fn_710006221C((u64)(loc20 + 0x50), loc8, t1, loc20);
            u64 v5 = At<u64>(loc8, 0x8);
            m7 = At<u64>(loc8, 0);
            m6 = v5;
            m4 = r0;
        }
        u64 m18;
        if ((u8*)m7 == (u8*)m6) {
            m18 = m4;
        } else {
            u64 m12;
            u64 l0 = m4;
            u64 l1 = m6;
            for (;;) {
            cont0:;
                u64 v6 = At<u64>(a2, 0xA0);
                u64 v7 = (u64)(s32)At<u32>(a2, 0);
                if ((u32)v7 == 0) {
                    u8* t2 = (u8*)((u64)(v6 + (v7 << 2)));
                    if ((u8*)v6 != t2) {
                        u64 r1 = Fn_71003EEC0C(self, a1, l1);  // cold
                        m12 = r1;  // cold
                        break;
                    }
                    u64 r2 = Fn_710006221C(At<u64>(loc8, 0x10), loc8, l1, loc20);
                    u64 v10 = At<u64>(loc8, 0x8);
                    if (At<u8*>(loc8, 0) != (u8*)v10) {
                        u64 nl0 = r2;
                        u64 nl1 = v10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                    m12 = r2;
                    break;
                }
                u32 v11 = At<u32>(loc20, 0x48);
                u64 l2 = v6;
                u64 l3 = v7 << 2;
                for (;;) {
                    if (At<u32>(l2, 0) == v11) {
                        u8* t4 = (u8*)((u64)&((f32*)(v6))[v7]);
                        if ((u8*)l2 != t4) {
                            u64 r3 = Fn_71003EEC0C(self, a1, l1);  // cold
                            m12 = r3;  // cold
                            goto brk0;  // cold
                        } else {
                            u64 r4 = Fn_710006221C(At<u64>(loc8, 0x10), loc8, l1, loc20);
                            u64 v15 = At<u64>(loc8, 0x8);
                            if (At<u8*>(loc8, 0) != (u8*)v15) {
                                u64 nl0 = r4;
                                u64 nl1 = v15;
                                l0 = nl0;
                                l1 = nl1;
                                goto cont0;
                            } else {
                                m12 = r4;
                                goto brk0;
                            }
                        }
                    } else {
                        u64 t5 = l3 - 4;
                        if (l3 != 4) {
                            l2 = (u64)l2 + 0x4;
                            l3 = t5;
                            continue;
                        }
                        u64 r5 = Fn_710006221C(At<u64>(loc8, 0x10), loc8, l1, loc20);
                        u64 v18 = At<u64>(loc8, 0x8);
                        if (At<u8*>(loc8, 0) != (u8*)v18) {
                            u64 nl0 = r5;
                            u64 nl1 = v18;
                            l0 = nl0;
                            l1 = nl1;
                            goto cont0;
                        } else {
                            m12 = r5;
                            goto brk0;
                        }
                    }
                }
            }
            brk0:;
            m18 = m12;
        }
        m25 = m18;
    }
    return m25;
}
