// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 IsReady(u64, u64) __asm__("Fn_71000EDDA0");
u64 Fn_7100224D40(u64, u64, void*, f32) __asm__("Fn_7100224D40");
u64 Fn_710068B6EC(u64) __asm__("Fn_710068B6EC");
u64 Fn_71006E9634(u64, u64) __asm__("Fn_71006E9634");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");

struct ObjCC43F4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCC43F4(ObjCC43F4* self, u64 a1, u8* a2, f32 f0);

// 0x7100CC43F4
u64 InitCC43F4(ObjCC43F4* self, u64 a1, u8* a2, f32 f0) {
    u64 field20 = self->mUnk20;
    u32 made = ((const ParamSet*)(field20))->GetCounted(0x9007569Fu);  // inline GetCounted
    u64 m35;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, made, 0x9007569Fu);
    if (!ent0) {
        u64 r1 = Fn_7100224D40(a1, field20, a2, f0);
        m35 = r1;
    } else {
        u64 same = (u64)ent0;
        u8* part = (u8*)((u64)(u8*)same + 0x266Cull);
        u32 first = At<u8>(part, 0);
        if (first != 0) {
            u64 r8 = Fn_710068B6EC(same);  // count 50
            if ((u32)r8 != 2) {  // count 50
                u64 r9 = Fn_7100224D40(a1, field20, a2, f0);
                m35 = r9;
            } else {
                u64 r10 = FindEntity4EA1F0(self->mUnk20, a1);
                if (r10 == 0) {
                    m35 = r10;
                } else {
                    u64 r11 = Fn_71006E9634(r10, a1);
                    m35 = r11;
                }
            }
        } else {
            u64 r12 = IsReady(same, a1);
            if ((((u32)r12 >> 0) & 1) == 0) {
                u64 r13 = Fn_710068B6EC(same);  // count 200
                if ((u32)r13 != 2) {  // count 200
                    u64 r14 = Fn_7100224D40(a1, field20, a2, f0);
                    m35 = r14;
                } else {
                    u64 r15 = FindEntity4EA1F0(self->mUnk20, a1);
                    if (r15 == 0) {
                        m35 = r15;
                    } else {
                        u64 r16 = Fn_71006E9634(r15, a1);
                        m35 = r16;
                    }
                }
            } else {
                u64 r17 = Fn_7100224D40(a1, field20, a2, f0);
                m35 = r17;
            }
        }
    }
    At<u32>(a2, 0x3C) = 0;
    At<u8>(a2, 0x40) = 1;
    At<u64>(a2, 0) = 0;
    At<u32>(a2, 8) = 0;
    At<u64>(a2, 0x4C) = 0;
    At<u32>(a2, 0x54) = 0;
    if (At<u8>(a2, 0x58) == 0) {
        At<u8>(a2, 0x58) = 1;
    }
    At<u32>(a2, 0x44) = 0;
    At<u8>(a2, 0x48) = 1;
    return m35;
}
