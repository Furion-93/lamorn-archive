// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017C3980[] __asm__("g_71017C3980");
extern u8 G_71017C3D70[] __asm__("g_71017C3D70");
extern u8 G_71017C3DA0[] __asm__("g_71017C3DA0");
extern u8 G_71017DE650[] __asm__("g_71017DE650");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF6C8[] __asm__("g_71017DF6C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100681EC4(void*) __asm__("Fn_7100681EC4");
u64 Fn_71008C91EC(u64, u64) __asm__("Fn_71008C91EC");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
f32 Fn_Get8C95F4(u64, u64) __asm__("_Z9Get8C95F4P9Obj8C95F4Ph");
u64 Fn_SortedTableA16B14_Find(u64, u64) __asm__("_ZNK17SortedTableA16B144FindEPKj");
u64 Fn_Table68211C_Find(u64, u64) __asm__("_ZN11Table68211C4FindEPKj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj8C8B94 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Fn_71008C8B94(Obj8C8B94* self, u8* a1) __asm__("Fn_71008C8B94");

// 0x71008C8B94
void Fn_71008C8B94(Obj8C8B94* self, u8* a1) {
    alignas(16) u8 frame[0x100];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = At<u64>(a1, 0x10);
        At<void*>(frame, 0x98) = a1;
        u64 v2 = At<u64>((void*)v1, 0x8);
        At<u8>(frame, 0x8C) = 0x1;
        u64 t1 = (u64)((u8*)v2) + 0x81C08ull;
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = self->mUnk20;
        At<u64>(frame, 0x8) = v3;
        u32 v5 = self->mUnk18;
        u64 v6 = At<u64>((void*)v4, 0x38);
        At<u32>(frame, 0x58) = v5;
        Fn_memcpy((frame + 0x5C), v6, 0x30);
        u64 v7 = self->mUnk10;
        At<void*>(frame, 0x10) = (u8*)v7 + 0x20;
        At<u64>(frame, 0x18) = 0xA62A133D070E0EDB;
        Pair2 p1 = Fn_FindEntry50B01C((frame + 0x10));
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 v8 = At<u64>(frame, 0x10);
        At<u64>(frame, 0x48) = r1;
        At<u64>(frame, 0x50) = y1;
        u64 v9 = At<u64>((void*)v8, 0x18);
        u64 v10 = (u64)(s32)At<u32>((void*)v8, 0x10);
        u64 t2 = (u64)(v9 + (v10 << 6));
        if ((u8*)t2 != (u8*)y1) {
            u64 v11 = (u64)Got_7101822E08;
            u64 l0 = y1;
            for (;;) {
                u64 v12 = At<u64>((void*)l0, 0x20);
                u64 v13 = self->mUnk30;
                u32 v14 = At<u32>((void*)v12, 0x8);
                u64 v15 = At<u64>(frame, 0x8);
                u64 t3 = (u64)((v14 == 0x1344B4AAu) ? (u64)((u64)v13 + 0x8) : (u64)((u64)v12 + 0x8));
                f32 r2 = Fn_Get8C95F4(v15, t3);
                u64 r3 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                At<u32>((void*)r3, 0x8) = 0x1;
                At<void*>((void*)r3, 0x0) = G_71017BE2D8;
                At<void*>((void*)r3, 0x10) = G_71017E05A8;
                At<f32>((void*)r3, 0x18) = r2;
                At<void*>(frame, 0x38) = (u8*)r3 + 0x10;
                At<u64>(frame, 0x40) = r3;
                __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                ReleaseRefWarm1((void*)v11);
                u64 v18 = At<u64>(frame, 0x98);
                Fn_FireConnection(self, v18, l0, (frame + 0x38), (frame + 0x58));
                ReleaseRefAtWarm1((u8*)frame + 0x40);
                Fn_FilteredIterator_Next((frame + 0x48));
                u64 v23 = At<u64>(frame, 0x50);
                if (v23 == t2) {
                    break;
                } else {
                    l0 = v23;
                    continue;
                }
            }
        }
        u64 v24 = self->mUnk10;
        At<void*>(frame, 0x10) = (u8*)v24 + 0x20;
        At<u64>(frame, 0x18) = 0xA62A133DD344495A;
        Pair2 p8 = Fn_FindEntry50B01C((frame + 0x10));
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        u64 v25 = At<u64>(frame, 0x10);
        At<u64>(frame, 0x48) = r8;
        At<u64>(frame, 0x50) = y8;
        u64 v26 = At<u64>((void*)v25, 0x18);
        u64 v27 = (u64)(s32)At<u32>((void*)v25, 0x10);
        u64 t16 = (u64)(v26 + (v27 << 6));
        if (!(t16 == y8)) {
            u64 v28 = (u64)Got_7101822E08;
            u64 l1 = y8;
            for (;;) {
                u64 v29 = At<u64>((void*)l1, 0x20);
                u64 v30 = self->mUnk30;
                u64 v31 = At<u64>(frame, 0x8);
                u32 v32 = At<u32>((void*)v29, 0x8);
                u64 t17 = (u64)((v32 == 0x1344B4AAu) ? (u64)((u64)v30 + 0x8) : (u64)((u64)v29 + 0x8));
                u64 r9 = Fn_71008C91EC(v31, t17);
                u32 t18 = (u32)((u32)r9 & 0x1u);
                u64 r10 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                At<u32>((void*)r10, 0x8) = 0x1;
                At<void*>((void*)r10, 0x0) = G_71017C3D70;
                At<void*>((void*)r10, 0x10) = G_71017DE650;
                At<u8>((void*)r10, 0x18) = (u8)t18;
                At<void*>(frame, 0x38) = (u8*)r10 + 0x10;
                At<u64>(frame, 0x40) = r10;
                __atomic_add_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                ReleaseRefWarm1((void*)v28);
                u64 v35 = At<u64>(frame, 0x98);
                Fn_FireConnection(self, v35, l1, (frame + 0x38), (frame + 0x58));
                ReleaseRefAtWarm1((u8*)frame + 0x40);
                Fn_FilteredIterator_Next((frame + 0x48));
                u64 v40 = At<u64>(frame, 0x50);
                if (v40 != t16) {
                    l1 = v40;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v41 = self->mUnk10;
        At<void*>(frame, 0x10) = (u8*)v41 + 0x20;
        At<u64>(frame, 0x18) = 0xA62A133DB70DB311;
        Pair2 p15 = Fn_FindEntry50B01C((frame + 0x10));
        u64 r15 = p15.x;
        u64 y15 = p15.y;
        u64 v42 = At<u64>(frame, 0x10);
        At<u64>(frame, 0x48) = r15;
        At<u64>(frame, 0x50) = y15;
        u64 v43 = At<u64>((void*)v42, 0x18);
        u64 v44 = (u64)(s32)At<u32>((void*)v42, 0x10);
        u64 t31 = (u64)(v43 + (v44 << 6));
        if (t31 != y15) {
            u64 v45 = (u64)Got_7101822E08;
            u64 l2 = y15;
            for (;;) {
                u64 v46 = At<u64>((void*)l2, 0x20);
                u64 v47 = self->mUnk30;
                u32 v48 = At<u32>((void*)v46, 0x8);
                u64 t32 = (u64)((v48 == 0x1344B4AAu) ? (u64)((u64)v47 + 0x8) : (u64)((u64)v46 + 0x8));
                Fn_7100681EC4((frame + 0x38));
                u64 v49 = At<u64>(frame, 0x8);
                u64 r17 = Fn_Table68211C_Find(v49, t32);
                At<u32>(frame, 0x40) = (u32)r17;
                u64 r18 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                At<u32>((void*)r18, 0x8) = 0x1;
                At<void*>((void*)r18, 0x0) = G_71017C3DA0;
                u32 v50 = At<u32>(frame, 0x40);
                At<void*>((void*)r18, 0x10) = G_71017DF6C8;
                At<void*>(frame, 0x28) = (u8*)r18 + 0x10;
                At<u64>(frame, 0x30) = r18;
                At<u32>((void*)r18, 0x18) = v50;
                __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                ReleaseRefWarm1((void*)v45);
                u64 v53 = At<u64>(frame, 0x98);
                Fn_FireConnection(self, v53, l2, (frame + 0x28), (frame + 0x58));
                ReleaseRefAtWarm1((u8*)frame + 0x30);
                Fn_FilteredIterator_Next((frame + 0x48));
                u64 v58 = At<u64>(frame, 0x50);
                if (v58 == t31) {
                    break;
                } else {
                    l2 = v58;
                    continue;
                }
            }
        }
        u64 v59 = self->mUnk10;
        At<void*>(frame, 0x48) = (u8*)v59 + 0x20;
        At<u64>(frame, 0x50) = 0xA62A133DC6CBC9AC;
        Pair2 p23 = Fn_FindEntry50B01C((frame + 0x48));
        u64 r23 = p23.x;
        u64 y23 = p23.y;
        u64 v60 = At<u64>(frame, 0x48);
        At<u64>(frame, 0x38) = r23;
        At<u64>(frame, 0x40) = y23;
        u64 v61 = At<u64>((void*)v60, 0x18);
        u64 v62 = (u64)(s32)At<u32>((void*)v60, 0x10);
        u64 t45 = (u64)(v61 + (v62 << 6));
        if (t45 != y23) {
            u64 v63 = (u64)Got_7101822E08;
            u64 l3 = y23;
            for (;;) {
                u64 v64 = At<u64>((void*)l3, 0x20);
                u64 v65 = self->mUnk30;
                u32 v66 = At<u32>((void*)v64, 0x8);
                u64 v67 = At<u64>(frame, 0x8);
                u64 t46 = (u64)((v66 == 0x1344B4AAu) ? (u64)((u64)v65 + 0x8) : (u64)((u64)v64 + 0x8));
                u64 r24 = Fn_SortedTableA16B14_Find(v67, t46);
                u64 v68 = At<u64>((void*)r24, 0x0);
                At<u64>(frame, 0x10) = v68;
                u64 v69 = At<u64>((void*)r24, 0x8);
                At<u64>(frame, 0x18) = v69;
                u32 v70 = At<u32>((void*)r24, 0x10);
                At<u32>(frame, 0x20) = v70;
                u64 r25 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                At<u32>((void*)r25, 0x8) = 0x1;
                At<void*>((void*)r25, 0x0) = G_71017C3980;
                u64 v71 = At<u64>(frame, 0x10);
                u64 v72 = At<u64>(frame, 0x18);
                At<void*>((void*)r25, 0x10) = G_71017DEED8;
                At<void*>(frame, 0x28) = (u8*)r25 + 0x10;
                At<u64>(frame, 0x30) = r25;
                At<u64>((void*)r25, 0x18) = v71;
                At<u64>((void*)r25, 0x20) = v72;
                u32 v73 = At<u32>(frame, 0x20);
                At<u32>((void*)r25, 0x28) = v73;
                __atomic_add_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                ReleaseRefWarm1((void*)v63);
                u64 v76 = At<u64>(frame, 0x98);
                Fn_FireConnection(self, v76, l3, (frame + 0x28), (frame + 0x58));
                ReleaseRefAtWarm1((u8*)frame + 0x30);
                Fn_FilteredIterator_Next((frame + 0x38));
                u64 v81 = At<u64>(frame, 0x40);
                if (v81 == t45) {
                    break;
                } else {
                    l3 = v81;
                    continue;
                }
            }
        }
    }
}
