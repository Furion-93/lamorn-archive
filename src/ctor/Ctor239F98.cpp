// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71019FF78C[] __asm__("g_71019FF78C") __attribute__((aligned(4)));
Result Fn_71001A4C70() __asm__("Fn_71001A4C70");
void Fn_71001A4E38(u64, void*, void*, void*) __asm__("Fn_71001A4E38");
void Fn_710033BB38(u64, u64) __asm__("Fn_710033BB38");
void Fn_71003B0A90(u64, void*) __asm__("Fn_71003B0A90");
Result Fn_71004632F0(void*) __asm__("Fn_71004632F0");
u64 Fn_FindEntity23A350(u64, void*) __asm__("_Z16FindEntity23A350RK8ParamSetP11EntityWorld");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_Init23A434(void*, void*) __asm__("_Z10Init23A434P9Obj23A434m");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj239F98 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x270];
    u32 mUnk2C0;  // 0x2C0
    u8 mPad2C4[0x14];
    u16 mUnk2D8;  // 0x2D8
};

void Fn_7100239F98(Obj239F98* self, u8* a1) __asm__("Fn_7100239F98");

// 0x7100239F98
void Fn_7100239F98(Obj239F98* self, u8* a1) {
    alignas(8) u8 loc8[0x78];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x7D);
    if (v1 != 0) {
        u32 v2 = (u32)self->mUnk2D8;
        if (!(((v2 >> 11) & 1) != 0)) {
            u64 v3 = self->mUnk20;
            u32 t0 = (u32)(v2 | 0x800u);
            self->mUnk2D8 = (u16)t0;
            u64 r0 = Fn_FindEntity23A350(v3, a1);
            if (!(r0 == 0)) {
                new ((loc8 + 0x20)) Result(Fn_Init23A434(self, a1));
                u32 v4 = (u32)At<u8>(loc8, 0x38);
                if (!(v4 == 0)) {
                    new ((loc8 + 0x40)) Result(Fn_71004632F0((loc8 + 0x20)));
                    u64 v5 = At<u64>(loc8, 0x40);
                    u64 v6 = At<u64>(loc8, 0x48);
                    u64 v7 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0x10) = v5;
                    At<u64>(loc8, 0x18) = v6;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = v7;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v8 = At<u64>(loc8, 0x48);
                    u32 m3;
                    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m3 = t6;
                    if ((s32)m3 <= (s32)0x0u) {
                        u64 v9 = At<u64>(loc8, 0x48);  // cold
                        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                        ((void (*)(u64))v11)(v9);  // cold
                    }
                    new ((loc8 + 0x0)) Result(Fn_71001A4C70());
                    u64 v12 = At<u64>(loc8, 0x0);
                    Fn_710033BB38(v12, 0x1);
                    u64 v13 = At<u64>(loc8, 0x0);
                    Fn_71003B0A90(v13, (loc8 + 0x10));
                    At<u8>(loc8, 0x70) = 0x1;
                    Fn_memcpy((loc8 + 0x40), (u64)(u64)G_71013C0168, 0x30);
                    Fn_71001A4E38(r0, a1, (loc8 + 0x0), (loc8 + 0x40));
                    u64 v14 = At<u64>(loc8, 0x8);
                    u32 m5;
                    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m5 = t10;
                    if ((s32)m5 <= (s32)0x0u) {
                        u64 v15 = At<u64>(loc8, 0x8);  // warm 1
                        u64 v16 = At<u64>((void*)v15, 0x0);  // warm 1
                        u64 v17 = At<u64>((void*)v16, 0x8);  // warm 1
                        ((void (*)(u64))v17)(v15);  // warm 1
                    }
                    u64 v18 = At<u64>(loc8, 0x18);
                    u32 m13;
                    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m13 = t14;
                    if (!((s32)m13 > (s32)0x0u)) {
                        u64 v19 = At<u64>(loc8, 0x18);
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x8);
                        ((void (*)(u64))v21)(v19);
                    }
                }
            }
        }
    }
    u64 t17 = (u64)(a1) + 0x6F0268ull;
    u64 v22 = At<u64>((void*)t17, 0x0);
    u64 v23 = At<u64>((void*)v22, 0x20);
    if (!(v23 == 0)) {
        u64 v24 = At<u64>((void*)v23, 0xF0);
        u64 v25 = (u64)(s32)At<u32>((void*)v23, 0xE8);
        u64 m31;
        if ((u32)v25 == 0) {
            u64 t18 = (u64)(v24 + (v25 << 2));  // cold
            u64 m20;  // cold
            if (v24 == t18) {  // cold
                m20 = (u64)(u64)G_71013CE3C0;  // warm 2
            } else {  // cold
                u64 v26 = At<u64>((void*)v23, 0xB0);
                u64 t19 = (u64)(v24 - v24);
                u64 t20 = (u64)(v26 + t19);
                m20 = t20;
            }
            m31 = m20;  // cold
        } else {
            u64 t21 = (u64)(v25 << 2);
            u64 m24;
            u8* l0 = (u8*)(v24);
            u8* e1 = (u8*)((u64)(l0 + (t21)));
            for (;;) {
                u8* nl0 = l0 + 0x4;
                u32 v27 = At<u32>(l0, 0x0);
                if (v27 == 0x48DC4314u) {
                    u64 t22 = (u64)(v24 + (v25 << 2));
                    if ((u64)l0 == t22) {
                        m24 = (u64)(u64)G_71013CE3C0;  // warm 3
                        break;
                    } else {
                        u64 v28 = At<u64>((void*)v23, 0xB0);
                        u64 t23 = (u64)((u64)l0 - v24);
                        u64 t24 = (u64)(v28 + t23);
                        m24 = t24;
                        break;
                    }
                } else {
                    if (nl0 != e1) {  // cold
                        l0 = nl0;
                        continue;
                    } else {
                        m24 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m31 = m24;
        }
        u32 v29 = At<u32>((void*)m31, 0x0);
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v29, 0x48DC4314u);
        if (ent0) {
            u64 v30 = (u64)ent0;
            u32 v37 = self->mUnk2C0;
            if (v37 != 0x1u) {
                if (!(v37 != 0x2u)) {  // warm 4
                    u32 v38 = At<u32>((void*)v30, 0x3D0);  // warm 4
                    if (!(v38 != 0)) {  // warm 4
                        u64 v39 = self->mUnk20;  // warm 4
                        self->mUnk2C0 = 0x0;  // warm 4
                        u32 v40 = At<u32>(G_71019FF78C, 0);  // warm 4
                        u32 v41 = self->mUnk18;  // warm 4
                        At<u32>(loc8, 0x40) = v41;  // warm 4
                        u64 v42 = At<u64>((void*)v39, 0x38);  // warm 4
                        At<u8>(loc8, 0x74) = 0x1;  // warm 4
                        Floats4f r13 = Fn_memcpy((loc8 + 0x44), v42, 0x30);  // warm 4
                        At<u64>(loc8, 0x20) = 0x0;  // warm 4
                        At<void*>(loc8, 0x28) = G_7101825338;  // warm 4
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 4
                        u64 v43 = self->mUnk10;  // warm 4
                        u64 v44 = (u64)(s32)At<u32>((void*)v43, 0x30);  // warm 4
                        if (!((u32)v44 == 0)) {  // warm 4
                            u64 v45 = At<u64>((void*)v43, 0x38);  // warm 4
                            u64 t34 = (u64)(v44 << 6);  // warm 4
                            u64 l7 = v45;  // warm 4
                            u64 l8 = t34;  // warm 4
                            for (;;) {  // warm 4
                                u64 nl7 = (u64)((u64)l7 + 0x40);
                                u32 v46 = At<u32>((void*)l7, 0x0);  // warm 4
                                if (v46 == v40) {  // warm 4
                                    Pair2 p14 = Fn_FireConnection(self, a1, l7, (loc8 + 0x20), (loc8 + 0x40));  // warm 4
                                    u64 y14 = p14.y;  // warm 4
                                }
                                u64 t35 = (u64)(l8 - 0x40ull);  // warm 6
                                if (l8 != 0x40ull) {  // warm 6
                                    u64 nl8 = t35;  // warm 6
                                    l7 = nl7;  // warm 6
                                    l8 = nl8;  // warm 6
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v47 = At<u64>(loc8, 0x28);  // warm 7
                        u32 m55;  // warm 7
                        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 7
                        m55 = t37;  // warm 7
                        if (!((s32)m55 > (s32)0x0u)) {  // warm 7
                            u64 v48 = At<u64>(loc8, 0x28);  // warm 7
                            u64 v49 = At<u64>((void*)v48, 0x0);  // warm 7
                            u64 v50 = At<u64>((void*)v49, 0x8);  // warm 7
                            ((void (*)(u64))v50)(v48);  // warm 7
                        }
                    }
                }
            } else {
                u32 v51 = At<u32>((void*)v30, 0x3D0);
                if (v51 == 0x1u) {
                    self->mUnk2C0 = 0x2;  // warm 8
                }
            }
        }
    }
    u64 v52 = self->mUnk48;
    if (!(v52 == 0)) {
        u32 v53 = self->mUnk2C0;
        u64 v54 = At<u64>((void*)v52, 0x0);
        u32 t40 = (u32)((v53 != 0x0u) ? 1 : 0);
        u64 v55 = At<u64>((void*)v54, 0x10);
        ((u64 (*)(u64, void*, u64))v55)(v52, (u8*)self + 0x40, (u64)t40);
    }
}
