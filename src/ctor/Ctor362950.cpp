// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/HeapFreeSel.h"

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

extern u8 G_7100F46D90[] __asm__("g_7100F46D90");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_71018D3BEC __asm__("g_71018D3BEC");
extern u32 G_71018D3BF4 __asm__("g_71018D3BF4");
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_7100362DCC(u64, void*) __asm__("Fn_7100362DCC");
Result Fn_7100362E00(void*, u64) __asm__("Fn_7100362E00");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
f32 Fn_ParamSize2A1930(void*, u64, s32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
u64 Fn_SboVec8E061C_aSEOS_(void*, void*) __asm__("_ZN12SboVec8E061CaSEOS_");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj362950 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x100];
    u32 mUnk138;  // 0x138
    u32 mUnk13C;  // 0x13C
    u32 mUnk140;  // 0x140
    u8 mPad144[0x24];
    f32 mUnk168;  // 0x168
    u8 mPad16C[0x14];
    u32 mUnk180;  // 0x180
    u8 mUnk184;  // 0x184
    u8 mPad185[0x3];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x284];
    u32 mUnk410;  // 0x410
    u32 mUnk414;  // 0x414
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u8 mUnk428;  // 0x428
};

void Init362950(Obj362950* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100362950
void Init362950(Obj362950* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x2F0];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m47;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m28;
        u64 l9 = v2;
        u64 l16 = (u64)v1;
        u64 l17 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m17;
            u64 m18;
            u64 m9;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m17 = (u64)v5;
                m18 = v4;
                m9 = r0;
            } else {
                m17 = l16;
                m18 = l17;
                m9 = (u64)(u64)(u8*)l9 + 0x30;
            }
            u64 t0 = (u64)(m18 + (u64)(s64)(s32)(u32)m17 * (u64)(s64)(s32)0x30u);
            if ((u8*)m9 == (u8*)t0) {
                m28 = m9;
                break;
            } else {
                u64 nl9 = m9;
                u64 nl16 = m17;
                u64 nl17 = m18;
                l9 = nl9;
                l16 = nl16;
                l17 = nl17;
                continue;
            }
        }
        m47 = m28;
    } else {
        m47 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xD0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xC8);
    u64 m62;
    u64 m69;
    if ((u32)v8 == 0) {
        m62 = v7;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v8 << 2);
        u64 l18 = v7;
        u64 l19 = t1;
        for (;;) {
            u32 v9 = At<u32>((void*)l18, 0x0);
            if (v9 == 0xAFD50F72u) {
                m62 = l18;
                goto tail0;
            } else {
                u64 t2 = (u64)(l19 - 0x4ull);  // cold
                if (l19 != 0x4ull) {  // cold
                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x4;
                    u64 nl19 = t2;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {  // cold
                    break;
                }
            }
        }
        m69 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v7))[v8];
        u64 m65;
        if ((u8*)m62 != (u8*)t3) {
            u64 v10 = At<u64>((void*)v6, 0xB0);
            u64 t4 = (u64)(m62 - v7);
            u64 t5 = (u64)(v10 + t4);
            m65 = t5;
        } else {
            m65 = (u64)(u64)G_71013CE3C0;
        }
        m69 = m65;
    }
    tail1:;
    u32 v11 = At<u32>((void*)m69, 0x0);
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v11, 0xAFD50F72u);
    if (ent0) {
        u64 v12 = (u64)ent0;
        u32 v17 = At<u32>((void*)v12, 0x18);
        self->mUnk138 = v17;
    }
    u64 v18 = self->mUnk10;
    u32 v19 = G_71018D3BF4;
    At<u32>(frame, 0x2E0) = 0x749749F1;
    At<void*>(frame, 0x2C0) = self;
    At<void*>(frame, 0x2C8) = (u8*)a1 + 0x38;
    At<u64>(frame, 0x2D8) = 0x0;
    u64 v20 = At<u64>((void*)v18, 0x58);
    u32 v21 = (u64)(s32)At<u32>((void*)v18, 0x50);
    At<u64>(frame, 0x2E8) = 0x0;
    At<void*>(frame, 0x2B0) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x2B8) = (u8*)v18 + 0x40;
    u64 t10 = (u64)(v20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x30u);
    At<u8>(frame, 0x30) = 0x0;
    At<u32>(frame, 0x2D0) = v19;
    At<u64>(frame, 0x0) = v20;
    At<u32>(frame, 0x38) = 0xFFFFFFFF;
    At<u32>(frame, 0x60) = 0xFFFFFFFF;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x8) = t10;
    At<void*>(frame, 0x10) = (frame + 0x2B0);
    u64 m191;
    u64 m184;
    u32 m179;
    u64 m190;
    if ((u32)v21 == 0) {
        m191 = v20;
        m184 = t10;
        m179 = 0xFFFFFFFF;
        m190 = v18;
    } else {
        Fn_7100085A70((frame + 0x2B0), (frame + 0x0), t10, (frame + 0x18));
        u64 v22 = At<u64>(frame, 0x0);
        u64 v23 = At<u64>(frame, 0x8);
        u32 v24 = At<u32>(frame, 0x60);
        u64 v25 = self->mUnk10;
        m191 = v22;
        m184 = v23;
        m179 = v24;
        m190 = v25;
    }
    u32 t11 = (u32)(((u8*)m191 != (u8*)m184) ? m179 : ~0x0u);
    At<void*>(frame, 0x2C0) = self;
    At<void*>(frame, 0x2C8) = (u8*)a1 + 0x38;
    self->mUnk13C = t11;
    u32 v26 = G_71018D3BEC;
    u64 v27 = At<u64>((void*)m190, 0x58);
    u32 v28 = (u64)(s32)At<u32>((void*)m190, 0x50);
    At<void*>(frame, 0x2B0) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x2B8) = (u8*)m190 + 0x40;
    At<u64>(frame, 0x2D8) = 0x0;
    u64 t12 = (u64)(v27 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x2E8) = 0x0;
    At<u32>(frame, 0x2E0) = 0xCEAFD99C;
    At<u32>(frame, 0x2D0) = v26;
    At<void*>(frame, 0x10) = (frame + 0x2B0);
    At<u8>(frame, 0x30) = 0x0;
    At<u32>(frame, 0x38) = 0xFFFFFFFF;
    At<u32>(frame, 0x60) = 0xFFFFFFFF;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x0) = v27;
    At<u64>(frame, 0x8) = t12;
    u64 m215;
    u64 m207;
    u32 m208;
    if ((u32)v28 == 0) {
        m215 = v27;
        m207 = t12;
        m208 = 0xFFFFFFFF;
    } else {
        Fn_7100085A70((frame + 0x2B0), (frame + 0x0), t12, (frame + 0x18));
        u64 v29 = At<u64>(frame, 0x0);
        u64 v30 = At<u64>(frame, 0x8);
        u32 v31 = At<u32>(frame, 0x60);
        m215 = v29;
        m207 = v30;
        m208 = v31;
    }
    u64 v32 = self->mUnk20;
    u32 t13 = (u32)(((u8*)m215 != (u8*)m207) ? m208 : ~0x0u);
    self->mUnk140 = t13;
    f32 r4 = Fn_ParamSize2A1930(a1, v32, 0x0);
    u64 v33 = self->mUnk30;
    self->mUnk168 = r4;
    u64 v34 = self->mUnk20;
    new ((frame + 0x0)) Result(Fn_7100362E00((u8*)v33 + 0xC, v34));
    if (!((u64)(u64)((u8*)self + 0x180) == (u64)(u64)((frame + 0x0)))) {
        u32 v35 = (u32)At<u8>(frame, 0x2A8);
        u32 v36 = (u32)self->mUnk428;
        if (v35 == 0) {
            if (v36 != 0) {
                u64 v37 = self->mUnk418;
                Fn_Free(v37);
            }
            self->mUnk428 = 0x0;
        } else {
            if (v36 != 0) {
                Fn_SboVec8E061C_aSEOS_((u8*)self + 0x180, (frame + 0x0));
            } else {
                u32 v38 = At<u32>(frame, 0x0);
                At<u32>(frame, 0x0) = 0x0;
                self->mUnk180 = v38;
                u32 v39 = At<u32>(frame, 0x8);
                u32 v40 = (u32)At<u8>(frame, 0x4);
                self->mUnk184 = (u8)v40;
                At<u8>(frame, 0x4) = 0x0;
                self->mUnk188 = v39;
                if (!((s32)v39 < (s32)0x1u)) {
                    u64 t14 = (u64)((u64)v39 + ((u64)v39 << 2));
                    u64 t15 = (u64)(t14 << 2);
                    Fn_memcpy((u8*)self + 0x18C, (frame + 0xC), t15);
                }
                u32 v41 = At<u32>(frame, 0x290);
                At<u32>(frame, 0x8) = 0x0;
                u32 v42 = At<u32>(frame, 0x294);
                At<u64>(frame, 0x290) = 0x0;
                self->mUnk410 = v41;
                u64 v43 = At<u64>(frame, 0x298);
                self->mUnk414 = v42;
                At<u64>(frame, 0x298) = 0x0;
                self->mUnk418 = v43;
                u64 t16 = (u64)((v40 == 0x0u) ? (u64)(u64)((u8*)self + 0x18C) : v43);
                self->mUnk420 = t16;
                self->mUnk428 = 0x1;
            }
        }
    }
    u32 v44 = (u32)At<u8>(frame, 0x2A8);
    if (!(v44 == 0)) {
        u64 v45 = At<u64>(frame, 0x298);
        if (v45 != 0) {
            HeapFreeSel((void*)v45);  // inline HeapFreeSel
        }
    }
    u64 v52 = self->mUnk20;
    u64 v53 = At<u64>((void*)v52, 0xF0);
    u64 v54 = (u64)(s32)At<u32>((void*)v52, 0xE8);
    u64 m283;
    u64 m291;
    if ((u32)v54 == 0) {
        m283 = v53;
        goto tail2;
    }
    {
        u64 t22 = (u64)(v54 << 2);
        u64 l20 = v53;
        u64 l21 = t22;
        for (;;) {
            u32 v55 = At<u32>((void*)l20, 0x0);
            if (v55 == 0x81519976u) {
                m283 = l20;
                goto tail2;
            } else {
                u64 t23 = (u64)(l21 - 0x4ull);
                if (l21 != 0x4ull) {
                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x4;
                    u64 nl21 = t23;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    break;
                }
            }
        }
        m291 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t24 = (u64)&((f32*)(v53))[v54];
        u64 m287;
        if ((u8*)m283 == (u8*)t24) {
            m287 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v56 = At<u64>((void*)v52, 0xB0);
            u64 t25 = (u64)(m283 - v53);
            u64 t26 = (u64)(v56 + t25);
            m287 = t26;
        }
        m291 = m287;
    }
    tail3:;
    u32 v57 = At<u32>((void*)m291, 0x0);
    EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v57);
    if (ent1) {
        u64 v58 = (u64)ent1;
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100F46D90;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_7100362DCC(v58, (frame + 0x0));
    }
}
