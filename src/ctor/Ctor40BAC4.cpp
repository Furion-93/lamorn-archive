// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Result Fn_710040BF6C(void*) __asm__("Fn_710040BF6C") NOCAPTURE;
void Fn_710040C3C4(void*, u64) __asm__("Fn_710040C3C4");
u64 Fn_71008C3738(void*, u64, u64) __asm__("Fn_71008C3738");
u64 CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 IsAxisMotionActive(void*) __asm__("_Z18IsAxisMotionActiveP12MotionObject");
u64 RawMemcpy(u64, u64, u32) __asm__("memcpy");
void Fn_memmove(u64, void*, u64) __asm__("memmove") NOCAPTURE;

struct Obj40BAC4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x1CC];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u8 mPad290[0x8];
    u32 mUnk298;  // 0x298
};

u64 Init40BAC4(Obj40BAC4* self, u64 a1, f32 f0);

// 0x710040BAC4
u64 Init40BAC4(Obj40BAC4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk90;
    if (v0 != 0) {
        f32 l0 = f0;  // cold
        u64 l1 = (u64)self;  // cold
        u64 l2 = (u64)self + 0x94;  // cold
        for (;;) {  // cold
            f32 t0 = At<f32>(l2, 0x20) - f0;  // cold
            At<f32>(l2, 0x20) = t0;  // cold
            u64 m20;  // cold
            u64 m19;  // cold
            u64 m18;  // cold
            if (t0 <= 0.0f) {  // cold
                u64 r0 = Fn_71008C3738(self, a1, l2);  // cold
                u64 t1 = (u64)(l2 - (u64)((u64)self + 0x94));  // cold
                u64 t2 = (u64)(((__int128)(s64)t1 * (__int128)(s64)0xE38E38E38E38E39ull) >> 64);  // cold
                u64 t4 = ((s64)t2 >> 1) + (t2 >> 63);  // cold
                u64 v2 = (u64)(s32)self->mUnk90;  // cold
                u64 t5 = (u64)((u64)((u64)self + 0x94) + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x24u);  // cold
                u64 m14;  // cold
                u64 m12;  // cold
                if (t5 == (u64)((u64)l2 + 0x24)) {  // cold
                    m14 = t4;  // cold
                    m12 = r0;  // cold
                } else {
                    u64 t6 = (u64)((u64)((u64)self + 0x94) + t4 * 0x24ull);  // warm 1
                    u64 m4;  // warm 1
                    u64 l3 = t6;  // warm 1
                    u64 l4 = (u64)l2 + 0x24;  // warm 1
                    u64 l5 = t4;  // warm 1
                    for (;;) {  // warm 1
                        u64 r1 = RawMemcpy(l3, l4, 0x24);  // warm 1
                        u64 v3 = (u64)(s32)self->mUnk90;  // warm 1
                        u8* t7 = (u8*)((u64)((u64)((u64)self + 0x94) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x24u));  // warm 1
                        if ((u8*)((u64)l4 + 0x24) != t7) {  // warm 1
                            l3 = (u64)l3 + 0x24;  // cold
                            l4 = (u64)l4 + 0x24;  // cold
                            l5 = (u64)l5 + 0x1;  // cold
                            continue;  // cold
                        } else {
                            m4 = r1;  // warm 1
                            break;
                        }
                    }
                    m14 = (u64)((u64)l5 + 0x1);  // warm 1
                    m12 = m4;  // warm 1
                }
                self->mUnk90 = (u32)m14;  // warm 1
                m20 = m14;  // warm 1
                m19 = l2;  // warm 1
                m18 = m12;  // warm 1
            } else {
                u32 v4 = self->mUnk90;  // warm 1
                m20 = (u64)v4;  // warm 1
                m19 = (u64)((u64)l2 + 0x24);  // warm 1
                m18 = l1;  // warm 1
            }
            u8* t8 = (u8*)((u64)((u64)((u64)self + 0x94) + (u64)(s64)(s32)(u32)m20 * (u64)(s64)(s32)0x24u));  // warm 1
            if ((u8*)m19 == t8) {  // warm 1
                break;
            } else {
                l1 = m18;  // warm 1
                l2 = m19;  // warm 1
                continue;
            }
        }
    }
    u64 v5 = self->mUnk260;
    ((void (*)(u64, f32))VtableEntry(v5, 0x20))(v5, f0);
    u64 v8 = self->mUnk268;
    ((void (*)(u64, f32))VtableEntry(v8, 0x20))(v8, f0);
    u64 v11 = self->mUnk270;
    u8* v12 = At<u8*>(v11, 0);
    ((void (*)(u64, f32))At<u64>(v12, 0x20))(v11, f0);
    u64 v14 = self->mUnk278;
    u64 v16 = (u64)VtableEntry(v14, 0x20);
    ((void (*)(u64, f32))v16)(v14, f0);
    u64 v17 = self->mUnk280;
    ((void (*)(u64, f32))VtableEntry(v17, 0x20))(v17, f0);
    u64 v20 = self->mUnk288;
    ((void (*)(u64, f32))VtableEntry(v20, 0x20))(v20, f0);
    u32 v23 = self->mUnk298;
    if (v23 != 1) {
        if (v23 == 0) {  // warm 1
            Fn_710040C3C4(self, a1);  // warm 1
        }
    } else {
        u8* v24 = (u8*)self->mUnk20;
        u64 v25 = At<u64>(v24, 0xF0);
        u64 v26 = (u64)(s32)At<u32>(v24, 0xE8);
        u64 m46;
        if ((u32)v26 == 0) {
            u8* t9 = (u8*)((u64)(v25 + (v26 << 2)));
            u64 m35;
            if ((u8*)v25 == t9) {
                m35 = (u64)kNoParam;  // warm 1
            } else {
                m35 = At<u64>(v24, 0xB0) + (v25 - v25);
            }
            m46 = m35;
        } else {
            u64 m39;
            u64 l6 = v25;
            u64 l7 = v26 << 2;
            for (;;) {
                u32 v28 = At<u32>(l6, 0);
                if (v28 == 0xDF31EC16u) {
                    u8* t13 = (u8*)((u64)(v25 + (v26 << 2)));
                    if ((u8*)l6 == t13) {
                        m39 = (u64)kNoParam;  // warm 1
                        break;
                    } else {
                        m39 = At<u64>(v24, 0xB0) + (l6 - v25);
                        break;
                    }
                } else {
                    u64 t16 = l7 - 4;
                    if (l7 == 4) {
                        m39 = (u64)kNoParam;
                        break;
                    }
                    l6 = (u64)l6 + 0x4;
                    l7 = t16;
                }
            }
            m46 = m39;
        }
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m46, 0), 0xDF31EC16u);
        if (ent0) {
            u64 v36 = At<u64>((u8*)((u64)ent0), 0x148);
            if (v36 != 0) {
                u64 r10 = ((u64 (*)(u64))VtableEntry(v36, 0x150))(v36);
                if (r10 != 0) {
                    new (frame) Result(Fn_710040BF6C(self));
                    u32 v39 = At<u8>(r10, 0x30);
                    Fn_memmove(r10, frame, 0x30);
                    if (v39 == 0) {
                        At<u8>(r10, 0x30) = 1;
                    }
                }
            }
        }
    }
    u64 r13 = IsAxisMotionActive(self);
    u64 m113;
    if ((((u32)r13 >> 0) & 1) == 0) {
        u64 v40 = self->mUnk48;  // warm 1
        if (v40 != 0) {  // warm 1
            ((void (*)(u64, void*, u32))VtableEntry(v40, 0x10))(v40, (u8*)self + 0x40, 0);  // warm 1
        }
        u64 r15 = CEntityComponent_SendState(self, 0xF117E94A, a1);  // warm 1
        m113 = r15;  // warm 1
    } else {
        m113 = r13;
    }
    return m113;
}
