// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_7100701B9C(void*, u64) __asm__("Fn_7100701B9C");
void Fn_7100A8AA28(void*, u64, void*) __asm__("Fn_7100A8AA28");
u64 CastEntity55A758(u64) __asm__("_Z16CastEntity55A758P10EntityBase");
void Init55A7A0(u64, void*, u32) __asm__("_Z10Init55A7A0P9Obj55A7A0Phm");

struct Obj55A5D0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0xC4];
    u32 mUnk114;  // 0x114
    u8 mPad118[0x10];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4C];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0xB4];
    f32 mUnk230;  // 0x230
};

void Init55A5D0(Obj55A5D0* self, u64 a1, u8* a2);

// 0x710055A5D0
void Init55A5D0(Obj55A5D0* self, u64 a1, u8* a2) {
    if (self->mUnk114 != 3) {
        self->mUnk128 = 0;
        self->mUnk114 = 3;
    }
    f32 v2 = At<f32>((u8*)self->mUnk30, 0x3B8);
    f32 v3 = At<f32>(kEpsilon, 0);
    if (!(__builtin_fabsf(v2) < v3)) {
        self->mUnk230 = v2;
        Init55A7A0(a1, self, 0);
    }
    u32 v4 = self->mUnk178;
    void* m7;
    if (v4 != 3) {
        m7 = a2;
    } else {
        At<u32>(a2, 0x8) = 0;
        At<u64>(a2, 0) = 0;
        m7 = a2;
    }
    Fn_7100A8AA28(self, a1, m7);
    At<u32>(m7, 0x8) = 0;
    At<u64>(m7, 0) = 0;
    u64 v5 = self->mUnk48;
    if (v5 != 0) {
        u64 v7 = (u64)VtableEntry(v5, 0x10);
        ((void (*)(u64, void*, u32))v7)(v5, (u8*)self + 0x40, 1);
    }
    Fn_7100701B9C(self, a1);
    u8* v8 = (u8*)self->mUnk20;
    u64 v9 = At<u64>(v8, 0xF0);
    u64 v10 = (u64)(s32)At<u32>(v8, 0xE8);
    u64 m25;
    if ((u32)v10 == 0) {
        u64 m14;  // cold
        if (v9 == (v9 + (v10 << 2))) {  // cold
            m14 = (u64)kNoParam;  // cold
        } else {  // cold
            u64 v11 = At<u64>(v8, 0xB0);
            m14 = v11 + (v9 - v9);
        }
        m25 = m14;  // cold
    } else {
        u64 m18;
        u64 l0 = v9;
        u64 l1 = v10 << 2;
        for (;;) {
            u64 t8 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x3FFFCCB4u) {
                u64 t5 = (u64)&((f32*)(v9))[v10];
                if (l0 == t5) {
                    m18 = (u64)kNoParam;  // cold
                    break;
                }
                m18 = At<u64>(v8, 0xB0) + (l0 - v9);
                break;
            }
            if (l1 != 4) {
                l0 = nl0;
                l1 = t8;
                continue;
            }
            m18 = (u64)kNoParam;
            break;
        }
        m25 = m18;
    }
    u32 v14 = At<u32>(m25, 0);
    u64 m35;
    u64 m32;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v14);
    if (!ent0) {
        m32 = 0;  // cold
    } else {
        u64 m30 = (u64)ent0;
        m32 = m30;
    }
    m35 = m32;
    u8* r4 = (u8*)CastEntity55A758(m35);
    if (r4 != 0) {
        At<u32>(r4, 0x594) = 0;
    }
}
