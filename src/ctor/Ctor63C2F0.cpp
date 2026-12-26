// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CopyLockedAssetRef817C64(void*, u64, u64, u64, u64,
                              u64) __asm__("_Z24CopyLockedAssetRef817C64P22OptionalAssetRef91E400PKS_");

struct Obj63C2F0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10A8];
    u64 mUnk10E0;  // 0x10E0
};

struct Ret63C2F0 {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
};

Ret63C2F0 Init63C2F0(Obj63C2F0* self, u8* a1, u64 a2);

// 0x710063C2F0
Ret63C2F0 Init63C2F0(Obj63C2F0* self, u8* a1, u64 a2) {
    Ret63C2F0 ret;
    u32 v0 = At<u32>(a1, 0);
    if (v0 == 0x1344B4AAu) {
        ret.mUnk18 = 0;
        return ret;
    }
    u64 v1 = self->mUnk30;
    u32 v2 = At<u32>(v1, 0x760);
    if ((s32)v2 < (s32)1) {
        ret.mUnk18 = 0;
        return ret;
    }
    u64 v3 = At<u64>(v1, 0x768);
    u64 l0 = 0;
    u64 l1 = a2;
    for (;;) {  // warm
        u64 t0 = v3 + l0 * 0x118ull;  // cold
        u64 v4 = (u64)(s32)At<u32>(t0, 0);  // cold
        u64 v5 = At<u64>(t0, 0xA0);  // cold
        u64 m7;  // cold
        u64 m8;  // cold
        u64 m9;  // cold
        u64 m10;  // cold
        u64 m11;  // cold
        if ((s32)(u32)v4 < (s32)1) {  // cold
            m7 = v5;  // cold
            m8 = l1;  // cold
            m9 = 0;  // cold
            m10 = 0;  // cold
            m11 = 0;  // cold
        } else {
            u64 m1;  // warm
            u64 m2;  // warm
            void* m3;  // warm
            u32 m4;  // warm
            u64 m5;  // warm
            u64 l2 = v4 & 0x3FFFFFFFFFFFFFFFull;  // warm
            u64 l3 = v5;  // warm
            u64 l4 = l1;  // warm
            for (;;) {  // warm
                u64 t2 = l2 >> 1;  // warm 10
                u64 t3 = 0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1);  // warm 10
                u64 t5 = (u64)&((f32*)(l3))[t2];  // warm 10
                u32 v6 = At<u32>(t5, 0);  // warm 10
                u64 t6 = (v6 < v0) ? (l2 + t3) : t2;  // warm 10
                u64 t7 = (u64)((v6 < v0) ? (u64)((u8*)t5 + 0x4) : l3);  // warm 10
                if ((s64)t6 > (s64)0) {  // warm 10
                    l2 = t6;  // warm 10
                    l3 = t7;  // warm 10
                    l4 = t2;  // warm 10
                    continue;  // warm 10
                }
                m1 = t7;  // warm 10
                m2 = t2;  // warm 10
                m3 = (u8*)t5 + 0x4;  // warm 10
                m4 = v6;  // warm 10
                m5 = t3;  // warm 10
                break;  // warm 10
            }
            m7 = m1;  // cold
            m8 = m2;  // cold
            m9 = (u64)m3;  // cold
            m10 = (u64)m4;  // cold
            m11 = m5;  // cold
        }
        u64 t8 = (u64)&((f32*)(v5))[v4];  // cold
        if (t8 == m7) {  // cold
            if ((u64)((u8*)l0 + 0x1) != (u64)v2) {  // cold
                u64 nl0 = (u64)l0 + 0x1;  // cold
                u64 nl1 = m8;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            }
            ret.mUnk18 = 0;  // cold
            return ret;  // cold
        }
        if (At<u32>(m7, 0) <= v0) {  // cold
            u64 v8 = At<u64>(t0, 0xE8);  // cold
            if (v8 == 0) {  // cold
                if ((u64)((u8*)l0 + 0x1) != (u64)v2) {  // cold
                    u64 nl0 = (u64)l0 + 0x1;  // cold
                    u64 nl1 = m8;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                }
                ret.mUnk18 = 0;  // cold
                return ret;  // cold
            }
            u64 t10 = (s64)(m7 - v5) >> 2;  // cold
            u64 t11 = (u64)((u8*)v8) + t10;  // cold
            if (At<u8>(t11, 0) == 0) {  // cold
                if ((u64)((u8*)l0 + 0x1) != (u64)v2) {  // cold
                    u64 nl0 = (u64)l0 + 0x1;  // cold
                    u64 nl1 = m8;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                }
                ret.mUnk18 = 0;  // cold
                return ret;  // cold
            }
            u64 v10 = self->mUnk10E0;  // cold
            CopyLockedAssetRef817C64(&ret, v10 + (l0 << 5), m8, m9, m10, m11);  // cold
            return ret;  // cold
        }
        if ((u64)((u8*)l0 + 0x1) != (u64)v2) {  // cold
            u64 nl0 = (u64)l0 + 0x1;  // cold
            u64 nl1 = m8;  // cold
            l0 = nl0;  // cold
            l1 = nl1;  // cold
            continue;  // cold
        }
        ret.mUnk18 = 0;  // cold
        return ret;  // cold
    }
}
