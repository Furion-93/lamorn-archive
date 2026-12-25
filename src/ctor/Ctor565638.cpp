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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 G_71017854D0[] __asm__("g_71017854D0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_71000496C0(void*) __asm__("Fn_71000496C0");
void Fn_71000AC830(u64) __asm__("Fn_71000AC830");
u64 Fn_71005588B8(void*, u64) __asm__("Fn_71005588B8");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_ArraySet_Resize(void*, u64, u64) __asm__("_ZN8ArraySet6ResizeEjj");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj565638 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mUnk36;  // 0x36
    u8 mUnk37;  // 0x37
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x37];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mPad110[0x98];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0x4];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u32 mUnk1E4;  // 0x1E4
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x10];
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u32 mUnk210;  // 0x210
};

void Init565638(Obj565638* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x7100565638
void Init565638(Obj565638* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 loc48[0x18];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc8[0x30];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk20 = v1;
    self->mUnk10 = 0x0;
    self->mUnk18 = v0;
    self->mUnk00 = (G_7101785000 + 0x10);
    self->mUnk08 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk28 = (u32)a2;
    self->mUnk34 = 0x0;
    At<u64>(self, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    u32 v2 = (u32)self->mUnk35;
    u32 t8 = (u32)(v2 & 0xF0u);
    self->mUnk35 = (u8)t8;
    u32 m5;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v1, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64))v4)(v1);  // cold
    }
    u32 v5 = (u32)self->mUnk36;
    self->mUnk00 = G_71017854D0;
    u32 t13 = (u32)(v5 & 0xF0u);
    self->mUnk36 = (u8)t13;
    u32 v6 = (u32)At<u8>(a3, 0x44);
    self->mUnk50 = 0x0;
    self->mUnk37 = (u8)v6;
    Fn_memcpy((u8*)self + 0x58, G_71013C0168, 0x30);
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    u64 v7 = At<u64>(G_7101822E08, 0);
    self->mUnkC8 = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk100 = 0x0;
    self->mUnk108 = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_memset((u8*)self + 0x110, 0x0, 0x94);
    self->mUnk1A8 = 0x0;
    self->mUnk1B0 = 0x0;
    u32 v8 = At<u32>(a3, 0x40);
    self->mUnk1B8 = v8;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
    u32 v9 = At<u32>(a3, 0x0);
    self->mUnk1E0 = v9;
    u64 v10 = (u64)(s32)At<u32>(a3, 0x4);
    self->mUnk1E8 = 0x0;
    self->mUnk1E4 = (u32)v10;
    u32 v11 = At<u32>(a3, 0x0);
    u32 v12 = At<u32>(a3, 0x4);
    u32 t22 = (u32)(v11 | v12);
    u32 m26;
    u64 m24;
    if (t22 == 0) {
        m26 = v9;  // cold
        m24 = 0x0;  // cold
    } else {
        u64 m16;
        u32 m18;
        if ((u32)v10 == 0) {
            m16 = 0x0;  // cold
            m18 = v9;  // cold
        } else {
            u64 t23 = (u64)(v10 << 4);
            u64 r3 = Fn_AllocTagged(t23, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v13 = self->mUnk1E0;
            m16 = r3;
            m18 = v13;
        }
        self->mUnk1E8 = m16;
        u32 m23;
        u64 m22;
        if (m18 == 0) {
            m23 = m18;
            m22 = m16;
        } else {
            u64 v14 = At<u64>(a3, 0x8);
            u64 t24 = (u64)(s32)m18;
            u64 l0 = m16;
            u64 l1 = v14;
            u64 l2 = t24;
            for (;;) {
                u64 nl0 = (u64)((u64)l0 + 0x10);
                u64 nl1 = (u64)((u64)l1 + 0x10);
                u64 v15 = At<u64>((void*)l1, 0x0);
                u64 v16 = At<u64>((void*)l1, 0x8);
                u64 t25 = (u64)(l2 - 0x1ull);
                At<u64>((void*)l0, 0x0) = v15;
                At<u64>((void*)l0, 0x8) = v16;
                if (l2 != 0x1ull) {
                    u64 nl2 = t25;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v17 = self->mUnk1E8;
            u32 v18 = self->mUnk1E0;
            m23 = v18;
            m22 = v17;
        }
        m26 = m23;
        m24 = m22;
    }
    u64 t26 = (u64)(s32)m26;
    At<u64>(loc8, 0x0) = m24;
    At<u64>(loc8, 0x8) = t26;
    new ((u8*)self + 0x1F0) Result(Fn_71000496C0((loc8 + 0x0)));
    self->mUnk210 = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk200 = 0x0;
    u64 v19 = At<u64>(a3, 0x20);
    u64 v20 = At<u64>(a3, 0x28);
    u64 t27 = (u64)(v19 | v20);
    if (!(t27 == 0)) {
        u64 v21 = At<u64>(a3, 0x18);
        At<u32>(loc8, 0x0) = 0x4D434F4E;
        u64 v22 = At<u64>(a3, 0x20);
        u64 v23 = At<u64>(a3, 0x28);
        At<u64>(loc8, 0x28) = 0x0;
        At<u64>(loc8, 0x4) = v22;
        At<u64>(loc8, 0xC) = v23;
        u64 v24 = At<u64>(a3, 0x30);
        u64 v25 = At<u64>(a3, 0x38);
        At<u64>(loc8, 0x14) = v24;
        At<u64>(loc8, 0x1C) = v25;
        u64 v26 = At<u64>((void*)v21, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x20);
        new ((loc38 + 0x0)) Result(((Result (*)(u64, void*))v27)(v21, (loc8 + 0x0)));
        Fn_AssetRef_C1ERKS_((loc48 + 0x0), (loc38 + 0x0));
        u32 v28 = (u32)self->mUnk50;
        At<u64>(loc48, 0x10) = 0x0;
        u64 m29;
        if (v28 != 0) {
            Fn_AssetRef_aSERKS_((u8*)self + 0x38, (loc48 + 0x0));  // cold
            u64 v29 = At<u64>(loc48, 0x10);  // cold
            m29 = v29;  // cold
        } else {
            u64 v30 = At<u64>(loc48, 0x0);
            At<u64>(loc48, 0x0) = 0x0;
            u32 v31 = (u32)At<u8>(loc48, 0x8);
            At<u8>(loc48, 0x8) = 0x0;
            self->mUnk38 = v30;
            self->mUnk40 = (u8)v31;
            self->mUnk50 = 0x1;
            m29 = 0x0;
        }
        At<u64>(loc48, 0x10) = 0x0;
        self->mUnk48 = m29;
        Fn_7100019F00((loc48 + 0x0));
        Fn_7100019F00((loc38 + 0x0));
        u32 v32 = (u32)self->mUnk40;
        if (!(v32 != 0)) {
            u64 v33 = self->mUnk38;
            Fn_71000AC830(v33);
            self->mUnk40 = 0x1;
        }
    }
    u32 v34 = (u32)self->mUnk36;
    if (((v34 >> 0) & 1) == 0) {
        u32 v35 = (u32)self->mUnk50;  // cold
        if (v35 == 0) {  // cold
            u32 t28 = (u32)(v34 | 0x1u);  // cold
            self->mUnk36 = (u8)t28;  // cold
        } else {
            u64 v36 = self->mUnk48;  // cold
            if (v36 != 0) {  // cold
                u64 r11 = Fn_71005588B8(self, v36);  // cold
                if (!((((u32)r11 >> 0) & 1) == 0)) {  // cold
                    u64 v37 = self->mUnk88;  // cold
                    u32 v38 = At<u32>((void*)v37, 0x78);  // cold
                    u32 v39 = At<u32>((void*)v37, 0x98);  // cold
                    Fn_ArraySet_Resize((u8*)self + 0xC8, (u64)v38, (u64)v39);  // cold
                    u32 v40 = (u32)self->mUnk36;  // cold
                    u32 t29 = (u32)(v40 | 0x1u);  // cold
                    self->mUnk36 = (u8)t29;  // cold
                }
            } else {
                u32 v41 = (u32)self->mUnk40;  // warm 1
                if (!(v41 == 0)) {  // warm 1
                    u64 v42 = self->mUnk38;  // warm 1
                    u64 t30 = __atomic_load_n((u64*)((u8*)v42 + 0x38), __ATOMIC_ACQUIRE);  // warm 1
                    if (!(t30 == 0)) {  // warm 1
                        u64 v43 = At<u64>((void*)t30, 0x0);
                        if (!(v43 == 0)) {
                            u64 r13 = Fn_AssetRef_Get((u8*)self + 0x38);  // warm 1
                            u64 v44 = At<u64>((void*)r13, 0x8);  // warm 1
                            self->mUnk48 = v44;  // warm 1
                            if (!(v44 == 0)) {  // warm 1
                                u64 r14 = Fn_71005588B8(self, v44);  // warm 1
                                if (!((((u32)r14 >> 0) & 1) == 0)) {  // warm 1
                                    u64 v45 = self->mUnk88;  // warm 1
                                    u32 v46 = At<u32>((void*)v45, 0x78);  // warm 1
                                    u32 v47 = At<u32>((void*)v45, 0x98);  // warm 1
                                    Fn_ArraySet_Resize((u8*)self + 0xC8, (u64)v46, (u64)v47);  // warm 1
                                    u32 v48 = (u32)self->mUnk36;  // warm 1
                                    u32 t31 = (u32)(v48 | 0x1u);  // warm 1
                                    self->mUnk36 = (u8)t31;  // warm 1
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

