// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Advance(void*, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_7100230F70(void*) __asm__("Fn_7100230F70");
u64 ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj230C20 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg2_230C20 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100230C20(Obj230C20* self, u8* a1, Arg2_230C20* a2, u64 a3) __asm__("Fn_7100230C20");

// 0x7100230C20
u64 Fn_7100230C20(Obj230C20* self, u8* a1, Arg2_230C20* a2, u64 a3) {
    alignas(8) u8 loc8[0x1E8];
    u64 v0 = self->mUnk10;
    At<void*>(loc8, 0x130) = (loc8 + 0x138);
    At<void*>(loc8, 0x138) = G_71017BDB50;
    At<void*>(loc8, 0x178) = (loc8 + 0x110);
    u64 v1 = At<u64>(v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>(v0, 0x50);
    At<u8>(loc8, 0x198) = 0;
    At<u32>(loc8, 0x128) = (u32)a3;
    At<u64>(loc8, 0x1A8) = 0;
    At<u64>(loc8, 0x1B0) = 0;
    At<void*>(loc8, 0x110) = (u8*)v0 + 0x40;
    u64 t0 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u;
    At<void*>(loc8, 0x118) = self;
    At<void*>(loc8, 0x120) = (u8*)a1 + 0x38;
    At<u32>(loc8, 0x1A0) = 0xFFFFFFFF;
    At<u32>(loc8, 0x1C8) = 0xFFFFFFFF;
    At<u64>(loc8, 0x1B8) = 0;
    At<u64>(loc8, 0x1C0) = 0;
    At<u64>(loc8, 0x168) = v1;
    At<u64>(loc8, 0x170) = t0;
    u64 m6;
    u64 m7;
    u32 m8;
    if ((u32)v2 == 0) {
        m6 = 0;
        m7 = v1;
        m8 = 0;
    } else {
        Advance(loc8 + 0x110, loc8 + 0x168, t0, loc8 + 0x180);
        u64 v3 = At<u64>(loc8, 0x110);
        u64 v4 = At<u64>(v3, 0x18);
        u64 v5 = (u64)(s32)At<u32>(v3, 0x10);
        u32 v6 = At<u8>(loc8, 0x198);
        m6 = v5;
        m7 = v4;
        m8 = v6;
    }
    u64 v7 = At<u64>(loc8, 0x168);
    u64 v8 = At<u64>(loc8, 0x170);
    u64 t1 = m7 + (u64)(s64)(s32)(u32)m6 * (u64)(s64)(s32)0x30u;
    u64 v9 = At<u64>(loc8, 0x178);
    At<u64>(loc8, 0x160) = 0;
    At<u64>(loc8, 0x158) = 0;
    At<u64>(loc8, 0x150) = 0;
    At<u64>(loc8, 0x148) = 0;
    At<u8>(loc8, 0x30) = (u8)m8;
    At<u64>(loc8, 0x10) = v9;
    At<u64>(loc8, 0) = v7;
    At<u64>(loc8, 0x8) = v8;
    if (m8 != 0) {
        u64 v10 = At<u64>(loc8, 0x180);
        u64 v11 = At<u64>(loc8, 0x188);
        At<u64>(loc8, 0x18) = v10;
        At<u64>(loc8, 0x20) = v11;
        At<u64>(loc8, 0x28) = At<u64>(loc8, 0x190);
    }
    RawMemcpy(loc8 + 0x38, loc8 + 0x1A0, 0x2C);
    At<u8>(loc8, 0x98) = 0;
    At<void*>(loc8, 0x78) = (loc8 + 0x110);
    At<u64>(loc8, 0x68) = t1;
    At<u64>(loc8, 0x70) = t1;
    At<u32>(loc8, 0xA0) = 0xFFFFFFFF;
    RawMemcpy(loc8 + 0xA4, loc8 + 0x144, 0x24);
    u64 v13 = At<u64>(loc8, 0);
    u64 v14 = At<u64>(loc8, 0x8);
    At<u32>(loc8, 0xC8) = 0xFFFFFFFF;
    At<u64>(loc8, 0xD0) = 0;
    At<u64>(loc8, 0xD8) = 0;
    At<u64>(loc8, 0xE0) = 0;
    At<u64>(loc8, 0xE8) = 0;
    At<u64>(loc8, 0xF0) = 0;
    At<u64>(loc8, 0xF8) = 0;
    At<u64>(loc8, 0x100) = 0;
    At<u64>(loc8, 0x108) = 0;
    u64 m68;
    if ((u8*)v13 != (u8*)v14) {
        u64 v15 = At<u64>(v13, 0);
        u64 v16 = At<u64>(v13, 0x8);
        u64 v17 = At<u64>(v13, 0x20);
        At<u64>(loc8, 0x1D0) = v15;
        At<u64>(loc8, 0x1D8) = v16;
        u64 v18 = At<u64>(v13, 0x10);
        u64 v19 = At<u64>(v13, 0x18);
        At<u64>(loc8, 0x1E0) = v18;
        ADD_REF_COUNT(v17);
        u32 v20 = At<u8>(v13, 0x28);
        u64 v21 = At<u64>(loc8, 0x1D0);
        u64 v22 = At<u64>(loc8, 0x1D8);
        At<u64>(loc8, 0xD0) = v21;
        At<u64>(loc8, 0xD8) = v22;
        u64 v23 = At<u64>(loc8, 0x1E0);
        u32 v24 = At<u32>(loc8, 0x60);
        At<u64>(loc8, 0xE0) = v23;
        u32 v25 = At<u8>(loc8, 0x100);
        u64 m39;
        if (v25 != 0) {
            u64 v26 = At<u64>(loc8, 0xE8);
            u64 m27;
            if (v26 == v19) {
                m27 = v17;
            } else {
                if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0xF0)) <= 0) {
                    u64 v28 = At<u64>(loc8, 0xF0);
                    ((void (*)(u64))VtableEntry(v28, 0x8))(v28);
                }
                At<u64>(loc8, 0xE8) = v19;
                At<u64>(loc8, 0xF0) = v17;
                __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
                m27 = (u64)kEmptyOwner;
            }
            At<u8>(loc8, 0xF8) = (u8)v20;
            m39 = m27;
        } else {
            At<u64>(loc8, 0xE8) = v19;
            At<u64>(loc8, 0xF0) = v17;
            __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
            At<u8>(loc8, 0xF8) = (u8)v20;
            At<u8>(loc8, 0x100) = 1;
            m39 = G_7101822E08;
        }
        if (At<u8>(loc8, 0x10C) == 0) {
            At<u8>(loc8, 0x10C) = 1;
        }
        At<u32>(loc8, 0x108) = v24;
        u32 m47 = DROP_REF_COUNT(m39);
        u64 m52;
        if ((s32)m47 <= 0) {
            u64 r4 = ((u64 (*)(u64))VtableEntry(m39, 0x8))(m39);
            m52 = r4;
        } else {
            m52 = m39;
        }
        u64 v35 = At<u64>(loc8, 0);
        u64 v36 = At<u64>(loc8, 0x8);
        u64 m62;
        if (v35 == v36) {
            m62 = 0;
        } else {
            u64 m57;
            u64 l0 = m52;
            for (;;) {
                u64 r5 = ResolveParamObject062890((u64)At<u32>(loc8, 0x108), a1);
                if (r5 == 0) {
                    u64 r6 = Fn_7100230F70(loc8);
                    if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
                        l0 = r6;
                        continue;
                    } else {
                        m57 = 0;
                        break;
                    }
                } else {
                    u32 v40 = a2->mUnk00;
                    if (v40 == 0x1344B4AAu) {
                        m57 = r5;
                        break;
                    } else {
                        if (v40 == At<u32>(At<u64>(loc8, 0xE8), 0x8)) {
                            m57 = r5;
                            break;
                        } else {
                            u64 r7 = Fn_7100230F70(loc8);
                            if (At<u64>(loc8, 0) == At<u64>(loc8, 0x8)) {
                                m57 = 0;
                                break;
                            }
                            l0 = r7;
                        }
                    }
                }
            }
            m62 = m57;
        }
        m68 = m62;
    } else {
        m68 = 0;
    }
    if (At<u8>(loc8, 0x100) != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0xF0)) <= 0) {
            u64 v47 = At<u64>(loc8, 0xF0);
            ((void (*)(u64))VtableEntry(v47, 0x8))(v47);
        }
    }
    return m68;
}
