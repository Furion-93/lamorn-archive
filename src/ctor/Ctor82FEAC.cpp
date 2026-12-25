// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710007EAE8(void*, void*, u64) __asm__("Fn_710007EAE8");
Result Fn_71001392A0(u64, u64, u32, u64) __asm__("Fn_71001392A0");
Result Fn_710017FBD0(void*) __asm__("Fn_710017FBD0");
Result Fn_71001C1BB4(u64) __asm__("Fn_71001C1BB4");
Result Fn_710052983C(void*) __asm__("Fn_710052983C");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj82FEAC {
    u8 mData[1];
};

struct Ret82FEAC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x5E8];
    u32 mUnk5EC;  // 0x5EC
    u8 mUnk5F0;  // 0x5F0
    u8 mPad5F1[0x3];
    u32 mUnk5F4;  // 0x5F4
    u8 mPad5F8[0x5E8];
    u32 mUnkBE0;  // 0xBE0
    u8 mUnkBE4;  // 0xBE4
    u8 mPadBE5[0x3];
    u32 mUnkBE8;  // 0xBE8
    u8 mPadBEC[0x5E8];
    u32 mUnk11D4;  // 0x11D4
    u8 mPad11D8[0x8];
    u64 mUnk11E0;  // 0x11E0
    u64 mUnk11E8;  // 0x11E8
    u64 mUnk11F0;  // 0x11F0
    u64 mUnk11F8;  // 0x11F8
    u64 mUnk1200;  // 0x1200
    u32 mUnk1208;  // 0x1208
    u8 mPad120C[0x4];
    u64 mUnk1210;  // 0x1210
    u64 mUnk1218;  // 0x1218
    u64 mUnk1220;  // 0x1220
    u64 mUnk1228;  // 0x1228
    u64 mUnk1230;  // 0x1230
    u32 mUnk1238;  // 0x1238
    u8 mPad123C[0x4];
    u64 mUnk1240;  // 0x1240
    u64 mUnk1248;  // 0x1248
    u64 mUnk1250;  // 0x1250
    u64 mUnk1258;  // 0x1258
    u64 mUnk1260;  // 0x1260
    u32 mUnk1268;  // 0x1268
    u8 mPad126C[0x4];
    u64 mUnk1270;  // 0x1270
    u32 mUnk1278;  // 0x1278
    u8 mPad127C[0x4];
};

Ret82FEAC Fn_710082FEAC(Obj82FEAC* self) __asm__("Fn_710082FEAC");

