// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern ENGINE_API u8 Got_7101823D28[];  // GOT entry 0x7101823D28
u64 Fn_7100276D50(u64, u64, f32, f32, f32) __asm__("Fn_7100276D50");
u64 ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj276C10 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x63];
    u32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
    u8 mPad89[0x3];
    u32 mUnk8C;  // 0x8C
};

u64 Fn_7100276C10(Obj276C10* self, u64 a1, f32 f0) __asm__("Fn_7100276C10");

// 0x7100276C10
u64 Fn_7100276C10(Obj276C10* self, u64 a1, f32 f0) {
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;  // cold
    } else {
        u32 v1 = self->mUnk80;
        self->mUnk84 = f0;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v1);
        if (!ent0) {
            return (u64)self;
        } else {
            u64 v2 = (u64)ent0;
            u64 r0 = ((u64 (*)(u64))VtableEntry(v2, 0x10))(v2);
            u32 v7 = self->mUnk88;
            if (((u32)r0 == 0x1FB9AF22u) ? v7 == 0 : 1) {
                return r0;
            } else {
                u32 v8 = At<u32>(v2, 0x90);
                u32 m12;
                u64 m10;
                if (v8 == 0) {
                    m12 = 0xFFFFFFFF;
                    m10 = r0;
                } else {
                    u64 r1 = ResolveTargetDF31EC16(a1, (u64)At<u32>(At<u8*>(v2, 0x98), 0));
                    u32 m9;
                    u64 m7;
                    if (r1 == 0) {
                        m9 = 0xFFFFFFFF;
                        m7 = r1;
                    } else {
                        u32 v11 = At<u16>(r1, 0x14);
                        u8* t5 = (u8*)((u64)(r1 + (u64)v11));
                        u32 v12 = (u32)(s16)At<u16>(t5, 0x1E);
                        u32 m6;
                        u64 m4;
                        if ((s32)v12 < (s32)1) {
                            m6 = 0xFFFFFFFF;
                            m4 = r1;
                        } else {
                            u64 v14 = At<u64>(At<u8*>(t5, 0x28), 0);
                            u32 m3;
                            u64 m1;
                            if (v14 == 0) {
                                m3 = 0xFFFFFFFF;
                                m1 = r1;
                            } else {
                                u32 v15 = At<u32>(v14, 0x18);
                                u8* t7 = (u8*)((u64)&((u64*)((u64)Got_7101823D28))[((u64)v15 & 0xFull)]);
                                u64 v17 = At<u64>(t7, 0);
                                u64 v19 = (u64)VtableEntry(v17, 0x8);
                                u64 r2 = ((u64 (*)(u64, u64, u64))v19)(v17, v14, 1);
                                u32 m0;
                                if (r2 == 0) {
                                    m0 = 0xFFFFFFFF;
                                } else {
                                    u32 v21 = (u32)(s16)At<u16>(At<u8*>(r2, 0x20), 0x14);
                                    m0 = v21;
                                }
                                m3 = m0;
                                m1 = r2;
                            }
                            m6 = m3;
                            m4 = m1;
                        }
                        m9 = m6;
                        m7 = m4;
                    }
                    m12 = m9;
                    m10 = m7;
                }
                u32 v22 = self->mUnk8C;
                if (m12 != v22) {
                    return m10;
                } else {
                    f32 v23 = self->mUnk84;
                    return Fn_7100276D50(v2, a1, v23, JUNK_S(1), JUNK_S(2));
                }
            }
        }
    }
}
