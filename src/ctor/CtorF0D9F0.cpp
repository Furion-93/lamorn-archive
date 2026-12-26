// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Advance(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_71008AD068(u64, void*) __asm__("Fn_71008AD068");

struct ObjF0D9F0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x68];
    u8 mUnk80;  // 0x80
};

void Fn_7100F0D9F0(ObjF0D9F0* self, u8* a1) __asm__("Fn_7100F0D9F0");

// 0x7100F0D9F0
void Fn_7100F0D9F0(ObjF0D9F0* self, u8* a1) {
    alignas(8) u8 loc18[0x78];
    alignas(16) u8 loc0[0x18];
    if (self->mUnk80 != 0) {
        u8* v1 = (u8*)self->mUnk10;
        self->mUnk80 = 0;
        At<void*>(loc18, 0x58) = self;
        At<void*>(loc18, 0x60) = (u8*)a1 + 0x38;
        u64 v2 = At<u64>(v1, 0x58);
        u64 v3 = (u64)(s32)At<u32>(v1, 0x50);
        At<u32>(loc18, 0x68) = 0x67F75414;
        At<void*>(loc0, 0x10) = (loc18 + 0x50);
        At<void*>(loc18, 0x50) = v1 + 0x40;
        u64 t0 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u;
        At<u64>(loc18, 0x70) = 0;
        At<u8>(loc18, 0x18) = 0;
        At<u32>(loc18, 0x20) = 0xFFFFFFFF;
        At<u32>(loc18, 0x48) = 0xFFFFFFFF;
        At<u64>(loc18, 0x28) = 0;
        At<u64>(loc18, 0x30) = 0;
        At<u64>(loc18, 0x38) = 0;
        At<u64>(loc18, 0x40) = 0;
        At<u64>(loc0, 0) = v2;
        At<u64>(loc0, 0x8) = t0;
        u64 m7;
        u64 m6;
        if ((u32)v3 == 0) {
            m7 = v2;
            m6 = t0;
        } else {
            Advance((u64)(loc18 + 0x50), loc0, t0, loc18);
            u64 v5 = At<u64>(loc0, 0x8);
            m7 = At<u64>(loc0, 0);
            m6 = v5;
        }
        if (m7 != m6) {
            for (;;) {
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, At<u32>(loc18, 0x48));
                if (ent0) {
                    u8* v10 = At<u8*>((u8*)((u64)ent0), 0x20);
                    if (v10 != 0) {
                        u64 v11 = At<u64>(v10, 0xF0);
                        u64 v12 = (u64)(s32)At<u32>(v10, 0xE8);
                        u64 m18;
                        if ((u32)v12 == 0) {
                            u64 m8;  // cold
                            if (v11 == (v11 + (v12 << 2))) {  // cold
                                m8 = (u64)kNoParam;
                            } else {  // cold
                                m8 = At<u64>(v10, 0xB0) + (v11 - v11);
                            }
                            m18 = m8;  // cold
                        } else {
                            u64 m14;
                            u64 l1 = v11;
                            u64 l2 = v12 << 2;
                            for (;;) {
                                if (At<u32>(l1, 0) == 0xB2DA6936u) {
                                    u64 t9 = (u64)&((f32*)(v11))[v12];
                                    if (l1 == t9) {
                                        m14 = (u64)kNoParam;
                                        break;
                                    }
                                    m14 = At<u64>(v10, 0xB0) + (l1 - v11);
                                    break;
                                }
                                u64 t12 = l2 - 4;
                                if (l2 == 4) {
                                    m14 = (u64)kNoParam;
                                    break;
                                }
                                l1 = (u64)l1 + 0x4;
                                l2 = t12;
                            }
                            m18 = m14;
                        }
                        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m18, 0), 0xB2DA6936u);
                        if (ent1) {
                            Fn_71008AD068((u64)ent1, a1);
                        }
                    }
                }
                Advance(At<u64>(loc0, 0x10), loc0, At<u64>(loc0, 0x8), loc18);
                if (At<u64>(loc0, 0) == At<u64>(loc0, 0x8)) {
                    break;
                }
            }
        }
    }
}
