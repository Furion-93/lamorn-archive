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

void Fn_7100DABE00(void*, u64, u32, void*, f32) __asm__("Fn_7100DABE00");
u64 Fn_7100DC22CC(u64, u32) __asm__("Fn_7100DC22CC");
u64 Fn_7100E334B8(u64, u32, u32) __asm__("Fn_7100E334B8");
u64 Fn_7100E33518(u64, u32, u32) __asm__("Fn_7100E33518");
u64 Fn_7100E33570(void*, u32, u32) __asm__("Fn_7100E33570");
u64 Fn_7100E335A8(u64, void*, u64) __asm__("Fn_7100E335A8");
u64 Fn_AddScratchRecord(u64, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
u64 Fn_BoxDABC78_Extend(u64, void*) __asm__("_ZN9BoxDABC786ExtendEPKS_");
Result Fn_TransformAabb(u64, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");

struct ObjE32D38 {
    u8 mPad0[0x68];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x98];
    u64 mUnk108;  // 0x108
};

u64 Fn_7100E32D38(ObjE32D38* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5) __asm__("Fn_7100E32D38");

// 0x7100E32D38
u64 Fn_7100E32D38(ObjE32D38* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x78];
    u64 v0 = self->mUnk108;
    u32 v1 = At<u32>(a4, 0x8);
    u32 v2 = (u32)At<u16>(a3, 0xE8);
    u64 r0 = Fn_7100E334B8(v0, (u64)v1, (u64)v2);
    u64 v3 = At<u64>(a4, 0x8);
    u64 m18;
    if (v3 == 0) {
        m18 = r0;
    } else {
        u64 v4 = At<u64>(a4, 0x0);
        u64 t0 = (u64)(v3 << 1);
        u64 m14;
        u64 l0 = t0;
        u64 l1 = v4;
        for (;;) {
            u32 v5 = (u32)At<u16>((void*)l1, 0x0);
            u64 v6 = self->mUnk68;
            u64 r1 = Fn_7100DC22CC(v6, (u64)v5);
            u64 m12;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m12 = r1;
            } else {
                u64 v7 = At<u64>(a3, 0xC0);
                u64 t1 = (u64)(v7 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x18u);
                new ((loc38 + 0x0)) Result(Fn_TransformAabb(t1, (u8*)self + 0x8));
                u64 v8 = At<u64>(a3, 0xE0);
                u64 t2 = (u64)&((u16*)((u8*)v8))[(u64)v5];
                u32 v9 = (u32)At<u16>((void*)t2, 0x0);
                u64 m4;
                if (v9 == 0xFFFFu) {
                    u64 v10 = At<u64>(a3, 0xD0);
                    u32 t3 = (u32)(v5 << 1);
                    u64 t4 = (u64)&((f32*)((u8*)v10))[(u64)v5];
                    f32 v11 = At<f32>((void*)t4, 0x0);
                    Fn_7100DABE00((loc8 + 0x0), a2, (u64)t3, (loc38 + 0x0), v11);
                    u64 r4 = Fn_AddScratchRecord(a1, (loc8 + 0x0));
                    m4 = r4;
                } else {
                    u64 r5 = Fn_7100E33518(v0, (u64)v9, (u64)v5);
                    m4 = r5;
                }
                u64 m10;
                if ((u64)a5 == 0) {
                    m10 = m4;
                } else {
                    u64 r6 = Fn_BoxDABC78_Extend(a5, (loc38 + 0x0));
                    m10 = r6;
                }
                m12 = m10;
            }
            u64 t5 = (u64)(l0 - 0x2ull);
            if (l0 != 0x2ull) {
                u64 nl0 = t5;
                u64 nl1 = (u64)((u64)l1 + 0x2);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m14 = m12;
                break;
            }
        }
        m18 = m14;
    }
    u32 v12 = At<u32>((void*)v0, 0x24);
    u64 m29;
    if (v12 == 0) {
        m29 = m18;
    } else {
        u32 v13 = At<u32>((void*)v0, 0x20);
        u64 r7 = Fn_7100E33570((u8*)v0 + 0x28, (u64)v12, (u64)v13);
        u32 v14 = (u32)At<u16>(a3, 0xE8);
        u64 m26;
        if (v14 == 0) {
            m26 = r7;
        } else {
            u64 m23;
            u64 l2 = 0x0;
            for (;;) {
                u64 v15 = At<u64>((void*)v0, 0x18);
                u64 r8 = Fn_7100E335A8(v15, (u8*)v0 + 0x28, (u64)(u32)l2);
                u64 m21;
                if ((((u32)r8 >> 0) & 1) == 0) {
                    m21 = r8;
                } else {
                    u64 v16 = (u64)(s32)At<u32>((void*)v0, 0x28);
                    u64 v17 = At<u64>((void*)v0, 0x30);
                    u64 t6 = (u64)&((u64*)(v17))[v16];
                    u64 v18 = At<u64>((void*)v0, 0x40);
                    u32 v19 = At<u32>((void*)t6, -0x4);
                    u64 t7 = (u64)&((u16*)((u8*)v18))[(u64)v19];
                    u32 v20 = (u32)At<u16>((void*)t7, 0x0);
                    u64 v21 = At<u64>(a3, 0xC0);
                    u64 t8 = (u64)(v21 + (u64)(u64)(u32)v20 * (u64)(u64)(u32)0x18u);
                    new ((loc38 + 0x0)) Result(Fn_TransformAabb(t8, (u8*)self + 0x8));
                    u32 v22 = At<u32>((void*)v0, 0x28);
                    u32 t9 = (u32)(0x1FFFEu + (v22 << 1));
                    u32 t10 = (u32)(t9 & 0x1FFFEu);
                    u32 t11 = (u32)(t10 | 0x1u);
                    Fn_7100DABE00((loc8 + 0x0), a2, (u64)t11, (loc38 + 0x0), 0.0f);
                    u64 r11 = Fn_AddScratchRecord(a1, (loc8 + 0x0));
                    m21 = r11;
                }
                u32 t12 = (u32)((u32)l2 + 0x1u);
                if (v14 > (u32)(u16)t12) {
                    l2 = (u64)t12;
                    continue;
                } else {
                    m23 = m21;
                    break;
                }
            }
            m26 = m23;
        }
        m29 = m26;
    }
    return m29;
}
