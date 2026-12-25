// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D1738[] __asm__("g_71013D1738") __attribute__((aligned(8)));
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71008D5BB4(u64, void*) __asm__("Fn_71008D5BB4");
u64 Fn_7100E8C4CC(u64) __asm__("Fn_7100E8C4CC");
u64 Fn_Obj752784_Notify(u64) __asm__("_ZN9Obj7527846NotifyEv");

struct ObjFC6300 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5C];
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
};

void Fn_7100FC6300(ObjFC6300* self, u8* a1) __asm__("Fn_7100FC6300");

// M: frame layout and registers differ. Generated inputs reach 62 % (fn_7100085A70's search result lands on
// the stack); on 12 hand-made states that give it (tools/synth/CtorFC6300.py, --real --max-insns 100000): no
// difference at 91 % / 92 %; a wrong event field and a wrong type hash are caught.
// 0x7100FC6300
void Fn_7100FC6300(ObjFC6300* self, u8* a1) {
    alignas(8) u8 loc8[0xD8];
    u32 v0 = self->mUnk88;
    void* m36;
    if (v0 != 0x2u) {
        m36 = a1;
    } else {
        self->mUnk88 = 0x4;
        u64 t0 = (u64)(a1) + 0x6F0298ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        Fn_7100E8C4CC(v2);
        u32 v3 = self->mUnk84;
        if ((u32)(v3 + 0x1u) == 0) {
        } else {
            u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
            u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v4 = At<u64>((void*)t3, 0x0);
            if (v4 == 0) {
            } else {
                u32 v5 = At<u32>((void*)v4, 0x18);
                if (v5 != v3) {
                } else {
                    u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                    u32 t4 = (u32)(v6 & 0x6u);
                    if (t4 != 0x2u) {
                    } else {
                        u64 v7 = At<u64>((void*)v4, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x10);
                        u64 r1 = ((u64 (*)(u64))v8)(v4);
                        if ((u32)r1 != 0xBFF963D2u) {
                        } else {
                            u64 v9 = At<u64>((void*)v4, 0x80);
                            Fn_71008D5BB4(v9, a1);
                            Fn_Obj752784_Notify(v4);
                        }
                    }
                }
            }
        }
        m36 = a1;
    }
    At<u64>(loc8, 0x90) = 0x0;
    At<u32>(loc8, 0x88) = 0x834166A9;
    u64 v10 = self->mUnk10;
    At<u32>(loc8, 0x98) = 0x89F426F2;
    At<void*>(loc8, 0xA0) = (loc8 + 0xC0);
    At<void*>(loc8, 0x10) = (loc8 + 0x68);
    At<void*>(loc8, 0xC0) = G_71017BDB50;
    u64 v11 = At<u64>((void*)v10, 0x58);
    u64 v12 = (u64)(s32)At<u32>((void*)v10, 0x50);
    At<void*>(loc8, 0x68) = (u8*)m36 + 0x38;
    At<void*>(loc8, 0x70) = (u8*)v10 + 0x40;
    u64 t5 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x30u);
    At<void*>(loc8, 0x80) = (u8*)m36 + 0x38;
    At<void*>(loc8, 0x78) = self;
    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x50) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x40) = 0x0;
    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
    At<u8>(loc8, 0x30) = 0x0;
    At<u64>(loc8, 0x8) = t5;
    At<u64>(loc8, 0x0) = v11;
    if ((u32)v12 == 0) {
    } else {
        Fn_7100085A70((loc8 + 0x68), (loc8 + 0x0), t5, (loc8 + 0x18));
        u64 v13 = At<u64>(loc8, 0x0);
        u64 v14 = At<u64>(loc8, 0x8);
        if (v13 == v14) {
        } else {
            u32 v15 = At<u32>(loc8, 0x60);
            if ((u32)(v15 + 0x1u) == 0) {
            } else {
                u32 v16 = self->mUnk18;
                u32 v17 = At<u32>(G_71013D1738, 0);
                u64 v18 = (u64)Got_7101822E08;
                __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u32>(loc8, 0x0) = v16;
                At<u32>(loc8, 0x4) = v15;
                At<u32>(loc8, 0x8) = v16;
                At<u32>(loc8, 0x40) = v17;
                At<u64>(loc8, 0x50) = v18;
                At<u8>(loc8, 0x3C) = 0x0;
                At<u32>(loc8, 0x44) = 0x0;
                At<u64>(loc8, 0x48) = 0x0;
                __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v19 = self->mUnk20;
                u64 v20 = At<u64>((void*)v19, 0x90);
                u64 v21 = At<u64>((void*)v20, 0x3FF0);
                u64 v22 = At<u64>((void*)v20, 0x3FF8);
                u64 v23 = At<u64>((void*)v20, 0x4000);
                u64 t14 = (u64)(v21 + (u64)((s64)v23 >> 1));
                u64 m41;
                if ((((u32)v23 >> 0) & 1) == 0) {
                    m41 = v22;
                } else {
                    u64 v24 = At<u64>((void*)t14, 0x0);
                    u64 t15 = (u64)((u8*)v24) + v22;
                    u64 v25 = At<u64>((void*)t15, 0x0);
                    m41 = v25;
                }
                ((u64 (*)(u64, void*))m41)(t14, (loc8 + 0x0));
                u64 v26 = At<u64>(loc8, 0x50);
                u32 m44;
                u32 t17 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m44 = t17;
                if ((s32)m44 <= (s32)0x0u) {
                    u64 v27 = At<u64>(loc8, 0x50);  // cold
                    u64 v28 = At<u64>((void*)v27, 0x0);  // cold
                    u64 v29 = At<u64>((void*)v28, 0x8);  // cold
                    ((u64 (*)(u64))v29)(v27);  // cold
                } else {
                }
                u32 m52;
                u32 t21 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m52 = t21;
                if ((s32)m52 <= (s32)0x0u) {
                    u64 v30 = At<u64>((void*)v18, 0x0);  // cold
                    u64 v31 = At<u64>((void*)v30, 0x8);  // cold
                    ((u64 (*)(u64))v31)(v18);  // cold
                } else {
                }
            }
        }
    }
}
