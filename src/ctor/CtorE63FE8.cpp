// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void GrowPtrArrayA59D74(void*) __asm__("_Z18GrowPtrArrayA59D74P14PtrArrayA59D74");

struct ObjE63FE8 {
    u64 mUnk00;  // 0x00
};

u64 InitE63FE8(ObjE63FE8* self, u64 a1, u8* a2);

// 0x7100E63FE8
u64 InitE63FE8(ObjE63FE8* self, u64 a1, u8* a2) {
    u32 r0 = ((u32 (*)(void*))At<u64>(self->mUnk00, 0xA0))(self);
    u64 m21;
    if (r0 == 0) {
        m21 = 0;
    } else {
        u64 t0 = (u64)((u64)((s64)(u64)((u64)r0 << 32) >> 32) << 3);
        u8* vla0 = (u8*)__builtin_alloca((t0 + 0xFull) & 0xFFFFFFFFFFFFFFF0ull);
        u32 r1 = ((u32 (*)(void*, u32, void*))At<u64>(self->mUnk00, 0xA8))(self, (u64)r0, vla0);
        u64 m15;
        if ((s32)r0 < (s32)1) {
            m15 = 0;
        } else {
            u64 m9;
            if (((r1 >> 0) & 1) == 0) {
                m9 = 0;
            } else {
                u64 m3;
                u64 l0 = 0;
                u64 l1 = (u64)vla0;
                u64 l2 = (u64)r0;
                for (;;) {
                    u64 t6 = l2 - 1;
                    u64 nl1 = (u64)l1 + 0x8;
                    u64 v4 = At<u64>(l1, 0);
                    u64 r2 = ((u64 (*)(u64, u64, void*))VtableEntry(v4, 0x88))(v4, (u64)(u32)a1, a2);
                    if (r2 != 0) {
                        u32 v7 = (u32)(s16)At<u16>(a2, 0);  // cold
                        u32 v8 = (u32)(s16)At<u16>(a2, 0x4);  // cold
                        u32 m2;  // cold
                        if ((s32)v7 >= (s32)v8) {  // cold
                            GrowPtrArrayA59D74(a2);  // cold
                            m2 = At<u16>(a2, 0);  // cold
                        } else {
                            m2 = v7;  // warm 1
                        }
                        u8* v10 = At<u8*>(a2, 0x8);  // warm 2
                        u64 t4 = (u64)(s16)m2;  // warm 2
                        At<u16>(a2, 0) = (u16)(m2 + 1);  // warm 2
                        u64 t5 = (u64)(v10) + (t4 << 3);  // warm 2
                        At<void*>(t5, 0) = self;  // warm 2
                        m3 = r2;  // warm 2
                        break;
                    } else {
                        if (l2 == 1) {
                            m3 = 0;
                            break;
                        }
                        l0 = r2;
                        l1 = nl1;
                        l2 = t6;
                    }
                }
                m9 = m3;
            }
            m15 = m9;
        }
        m21 = m15;
    }
    return m21;
}
