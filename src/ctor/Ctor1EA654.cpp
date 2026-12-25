// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C1AF4[] __asm__("g_71013C1AF4");
extern u8 G_71013C1DD4[] __asm__("g_71013C1DD4");
extern u8 G_7101775B10[] __asm__("g_7101775B10");
extern u8 G_7101775BF8[] __asm__("g_7101775BF8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823270[];  // GOT entry 0x7101823270
extern ENGINE_API u8 Got_71018233E8[];  // GOT entry 0x71018233E8
extern ENGINE_API u8 Got_7101823408[];  // GOT entry 0x7101823408
extern ENGINE_API u8 Got_7101823410[];  // GOT entry 0x7101823410
extern ENGINE_API u8 Got_7101823440[];  // GOT entry 0x7101823440
extern ENGINE_API u8 Got_7101823448[];  // GOT entry 0x7101823448
extern ENGINE_API u8 Got_7101823460[];  // GOT entry 0x7101823460
extern ENGINE_API u8 Got_7101823480[];  // GOT entry 0x7101823480
extern ENGINE_API u8 Got_7101823488[];  // GOT entry 0x7101823488
extern ENGINE_API u8 Got_7101823490[];  // GOT entry 0x7101823490
extern ENGINE_API u8 Got_71018234A0[];  // GOT entry 0x71018234A0
extern ENGINE_API u8 Got_71018234A8[];  // GOT entry 0x71018234A8
extern ENGINE_API u8 Got_71018234B0[];  // GOT entry 0x71018234B0
extern ENGINE_API u8 Got_7101823518[];  // GOT entry 0x7101823518
extern u8 G_710182E520[] __asm__("g_710182E520") __attribute__((aligned(8)));
extern u8 G_710182E948[] __asm__("g_710182E948");
extern u8 G_710182E960[] __asm__("g_710182E960");
extern u8 G_710182EA10[] __asm__("g_710182EA10");
Result Fn_71000D6C30(u64, void*) __asm__("Fn_71000D6C30") NOCAPTURE;
u64 Fn_71001EAFE0(void*, u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71001EAFE0") NOCAPTURE;
u64 Fn_71001EB174(u64, u64, u32) __asm__("Fn_71001EB174");
void Fn_QueryTextureLayout(u64, u64, void*, u64, u64) __asm__("_Z18QueryTextureLayoutP17TextureLayoutInfoP18TextureQueryDeviceP17NVNtextureBuilderjj") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;
void Fn_nn_os(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_4(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj1EA654 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x4];
    u8 mUnk24;  // 0x24
    u8 mPad25[0xF];
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x48];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x2C];
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
};

struct Ret1EA654 {
    u8 mPad0[0x18];
};

Ret1EA654 Fn_71001EA654(Obj1EA654* self, u64 a1, u32 a2, u32 a3, u8* a4, u8* a5, u32 a6) __asm__("Fn_71001EA654");