// 0x710082FEAC
Ret82FEAC Fn_710082FEAC(Obj82FEAC* self) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x500];
    Ret82FEAC ret;
    At<u32>(loc10, 0x494) = (u32)(u64)(u64)self;
    ret.mUnk00 = 0x0;
    u64 t0 = (u64)((u64)(u64)(&ret) + 0x11D8ull);
    Fn_memset((u64)(u64)(u8*)&ret + 0x4F0, 0x0, 0xFC);
    ret.mUnk5F0 = 0x0;
    ret.mUnk5EC = 0xFFFFFFFF;
    ret.mUnk5F4 = 0x0;
    Fn_memset((u64)(u64)(u8*)&ret + 0xAE4, 0x0, 0xFC);
    ret.mUnkBE0 = 0xFFFFFFFF;
    u64 t1 = (u64)((u64)(u64)(&ret) + 0x10D8ull);
    ret.mUnkBE4 = 0x0;
    ret.mUnkBE8 = 0x0;
    Fn_memset(t1, 0x0, 0xFC);
    ret.mUnk11D4 = 0xFFFFFFFF;
    At<u8>((void*)t0, 0x0) = 0x0;
    u64 t2 = (u64)((u64)(u64)(&ret) + 0x11E0ull);
    ret.mUnk11E0 = 0x0;
    u64 v0 = (u64)Got_7101822E08;
    ret.mUnk11E8 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk11F8 = 0x0;
    ret.mUnk11F0 = 0x0;
    ret.mUnk1200 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk1208 = 0x0;
    At<u8>((void*)t0, 0x34) = 0x0;
    ret.mUnk1210 = 0x0;
    ret.mUnk1218 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk1228 = 0x0;
    ret.mUnk1220 = 0x0;
    ret.mUnk1230 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk1238 = 0x0;
    At<u8>((void*)t0, 0x64) = 0x0;
    ret.mUnk1240 = 0x0;
    ret.mUnk1248 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk1258 = 0x0;
    ret.mUnk1250 = 0x0;
    ret.mUnk1260 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)t0, 0x94) = 0x0;
    ret.mUnk1268 = 0x0;
    ret.mUnk1270 = 0x0;
    ret.mUnk1278 = 0xFFFFFFFF;
    At<void*>(loc0, 0x0) = &ret;
    At<void*>(loc0, 0x8) = (loc10 + 0x1C);
    u64 l0 = 0x0;
    for (;;) {
        u64 t27 = (u64)(t2 + l0 * 0x30ull);
        At<u16>(loc10, 0x460) = 0x301;
        At<u32>(loc10, 0x480) = 0xFC;
        At<u8>(loc10, 0x462) = 0x4;
        At<u32>(loc10, 0x488) = 0x4;
        At<u8>(loc10, 0x468) = 0x0;
        At<u8>(loc10, 0x484) = 0x1;
        At<u64>(loc10, 0x470) = 0x0;
        At<u64>(loc10, 0x478) = 0x0;
        new ((loc10 + 0x450)) Result(Fn_710052983C((loc10 + 0x460)));
        u64 v1 = At<u64>(loc10, 0x450);
        u64 v2 = At<u64>(loc10, 0x458);
        At<u64>(loc10, 0x0) = v1;
        At<u64>(loc10, 0x8) = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>(loc10, 0x10) = 0x0;
        At<u32>(loc10, 0x18) = 0x3F;
        new ((loc10 + 0x440)) Result(Fn_710017FBD0((loc10 + 0x0)));
        u64 v3 = At<u64>((void*)t27, 0x0);
        u64 v4 = At<u64>(loc10, 0x440);
        if (!(v3 == v4)) {
            ReleaseRefAtWarm1((u8*)t27 + 0x8);
            u64 v9 = At<u64>(loc10, 0x440);
            u64 v10 = At<u64>(loc10, 0x448);
            At<u64>(loc10, 0x440) = 0x0;
            At<u64>(loc10, 0x448) = v0;
            At<u64>((void*)t27, 0x0) = v9;
            At<u64>((void*)t27, 0x8) = v10;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtWarm1((u8*)loc10 + 0x448);
        ReleaseRefAtWarm1((u8*)loc10 + 0x8);
        u64 v19 = At<u64>(loc0, 0x8);
        At<u64>(loc10, 0x0) = 0x0;
        At<u32>(loc10, 0x8) = 0x0;
        At<u8>(loc10, 0xC) = 0x0;
        At<u32>(loc10, 0x10) = 0x0;
        At<u8>(loc10, 0x14) = 0x0;
        At<u32>(loc10, 0x18) = 0x0;
        At<u32>(loc10, 0x438) = 0x0;
        At<u64>(loc10, 0x430) = v19;
        At<u64>(loc10, 0x420) = 0x0;
        At<u64>(loc10, 0x428) = 0x0;
        u64 r8 = Fn_710007EAE8((loc10 + 0x0), (loc10 + 0x494), t27);
        u64 v20 = At<u64>(G_71018231E8, 0);
        new ((loc10 + 0x440)) Result(Fn_71001392A0(r8, v20, 0x0, 0x0));
        u64 t48 = (u64)(t2 + l0 * 0x30ull);
        u64 v21 = At<u64>(loc10, 0x440);
        At<u64>(loc10, 0x440) = 0x0;
        u64 v22 = At<u64>((void*)t48, 0x10);
        u64 m31;
        if (v22 == v21) {
            m31 = v22;
        } else {
            At<u64>((void*)t48, 0x10) = v21;
            u64 m30;
            if (v22 == 0) {
                m30 = v22;
            } else {
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                ((void (*)(u64))v24)(v22);
                u64 v25 = At<u64>(loc10, 0x440);
                u64 m28;
                if (v25 == 0) {
                    m28 = v25;
                } else {
                    At<u64>(loc10, 0x440) = 0x0;
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    u64 r11 = ((u64 (*)(u64))v27)(v25);
                    m28 = r11;
                }
                m30 = m28;
            }
            m31 = m30;
        }
        u32 v28 = At<u32>(loc10, 0x8);
        u64 m43;
        if (v28 == 0) {
            m43 = m31;
        } else {
            u64 v29 = At<u64>(loc10, 0x430);
            u64 m41;
            if (v29 == 0) {
                m41 = v29;
            } else {
                u64 m36;
                u64 l1 = v29;
                for (;;) {
                    u64 v30 = At<u64>((void*)l1, 0x0);
                    u32 v31 = (u32)At<u16>((void*)l1, 0xE);
                    u64 v32 = At<u64>(loc10, 0x430);
                    u64 t49 = (u64)(v32 + (u64)v31);
                    u64 v33 = At<u64>((void*)v30, 0x0);
                    ((void (*)(u64))v33)(l1);
                    if (((u64)v31 != 0xFFFFull) ? v32 != 0x0ull : 0) {
                        l1 = t49;
                        continue;
                    } else {
                        m36 = t49;
                        break;
                    }
                }
                m41 = m36;
            }
            m43 = m41;
        }
        u64 v34 = At<u64>(loc10, 0x428);
        u64 m47;
        u64 m48;
        if (v34 != 0) {
            u64 v35 = At<u64>(G_710182C348, 0x10);
            u64 v36 = At<u64>(G_710182C348, 0);
            u64 t50 = (u64)(v34 - v36);
            u64 t51 = (u64)(t50 >> 17);
            u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
            u64 t53 = (u64)((u8*)v35) + t52;
            u64 v37 = At<u64>((void*)t53, 0x0);
            u64 v38 = At<u64>(G_710182C368, 0);
            u64 t54 = (u64)((v37 == 0x0ull) ? v38 : v37);
            u64 m45;
            u64 m46;
            if (t54 == 0) {
                m45 = t54;
                m46 = v34;
            } else {
                u64 v39 = At<u64>((void*)t54, 0x0);
                u64 v40 = At<u64>((void*)v39, 0x30);
                Pair2 p13 = ((Pair2 (*)(u64, u64))v40)(t54, v34);
                u64 r13 = p13.x;
                u64 y13 = p13.y;
                m45 = r13;
                m46 = y13;
            }
            m47 = m45;
            m48 = m46;
        } else {
            m47 = m43;
            m48 = v34;
        }
        new ((loc10 + 0x0)) Result(Fn_71001C1BB4(m47));
        u64 t55 = (u64)(t2 + l0 * 0x30ull);
        u64 v41 = At<u64>(loc10, 0x0);
        u64 v42 = At<u64>((void*)t55, 0x18);
        if (!(v42 == v41)) {
            ReleaseRefAtWarm1((u8*)t55 + 0x20);
            u64 v47 = At<u64>(loc10, 0x0);
            u64 v48 = At<u64>(loc10, 0x8);
            At<u64>(loc10, 0x0) = 0x0;
            At<u64>(loc10, 0x8) = v0;
            At<u64>((void*)t55, 0x18) = v47;
            At<u64>((void*)t55, 0x20) = v48;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtWarm1((u8*)loc10 + 0x8);
        ReleaseRefAtWarm1((u8*)loc10 + 0x458);
        u32 v57 = (u32)At<u8>(loc10, 0x468);
        if (!(v57 == 0)) {
            u64 v58 = At<u64>(loc10, 0x470);
            if (!(v58 == 0)) {
                u64 v59 = At<u64>(G_710182C348, 0x10);
                u64 v60 = At<u64>(G_710182C348, 0);
                u64 t72 = (u64)(v58 - v60);
                u64 t73 = (u64)(t72 >> 17);
                u64 t74 = (u64)(t73 & 0x7FFFFFFFFFF8ull);
                u64 t75 = (u64)((u8*)v59) + t74;
                u64 v61 = At<u64>((void*)t75, 0x0);
                u64 v62 = At<u64>(G_710182C368, 0);
                u64 t76 = (u64)((v61 == 0x0ull) ? v62 : v61);
                if (!(t76 == 0)) {
                    u64 v63 = At<u64>((void*)t76, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x30);
                    ((void (*)(u64, u64))v64)(t76, v58);
                }
            }
        }
        if ((u64)((u64)l0 + 0x1) != 0x3ull) {
            l0 = (u64)((u64)l0 + 0x1);
            continue;
        } else {
            break;
        }
    }
    u64 v65 = At<u64>(loc0, 0x0);
    At<u32>((void*)v65, 0x1278) = 0x0;
    return ret;
}
