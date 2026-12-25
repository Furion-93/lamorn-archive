// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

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

Floats4f Fn_7100772AB8(u64, u64, u64, u64, void*) __asm__("Fn_7100772AB8");
Result Fn_7100772C40(void*, u64, void*) __asm__("Fn_7100772C40");

struct Obj7728C8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
};

void Init7728C8(Obj7728C8* self, u64 a1, u8* a2, u8* a3);

// 0x71007728C8
void Init7728C8(Obj7728C8* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u32 v1 = self->mUnk58;
        u64 m31;
        u64 m23;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0x3175DF36u);
        if (!ent0) {
            m23 = 0x0;  // cold
        } else {
            u64 m15;
            u64 m7;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m7 = m0;
            m15 = m7;
            m23 = m15;
        }
        m31 = m23;
        u64 v7 = self->mUnk20;
        u32 v8 = At<u32>(a2, 0x0);
        u64 v9 = At<u64>((void*)v7, 0x38);
        new ((frame + 0x8)) Result(Fn_7100772C40((u8*)a3 + 0x108, v9, (u8*)v9 + 0x30));
        Floats4f r2 = Fn_7100772AB8(m31, a1, (u64)v8, 0xFFFFFFFF, (frame + 0x8));
        u64 v10 = At<u64>(frame, 0x30);
        u64 v11 = (u64)(s32)At<u32>(frame, 0x28);
        u64 m50;
        if ((u32)v11 == 0) {
            m50 = v10;
        } else {
            u64 t5 = (u64)(v10 + (v11 << 4));
            u64 l5 = v10;
            for (;;) {
                ReleaseRefAtWarm1((u8*)l5 + 0x8);
                if ((u8*)((u64)l5 + 0x10) != (u8*)t5) {
                    u64 nl5 = (u64)((u64)l5 + 0x10);
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v16 = At<u64>(frame, 0x30);
            m50 = v16;
        }
        if (m50 != 0) {
            HeapFreeSel((void*)m50);  // inline HeapFreeSel
        }
        u32 v23 = At<u32>(frame, 0x10);
        if ((s32)v23 >= (s32)0x1u) {
            u64 l7 = 0x0;  // cold
            for (;;) {  // cold
                u64 t15 = (u64)((u64)(u64)((frame + 0x18)) + (l7 << 4));
                u64 nl7 = (u64)((u64)l7 + 0x1);
                u64 v24 = At<u64>((void*)t15, 0x8);  // cold
                u32 m63;  // cold
                u32 t17 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m63 = t17;  // cold
                if ((s32)m63 <= (s32)0x0u) {  // cold
                    u64 v25 = At<u64>((void*)t15, 0x8);  // cold
                    u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                    u64 v27 = At<u64>((void*)v26, 0x8);  // cold
                    ((void (*)(u64))v27)(v25);  // cold
                }
                u64 v28 = (u64)(s32)At<u32>(frame, 0x10);  // cold
                if ((s64)(u64)((u64)l7 + 0x1) >= (s64)v28) {  // cold
                    break;
                } else {
                    l7 = nl7;  // cold
                    continue;
                }
            }
        }
    }
}