// 0x71001EA654
Ret1EA654 Fn_71001EA654(Obj1EA654* self, u64 a1, u32 a2, u32 a3, u8* a4, u8* a5, u32 a6) {
    alignas(16) u8 loc10[0x58];
    alignas(8) u8 loc68[0xC8];
    Ret1EA654 ret;
    At<u32>(loc10, 0x3C) = (u32)a6;
    At<u64>(loc10, 0x40) = a1;
    At<void*>(loc10, 0x50) = &ret;
    u64 v0 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r0 = Fn__ZnwmPKcPv(0x178, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x44) = 0x0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_7101775BF8;
    At<u64>((void*)r0, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<void*>((void*)r0, 0x10) = G_7101775B10;
    At<u32>((void*)r0, 0x20) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x24) = 0x0;
    At<u64>((void*)r0, 0x2C) = 0x0;
    At<u16>((void*)r0, 0x34) = 0x0;
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u16>((void*)r0, 0x40) = 0x0;
    At<u64>((void*)r0, 0x48) = 0x0;
    At<u64>((void*)r0, 0x50) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x58) = 0x0;
    At<u64>((void*)r0, 0x60) = 0x0;
    At<u64>((void*)r0, 0x68) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x70) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)r0, 0x78) = 0xFFFFFFFF;
    At<u32>((void*)r0, 0xA0) = 0x0;
    At<u64>((void*)r0, 0x80) = 0x0;
    At<u64>((void*)r0, 0x88) = 0x0;
    At<u64>((void*)r0, 0x90) = 0x0;
    At<u64>((void*)r0, 0x98) = 0x0;
    At<u64>((void*)r0, 0xA8) = 0x0;
    At<u64>((void*)r0, 0xB0) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0xB8) = 0x0;
    At<u32>((void*)r0, 0xC0) = 0x0;
    At<u64>((void*)r0, 0xC8) = 0x0;
    At<u64>((void*)r0, 0xD0) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0xDC) = 0x0;
    At<u32>((void*)r0, 0xD8) = 0x5040302;
    At<u64>((void*)r0, 0xE4) = 0x0;
    At<u32>((void*)r0, 0xEC) = 0x0;
    At<u64>((void*)r0, 0xF0) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0xF8) = 0x0;
    At<u8>((void*)r0, 0xFC) = 0x0;
    At<u32>((void*)r0, 0x100) = 0x0;
    At<void*>((void*)r0, 0x148) = (u8*)r0 + 0x108;
    At<u16>((void*)r0, 0x150) = 0x0;
    At<u32>((void*)r0, 0x154) = 0xFFFFFFFF;
    At<u8>((void*)r0, 0x158) = 0x0;
    At<u32>((void*)r0, 0x160) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x168) = 0x0;
    At<u32>((void*)r0, 0x170) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x138) = 0x0;
    At<u64>((void*)r0, 0x140) = 0x0;
    u64 v1 = (u64)Got_7101823480;
    u64 v2 = At<u64>((void*)v1, 0x0);
    At<u8>((void*)r0, 0x174) = 0xFF;
    ((void (*)(void*))v2)((u8*)r0 + 0x58);
    u32 m10;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m10 = t21;
    if ((s32)m10 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v0, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64))v4)(v0);  // cold
    }
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m21;
    u32 t29 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m21 = t29;
    At<void*>(loc10, 0x48) = (u8*)r0 + 0x10;
    if ((s32)m21 <= (s32)0x0u) {
        u64 v5 = At<u64>((void*)v0, 0x0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(u64))v6)(v0);  // cold
    }
    u32 v7 = (u32)self->mUnk24;
    At<u64>(loc10, 0x10) = (u64)(u32)a3;
    u32 v8 = (u32)At<u8>(a5, 0x0);
    u32 t32 = (u32)(v8 + v7);
    u32 v9 = self->mUnk1C;
    u32 v10 = (u32)At<u8>(a5, 0x1);
    u32 v11 = At<u32>(a4, 0x0);
    u32 v12 = At<u32>(a4, 0x4);
    At<u32>(loc10, 0x1C) = v10;
    u32 t33 = (u32)(v11 + v9);
    u32 v13 = self->mUnkCC;
    u32 v14 = self->mUnkD0;
    At<u64>(loc10, 0x20) = (u64)t33;
    At<u64>(loc10, 0x28) = (u64)v12;
    u32 t34 = (u32)(v13 >> (t32 & 31));
    u32 t35 = (u32)((t34 > 0x1u) ? t34 : 0x0u + 1);
    u32 t36 = (u32)(v14 >> (t32 & 31));
    u32 v15 = self->mUnk34;
    u32 t37 = (u32)((t36 > 0x1u) ? t36 : 0x0u + 1);
    u32 v16 = self->mUnk10;
    At<u32>((void*)r0, 0x18) = (u32)a2;
    At<u32>((void*)r0, 0x1C) = (u32)a3;
    At<u32>((void*)r0, 0x28) = t37;
    At<u32>(loc10, 0x34) = t35;
    At<u32>(loc10, 0x38) = t37;
    At<u32>((void*)r0, 0x20) = v16;
    At<u32>((void*)r0, 0x24) = t35;
    u64 t38 = (u64)((u64)t33 | ((u64)v12 << 32));
    At<u64>((void*)r0, 0x2C) = t38;
    u32 t39 = (u32)((t32 & ~((u32)0xFF << 8)) | ((v10 & 0xFF) << 8));
    At<u16>((void*)r0, 0x34) = (u16)t39;
    u64 v17 = At<u64>(self, 0x28);
    At<u64>((void*)r0, 0x38) = v17;
    u32 v18 = (u32)At<u16>(self, 0x30);
    At<u32>((void*)r0, 0x44) = v15;
    At<u16>((void*)r0, 0x40) = (u16)v18;
    u32 v19 = self->mUnk08;
    u32 v20 = self->mUnk0C;
    u32 v21 = self->mUnk90;
    u32 v22 = self->mUnk10;
    u64 v23 = self->mUnk38;
    At<u32>(loc10, 0xC) = v19;
    At<void*>(loc10, 0x0) = (u8*)self + 0xC8;
    u64 v24 = At<u64>(G_710182E948, 0);
    u64 r4 = ((u64 (*)(u64))v24)(v23);
    u64 v25 = self->mUnk38;
    u64 v26 = (u64)Got_7101823518;
    u64 v27 = At<u64>((void*)v26, 0x0);
    u64 r5 = ((u64 (*)(u64))v27)(v25);
    u32 v28 = At<u32>(self, 0x2C);
    u32 v29 = (u32)At<u8>(self, 0x31);
    u32 v30 = At<u32>(loc10, 0xC);
    u64 v31 = At<u64>(loc10, 0x0);
    u64 r6 = Fn_71001EAFE0((loc68 + 0x0), (u64)v21, (u64)v30, (u64)v20, (u64)v22, v31, (u64)(u32)r4, (u64)(u32)r5, (u64)v28, (u64)v29);
    u64 m109;
    if ((((u32)r6 >> 0) & 1) == 0) {
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        u64 v32 = At<u64>(loc10, 0x50);  // cold
        At<u64>((void*)v32, 0x0) = 0x0;  // cold
        At<u64>((void*)v32, 0x8) = v0;  // cold
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        u32 m33;  // cold
        u32 t49 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m33 = t49;  // cold
        if (!((s32)m33 >= (s32)0x1u)) {  // cold
            u64 v33 = At<u64>((void*)v0, 0x0);  // cold
            u64 v34 = At<u64>((void*)v33, 0x8);  // cold
            ((void (*)(u64))v34)(v0);  // cold
        }
        m109 = r0;  // cold
    } else {
        u64 v35 = At<u64>(loc10, 0x10);
        u32 t52 = (u32)(t32 & 0xFFu);
        u64 v36 = At<u64>(loc10, 0x40);
        u64 v37 = At<u64>(loc10, 0x48);
        u64 t53 = (u64)(s32)(u32)v35;
        u32 m36;
        if ((u32)a2 > 0x8u) {
            m36 = 0x1;
        } else {
            u64 t54 = (u64)(G_71013C1DD4) + ((u64)(s32)(u32)a2 << 2);
            u32 v38 = At<u32>((void*)t54, 0x0);
            m36 = v38;
        }
        u32 v39 = At<u32>(loc10, 0x34);
        u32 v40 = At<u32>(loc10, 0x38);
        u64 v41 = (u64)Got_71018234B0;
        u64 v42 = At<u64>((void*)v41, 0x0);
        ((void (*)(void*, u32))v42)((u8*)r0 + 0x58, (u64)m36);
        u64 t55 = (u64)((u64)(u64)G_71013C1AF4 + (t53 << 3));
        u32 v43 = At<u32>((void*)t55, 0x4);
        u64 v44 = At<u64>(G_710182E960, 0);
        ((void (*)(void*, u32))v44)((u8*)r0 + 0x58, (u64)v43);
        u64 v45 = (u64)Got_7101823488;
        u32 v46 = At<u32>(loc10, 0x1C);
        u64 v47 = At<u64>((void*)v45, 0x0);
        ((void (*)(void*, u32, u32))v47)((u8*)r0 + 0x58, (u64)t52, (u64)v46);
        u64 v48 = (u64)Got_7101823490;
        u64 v49 = At<u64>(loc10, 0x20);
        u64 v50 = At<u64>(loc10, 0x28);
        u64 v51 = At<u64>((void*)v48, 0x0);
        ((void (*)(void*, u64, u64))v51)((u8*)r0 + 0x58, v49, v50);
        u32 v52 = At<u32>(loc10, 0x3C);
        if (!(v52 != 0x1u)) {
            u64 v53 = (u64)Got_71018234A8;
            u64 v54 = At<u64>((void*)v53, 0x0);
            ((void (*)(void*, u32))v54)((u8*)r0 + 0x58, 0x1);
            u64 v55 = (u64)Got_71018234A0;
            u64 v56 = At<u64>((void*)v55, 0x0);
            ((void (*)(void*, u32, u32, u32, u32))v56)((u8*)r0 + 0x58, 0x2, 0x2, 0x2, 0x2);
        }
        u32 v57 = self->mUnkCC;
        u32 v58 = self->mUnkD0;
        Fn_QueryTextureLayout(v37, v36, (loc68 + 0x0), (u64)v57, (u64)v58);
        u64 v59 = At<u64>((void*)r0, 0x48);
        u64 v60 = self->mUnk38;
        if (!(v59 == v60)) {
            u64 v61 = At<u64>((void*)r0, 0x50);
            u32 m45;
            u32 t57 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m45 = t57;
            if ((s32)m45 <= (s32)0x0u) {
                u64 v62 = At<u64>((void*)r0, 0x50);  // cold
                u64 v63 = At<u64>((void*)v62, 0x0);  // cold
                u64 v64 = At<u64>((void*)v63, 0x8);  // cold
                ((void (*)(u64))v64)(v62);  // cold
            }
            u64 v65 = self->mUnk38;
            At<u64>((void*)r0, 0x48) = v65;
            u64 v66 = self->mUnk40;
            At<u64>((void*)r0, 0x50) = v66;
            __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v67 = (u64)Got_7101823408;
        u64 v68 = At<u64>((void*)v67, 0x0);
        ((void (*)(void*, u32))v68)((loc68 + 0x0), (u64)v39);
        u64 v69 = (u64)Got_7101823410;
        u64 v70 = At<u64>((void*)v69, 0x0);
        ((void (*)(void*, u32))v70)((loc68 + 0x0), (u64)v40);
        u64 v71 = (u64)Got_71018233E8;
        u64 v72 = At<u64>((void*)v71, 0x0);
        ((void (*)(void*, void*))v72)((loc68 + 0x0), (u8*)v36 + 0x8);
        u64 t64 = (u64)(v36 + 0x7460ull);
        Fn_nn_os(t64);
        u64 v73 = (u64)Got_7101823440;
        u64 v74 = At<u64>((void*)v73, 0x0);
        u64 r20 = ((u64 (*)(void*))v74)((loc68 + 0x0));
        At<u64>((void*)r0, 0x90) = r20;
        u64 v75 = (u64)Got_7101823448;
        u64 v76 = At<u64>((void*)v75, 0x0);
        u64 r21 = ((u64 (*)(void*))v76)((loc68 + 0x0));
        At<u64>((void*)r0, 0x98) = r21;
        u64 v77 = (u64)Got_7101823460;
        u64 v78 = At<u64>((void*)v77, 0x0);
        ((void (*)(void*))v78)((loc68 + 0x0));
        Fn_nn_os_4(t64);
        u64 v79 = self->mUnk98;
        Fn_memcpy((loc68 + 0x80), (u8*)v79 + 0x8, 0x2C);
        At<u8>(loc68, 0xAC) = 0x0;
        new ((loc68 + 0xB0)) Result(Fn_71000D6C30(v36, (loc68 + 0x80)));
        u64 v80 = At<u64>(loc68, 0xB0);
        if (!(v80 == 0)) {
            u64 v81 = At<u64>(loc68, 0xB8);
            __atomic_add_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v82 = At<u64>((void*)r0, 0xA8);
            u64 m69;
            if (v82 == v80) {
                m69 = v81;
            } else {
                u64 v83 = At<u64>((void*)r0, 0xB0);
                u32 m65;
                u32 t70 = __atomic_sub_fetch((u32*)((u8*)v83 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m65 = t70;
                if ((s32)m65 <= (s32)0x0u) {
                    u64 v84 = At<u64>((void*)r0, 0xB0);  // cold
                    u64 v85 = At<u64>((void*)v84, 0x0);  // cold
                    u64 v86 = At<u64>((void*)v85, 0x8);  // cold
                    ((void (*)(u64))v86)(v84);  // cold
                }
                At<u64>((void*)r0, 0xA8) = v80;
                At<u64>((void*)r0, 0xB0) = v81;
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m69 = v0;
            }
            u32 m73;
            u32 t78 = __atomic_sub_fetch((u32*)((u8*)m69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m73 = t78;
            if ((s32)m73 <= (s32)0x0u) {
                u64 v87 = At<u64>((void*)m69, 0x0);  // cold
                u64 v88 = At<u64>((void*)v87, 0x8);  // cold
                ((void (*)(u64))v88)(m69);  // cold
            }
        }
        u64 v89 = At<u64>(loc68, 0xB8);
        u32 m76;
        u32 t82 = __atomic_sub_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m76 = t82;
        if ((s32)m76 <= (s32)0x0u) {
            u64 v90 = At<u64>(loc68, 0xB8);  // cold
            u64 v91 = At<u64>((void*)v90, 0x0);  // cold
            u64 v92 = At<u64>((void*)v91, 0x8);  // cold
            ((void (*)(u64))v92)(v90);  // cold
        }
        u64 m107;
        if (v80 == 0) {
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            u64 v93 = At<u64>(loc10, 0x50);  // cold
            At<u64>((void*)v93, 0x0) = 0x0;  // cold
            At<u64>((void*)v93, 0x8) = v0;  // cold
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            u32 m82;  // cold
            u32 t94 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m82 = t94;  // cold
            if (!((s32)m82 >= (s32)0x1u)) {  // cold
                u64 v94 = At<u64>((void*)v0, 0x0);  // cold
                u64 v95 = At<u64>((void*)v94, 0x8);  // cold
                ((void (*)(u64))v95)(v0);  // cold
            }
            m107 = r0;  // cold
        } else {
            u64 v96 = At<u64>(G_710182E520, 0);
            u64 m105;
            if (v96 == 0) {
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u64 v97 = At<u64>(loc10, 0x50);  // cold
                At<u64>((void*)v97, 0x0) = 0x0;  // cold
                At<u64>((void*)v97, 0x8) = v0;  // cold
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u32 m88;  // cold
                u32 t106 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m88 = t106;  // cold
                if (!((s32)m88 >= (s32)0x1u)) {  // cold
                    u64 v98 = At<u64>((void*)v0, 0x0);  // cold
                    u64 v99 = At<u64>((void*)v98, 0x8);  // cold
                    ((void (*)(u64))v99)(v0);  // cold
                }
                m105 = r0;  // cold
            } else {
                u64 r31 = Fn_71001EB174(v96, v37, 0x1);
                u64 m102;
                if ((((u32)r31 >> 0) & 1) == 0) {
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u64 v100 = At<u64>(loc10, 0x50);  // cold
                    At<u64>((void*)v100, 0x0) = 0x0;  // cold
                    At<u64>((void*)v100, 0x8) = v0;  // cold
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u32 m95;  // cold
                    u32 t118 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m95 = t118;  // cold
                    if (!((s32)m95 >= (s32)0x1u)) {  // cold
                        u64 v101 = At<u64>((void*)v0, 0x0);  // cold
                        u64 v102 = At<u64>((void*)v101, 0x8);  // cold
                        ((void (*)(u64))v102)(v0);  // cold
                    }
                    m102 = r0;  // cold
                } else {
                    u64 v103 = At<u64>((void*)r0, 0xA8);
                    u32 v104 = (u32)At<u8>((void*)r0, 0x174);
                    u64 t121 = (u64)(v103 + ((u64)v104 << 2));
                    u32 v105 = At<u32>((void*)r0, 0x78);
                    u64 t122 = (u64)(t121 + 0x68ull);
                    u64 t123 = (u64)((v104 == 0xFFu) ? (u64)((u64)v103 + 0x44) : t122);
                    u32 v106 = At<u32>((void*)t123, 0x0);
                    u64 v107 = At<u64>(G_710182EA10, 0);
                    u64 r33 = ((u64 (*)(void*, u32, u32))v107)((u8*)v36 + 0x8, (u64)v105, (u64)v106);
                    At<u64>((void*)r0, 0x68) = r33;
                    u64 v108 = (u64)Got_7101823270;
                    u64 v109 = At<u64>((void*)v108, 0x0);
                    u64 r34 = ((u64 (*)(void*, u32))v109)((u8*)v36 + 0x8, (u64)v105);
                    u64 v110 = At<u64>(loc10, 0x50);
                    At<u64>((void*)r0, 0x70) = r34;
                    At<u64>((void*)v110, 0x0) = v37;
                    At<u64>((void*)v110, 0x8) = r0;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m102 = v0;
                }
                m105 = m102;
            }
            m107 = m105;
        }
        m109 = m107;
    }
    u32 m117;
    u32 t129 = __atomic_sub_fetch((u32*)((u8*)m109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m117 = t129;
    if ((s32)m117 <= (s32)0x0u) {
        u64 v111 = At<u64>((void*)m109, 0x0);  // warm 1
        u64 v112 = At<u64>((void*)v111, 0x8);  // warm 1
        ((void (*)(u64))v112)(m109);  // warm 1
    }
    return ret;
}
