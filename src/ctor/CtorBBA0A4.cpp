// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjBBA0A4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x8B];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0xD8];
    u64 mUnk190;  // 0x190
};

void InitBBA0A4(ObjBBA0A4* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BBA0A4
void InitBBA0A4(ObjBBA0A4* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkA8;
    void* m39;
    if (v0 == 0) {
        m39 = a1;
    } else {
        u64 v1 = self->mUnkB0;
        u64 l11 = v1;
        u64 l17 = (u64)v0;
        u64 l18 = v1;
        bool again;
#pragma nounroll
        do {  // warm
            u64 nl11 = (u64)((u64)l11 + 0x4);  // warm
            u32 v2 = At<u32>((void*)l11, 0x0);  // warm
            u64 m23;  // warm
            u64 m22;  // warm
            if ((u32)(v2 + 0x1u) == 0) {  // warm
                m23 = l18;  // warm
                m22 = l17;  // warm
            } else {
                u64 t0 = (u64)((u64)v2 & 0x1FFFFull);  // warm
                u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];  // warm
                u64 v3 = At<u64>((void*)t2, 0x0);  // warm
                u64 m15;  // warm
                u64 m14;  // warm
                if (v3 == 0) {  // warm
                    m15 = l18;  // warm
                    m14 = l17;  // warm
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);  // warm
                    u64 m7;  // warm
                    u64 m6;  // warm
                    if (v4 != v2) {  // warm
                        m7 = l18;  // warm
                        m6 = l17;  // warm
                    } else {
                        u64 v5 = At<u64>((void*)v3, 0x0);  // warm
                        u64 v6 = At<u64>((void*)v5, 0x38);  // warm
                        Pair2 p0 = ((Pair2 (*)(u64, void*, void*))v6)(v3, a1, a2);  // warm
                        u64 y0 = p0.y;  // warm
                        u64 v7 = self->mUnkB0;  // warm
                        u32 v8 = self->mUnkA8;  // warm
                        m7 = v7;  // warm
                        m6 = (u64)v8;  // warm
                    }
                    m15 = m7;  // warm
                    m14 = m6;  // warm
                }
                m23 = m15;  // warm
                m22 = m14;  // warm
            }
            u64 t3 = (u64)(m23 + ((u64)(s32)(u32)m22 << 2));  // warm
            again = (u64)((u64)l11 + 0x4) != t3;  // warm
            u64 nl17 = m22;  // warm
            u64 nl18 = m23;  // warm
            l11 = nl11;  // warm
            l17 = nl17;  // warm
            l18 = nl18;  // warm
        } while (again);  // warm
        m39 = a1;
    }
    u32 v9 = At<u32>(a2, 0x40);
    if (!(v9 == 0x4C414354u)) {
        if (v9 != 0x54414354u) {
            u32 v10 = (u32)self->mUnk1C;
            u64 v11 = (u64)Got_7101822E08;
            u32 t4 = (u32)(v10 & 0xF8u);
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = v11;
            __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 t9 = (u32)((t4 == 0xD8u) ? 0x41435456u : 0x49435456u);
            u64 v12 = self->mUnk10;
            u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x30);
            if (!((u32)v13 == 0)) {
                u64 v14 = At<u64>((void*)v12, 0x38);
                u64 t10 = (u64)(v13 << 6);
                u64 l21 = v14;
                u64 l22 = t10;
                bool again;
#pragma nounroll
                do {  // warm
                    u64 nl21 = (u64)((u64)l21 + 0x40);  // warm
                    u32 v15 = At<u32>((void*)l21, 0x0);  // warm
                    if (v15 == t9) {  // warm
                        Pair2 p1 = Fn_FireConnection(self, m39, l21, (frame + 0x0), (u8*)a2 + 0x8);  // warm
                        u64 y1 = p1.y;  // warm
                    }
                    u64 t11 = (u64)(l22 - 0x40ull);  // warm
                    again = l22 != 0x40ull;  // warm
                    u64 nl22 = t11;  // warm
                    l21 = nl21;  // warm
                    l22 = nl22;  // warm
                } while (again);  // warm
            }
            ReleaseRefAt((u8*)frame + 0x8);
            u64 v20 = self->mUnk190;
            if (!(v20 == 0)) {
                u64 l24 = v20;
                for (;;) {
                    u64 v21 = At<u64>((void*)l24, 0x18);
                    u64 v22 = At<u64>((void*)l24, 0x20);
                    u64 v23 = At<u64>((void*)l24, 0x28);
                    u64 t16 = (u64)(v21 + (u64)((s64)v23 >> 1));
                    u64 m54;
                    if ((((u32)v23 >> 0) & 1) == 0) {
                        m54 = v22;
                    } else {
                        u64 v24 = At<u64>((void*)t16, 0x0);
                        u64 t17 = (u64)((u8*)v24) + v22;
                        u64 v25 = At<u64>((void*)t17, 0x0);
                        m54 = v25;
                    }
                    u64 v26 = At<u64>((void*)l24, 0x10);
                    ((u64 (*)(u64, void*, void*))m54)(t16, m39, self);
                    if (v26 == 0) {
                        break;
                    } else {
                        u64 nl24 = v26;
                        l24 = nl24;
                        continue;
                    }
                }
            }
        }
    }
}
