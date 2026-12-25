// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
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

extern u8 G_7100CEF02C[] __asm__("g_7100CEF02C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE978[] __asm__("g_71017BE978");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101A51E00[] __asm__("g_7101A51E00");
extern u8 G_7101A51E4C[] __asm__("g_7101A51E4C") __attribute__((aligned(4)));
u64 Fn_7100065570(void*, void*, u64, u64) __asm__("Fn_7100065570");
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C") NOCAPTURE;
void Fn_71006AD7E0(void*, void*) __asm__("Fn_71006AD7E0") NOCAPTURE;
void Fn_RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj584878 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u8 mUnk58;  // 0x58
};

u64 Fn_7100584878(Obj584878* self, u8* a1) __asm__("Fn_7100584878");

// 0x7100584878
u64 Fn_7100584878(Obj584878* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u32>(G_7101A51E4C, 0);
    u64 r0 = Fn_7100065570(self, (u8*)a1 + 0x38, (u64)v0, 0x3F069BE4);
    u64 m44;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        m44 = r0;
    } else {
        u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m40;
        if (v1 == 0) {
            m40 = r0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m36;
            if (v2 != (u32)r0) {
                m36 = r0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m32;
                if (t3 != 0x2u) {
                    m32 = r0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r1 = ((u64 (*)(u64))v5)(v1);
                    u64 m28;
                    if ((u32)r1 != 0x97E65DDDu) {
                        m28 = r1;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0x20);
                        u32 v7 = (u32)self->mUnk58;
                        if (!(v7 != 0)) {
                            u64 v8 = At<u64>((void*)v6, 0x38);
                            u64 t4 = (u64)(a1) + 0x6F0268ull;
                            u64 v9 = At<u64>((void*)t4, 0x0);
                            u32 v10 = self->mUnk18;
                            u64 v11 = At<u64>((void*)v9, 0x7B0);
                            u64 v12 = self->mUnk20;
                            u64 v13 = At<u64>((void*)v12, 0x90);
                            u32 v14 = At<u32>((void*)v13, 0xC);
                            new ((loc8 + 0x0)) Result(Fn_71001A574C(v11, G_7101A51E00, (u64)v10, (u64)v14, (u8*)v1 + 0x108, v8, (u8*)v8 + 0x30));
                            u32 v15 = (u32)self->mUnk58;
                            if (v15 != 0) {
                                Fn_71006AD7E0((u8*)self + 0x40, (loc8 + 0x0));  // cold
                            } else {
                                u64 v16 = At<u64>(loc8, 0x0);
                                u64 v17 = At<u64>(loc8, 0x8);
                                u64 v18 = (u64)Got_7101822E08;
                                self->mUnk40 = v16;
                                self->mUnk48 = v17;
                                At<u64>(loc8, 0x0) = 0x0;
                                At<u64>(loc8, 0x8) = v18;
                                __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v19 = At<u32>(loc8, 0x10);
                                u32 v20 = At<u32>(loc8, 0x14);
                                self->mUnk50 = v19;
                                self->mUnk54 = v20;
                                __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v21 = At<u64>(loc8, 0x0);
                                if (v21 != 0) {
                                    u64 v22 = At<u64>(loc8, 0x8);  // warm 1
                                    u32 m5;  // warm 1
                                    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                    m5 = t14;  // warm 1
                                    if ((s32)m5 <= (s32)0x0u) {  // warm 1
                                        u64 v23 = At<u64>(loc8, 0x8);  // warm 1
                                        u64 v24 = At<u64>((void*)v23, 0x0);  // warm 1
                                        u64 v25 = At<u64>((void*)v24, 0x8);  // warm 1
                                        ((void (*)(u64))v25)(v23);  // warm 1
                                    }
                                    At<u64>(loc8, 0x0) = 0x0;  // warm 2
                                    At<u64>(loc8, 0x8) = v18;  // warm 2
                                    __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
                                }
                                ReleaseRefWarm100((void*)v18);
                                self->mUnk58 = 0x1;
                            }
                            u64 v28 = At<u64>(loc8, 0x0);
                            if (!(v28 == 0)) {
                                u32 v29 = At<u32>(loc8, 0x10);
                                u32 v30 = At<u32>(loc8, 0x14);
                                Fn_RemoveSlotEntry(v28, (u64)v29, (u64)v30);
                            }
                            ReleaseRefAtWarm100((u8*)loc8 + 0x8);
                        }
                        u64 r8 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r8, 0x0) = G_71017BE978;
                        At<u64>((void*)r8, 0x8) = 0x0;
                        At<u64>((void*)r8, 0x10) = 0x0;
                        At<void*>((void*)r8, 0x18) = self;
                        At<void*>((void*)r8, 0x20) = G_7100CEF02C;
                        At<u64>((void*)r8, 0x28) = 0x0;
                        At<u64>((void*)r8, 0x30) = 0x0;
                        At<void*>((void*)r8, 0x38) = (u8*)v6 + 0x178;
                        u64 v35 = At<u64>((void*)v6, 0x180);
                        At<u64>((void*)r8, 0x8) = v35;
                        At<u64>((void*)r8, 0x10) = 0x0;
                        if (v35 != 0) {
                            At<u64>((void*)v35, 0x10) = r8;  // warm 5
                        }
                        u64 v36 = At<u64>((void*)v6, 0x188);
                        At<void*>((void*)v6, 0x188) = (u8*)v36 + 0x1;
                        u64 v37 = At<u64>((void*)v6, 0x178);
                        if (!(v37 != 0)) {
                            At<u64>((void*)v6, 0x178) = r8;
                        }
                        u64 v38 = At<u64>((void*)v6, 0x180);
                        if (!((u8*)v35 != (u8*)v38)) {
                            At<u64>((void*)v6, 0x180) = r8;
                        }
                        u64 v39 = self->mUnk38;
                        u64 m26;
                        if (v39 != r8) {
                            self->mUnk38 = r8;  // warm 300
                            u64 m24;  // warm 300
                            if (v39 == 0) {  // warm 300
                                m24 = r8;  // warm 6
                            } else {  // warm 300
                                u64 v40 = At<u64>((void*)v39, 0x0);  // warm 7
                                u64 v41 = At<u64>((void*)v40, 0x8);  // warm 7
                                u64 r9 = ((u64 (*)(u64))v41)(v39);  // warm 7
                                m24 = r9;  // warm 7
                            }
                            m26 = m24;  // warm 300
                        } else {
                            m26 = r8;
                        }
                        m28 = m26;
                    }
                    m32 = m28;
                }
                m36 = m32;
            }
            m40 = m36;
        }
        m44 = m40;
    }
    return m44;
}
