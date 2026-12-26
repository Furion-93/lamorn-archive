// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100DABE00(void*, u64, u32, void*, f32) __asm__("Fn_7100DABE00");
u64 Fn_7100DC22CC(u64, u32) __asm__("Fn_7100DC22CC");
u64 Fn_7100E334B8(u64, u32, u32) __asm__("Fn_7100E334B8");
u64 Fn_7100E33518(u64, u32, u32) __asm__("Fn_7100E33518");
u64 Fn_7100E33570(void*, u32, u32) __asm__("Fn_7100E33570");
u64 Fn_7100E335A8(u64, void*, u64) __asm__("Fn_7100E335A8");
u64 AddScratchRecord(u64, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
u64 BoxDABC78_Extend(u64, void*) __asm__("_ZN9BoxDABC786ExtendEPKS_");
Result TransformAabb(u64, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");

struct ObjE32D38 {
    u8 mPad00[0x68];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x98];
    u64 mUnk108;  // 0x108
};

struct Arg3_E32D38 {
    u8 mPad00[0xC0];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u64 mUnkE0;  // 0xE0
    u16 mUnkE8;  // 0xE8
};

struct Arg4_E32D38 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

u64 Fn_7100E32D38(ObjE32D38* self, u64 a1, u64 a2, Arg3_E32D38* a3, Arg4_E32D38* a4, u64 a5) __asm__("Fn_7100E32D38");

// 0x7100E32D38
u64 Fn_7100E32D38(ObjE32D38* self, u64 a1, u64 a2, Arg3_E32D38* a3, Arg4_E32D38* a4, u64 a5) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x78];
    u64 v0 = self->mUnk108;
    u64 r0 = Fn_7100E334B8(v0, (u64)a4->mUnk08, (u64)((u32)a3->mUnkE8));
    u64 v3 = At<u64>(a4, 0x8);
    u64 m18;
    if (v3 == 0) {
        m18 = r0;
    } else {
        u64 v4 = a4->mUnk00;
        u64 m14;
        u64 l0 = v3 << 1;
        u64 l1 = v4;
        for (;;) {
            u32 v5 = At<u16>(l1, 0);
            u64 r1 = Fn_7100DC22CC(self->mUnk68, (u64)v5);
            u64 m12;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m12 = r1;
            } else {
                u64 v7 = a3->mUnkC0;
                u64 t1 = v7 + (u64)(u32)v5 * (u64)(u32)0x18u;
                new (loc38) Result(TransformAabb(t1, (u8*)self + 0x8));
                u8* t2 = (u8*)((u64)&((u16*)((u8*)a3->mUnkE0))[(u64)v5]);
                u32 v9 = At<u16>(t2, 0);
                u64 m4;
                if (v9 == 0xFFFFu) {
                    u8* t4 = (u8*)((u64)&((f32*)((u8*)a3->mUnkD0))[(u64)v5]);
                    Fn_7100DABE00(loc8, a2, (u64)(v5 << 1), loc38, At<f32>(t4, 0));
                    u64 r4 = AddScratchRecord(a1, loc8);
                    m4 = r4;
                } else {
                    u64 r5 = Fn_7100E33518(v0, (u64)v9, (u64)v5);
                    m4 = r5;
                }
                u64 m10;
                if ((u64)a5 == 0) {
                    m10 = m4;
                } else {
                    u64 r6 = BoxDABC78_Extend(a5, loc38);
                    m10 = r6;
                }
                m12 = m10;
            }
            u64 t5 = l0 - 2;
            if (l0 == 2) {
                m14 = m12;
                break;
            }
            l0 = t5;
            l1 = (u64)l1 + 0x2;
        }
        m18 = m14;
    }
    u32 v12 = At<u32>(v0, 0x24);
    u64 m29;
    if (v12 == 0) {
        m29 = m18;
    } else {
        u64 r7 = Fn_7100E33570((u8*)v0 + 0x28, (u64)v12, (u64)At<u32>(v0, 0x20));
        u32 v14 = (u32)a3->mUnkE8;
        u64 m26;
        if (v14 == 0) {
            m26 = r7;
        } else {
            u64 m23;
            u64 l2 = 0;
            for (;;) {
                u64 r8 = Fn_7100E335A8(At<u64>(v0, 0x18), (u8*)v0 + 0x28, (u64)(u32)l2);
                u64 m21;
                if ((((u32)r8 >> 0) & 1) == 0) {
                    m21 = r8;
                } else {
                    u64 v16 = (u64)(s32)At<u32>(v0, 0x28);
                    u8* t6 = (u8*)((u64)&((u64*)(At<u64>(v0, 0x30)))[v16]);
                    u8* t7 = (u8*)((u64)&((u16*)(At<u8*>(v0, 0x40)))[(u64)At<u32>(t6, -4)]);
                    u32 v20 = At<u16>(t7, 0);
                    u64 v21 = a3->mUnkC0;
                    u64 t8 = v21 + (u64)(u32)v20 * (u64)(u32)0x18u;
                    new (loc38) Result(TransformAabb(t8, (u8*)self + 0x8));
                    u32 t11 = ((0x1FFFEu + (At<u32>(v0, 0x28) << 1)) & 0x1FFFEu) | 1;
                    Fn_7100DABE00(loc8, a2, (u64)t11, loc38, 0.0f);
                    u64 r11 = AddScratchRecord(a1, loc8);
                    m21 = r11;
                }
                u32 t12 = (u32)l2 + 1;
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
