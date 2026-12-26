// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u32 G_7101A2E69C __asm__("g_7101A2E69C");
u64 Fn_71007AF650(void*, u64, u64, u64, void*, void*) __asm__("Fn_71007AF650");

struct Obj878C44 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

struct Arg2_878C44 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100878C44(Obj878C44* self, u64 a1, Arg2_878C44* a2) __asm__("Fn_7100878C44");

// 0x7100878C44
u64 Fn_7100878C44(Obj878C44* self, u64 a1, Arg2_878C44* a2) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk38;
    u64 m14;
    if (v0 == 0) {
        m14 = (u64)self;
    } else {
        u8* v1 = (u8*)self->mUnk50;
        u64 m8;
        u64 l0 = (u64)v1 + 0x14;
        u64 l1 = 0;
        for (;;) {
        cont0:;
            u8* t1 = (u8*)((u64)(v1) + (l1 * 0x7Cull));
            u64 v2 = (u64)(s32)At<u32>(t1, 0);
            if ((u32)v2 == 0) {
                if ((u64)((u8*)l1 + 0x1) != (u64)v0) {
                    u64 nl0 = (u64)(u8*)l0 + 0x7C;
                    u64 nl1 = (u64)(u8*)l1 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
                m8 = (u64)self;
                break;
            }
            u8* v3 = (u8*)a2->mUnk00;
            u64 t2 = (u64)&((f32*)(v2))[v2];
            u64 l2 = t2 << 2;
            u64 l3 = l0;
            for (;;) {
                if (At<u8*>((void*)l3, -0x10) == v3) {
                    if (At<u8*>((void*)l3, -8) == ((u8*)a2->mUnk08)) {
                        At<u8>((void*)l3, 0) = 1;
                        At<u8>(loc8, 0x44) = 0;
                        u32 v7 = self->mUnk18;
                        u64 v8 = self->mUnk40;
                        At<u32>(loc8, 0x10) = v7;
                        u64 t4 = v8 + l1 * 0x14ull;
                        u32 v9 = G_7101A2E69C;
                        At<u64>(loc8, 0) = 0;
                        At<void*>(loc8, 0x8) = kEmptyOwner;
                        ADD_REF_COUNT(kEmptyOwner);
                        u64 r0 = Fn_71007AF650(self, a1, (u64)v9, t4, (loc8 + 0), (loc8 + 0x10));
                        u8* v10 = At<u8*>(loc8, 0x8);
                        u32 m3;
                        for (;;) {
                            u32 t9 = __atomic_load_n((u32*)(v10 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t10 = (u32)(t9 - 1);
                            u32 t11 = t9;
                            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)(v10 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t12 == 0) {
                                m3 = t10;
                                break;
                            }
                        }
                        if ((s32)m3 <= 0) {
                            u64 v11 = At<u64>(loc8, 0x8);
                            u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v11, 0), 0x8)))(v11);
                            m8 = r1;
                            goto brk0;
                        } else {
                            m8 = r0;
                            goto brk0;
                        }
                    } else {
                        u64 t13 = l2 - 0x14ull;
                        if (l2 != 0x14ull) {
                            u64 nl2 = t13;
                            u64 nl3 = (u64)(u8*)l3 + 0x14;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                        if ((u64)((u8*)l1 + 0x1) != (u64)v0) {
                            u64 nl0 = (u64)(u8*)l0 + 0x7C;
                            u64 nl1 = (u64)(u8*)l1 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            goto cont0;
                        } else {
                            m8 = (u64)self;
                            goto brk0;
                        }
                    }
                } else {
                    u64 t14 = l2 - 0x14ull;
                    if (l2 != 0x14ull) {
                        u64 nl2 = t14;
                        u64 nl3 = (u64)(u8*)l3 + 0x14;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                    if ((u64)((u8*)l1 + 0x1) != (u64)v0) {
                        u64 nl0 = (u64)(u8*)l0 + 0x7C;
                        u64 nl1 = (u64)(u8*)l1 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        goto cont0;
                    } else {
                        m8 = (u64)self;
                        goto brk0;
                    }
                }
            }
        }
        brk0:;
        m14 = m8;
    }
    return m14;
}
