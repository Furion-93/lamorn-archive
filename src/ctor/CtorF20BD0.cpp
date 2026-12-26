// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_71003B4478(u64, void*, void*) __asm__("Fn_71003B4478");
u64 Fn_7100578460() __asm__("Fn_7100578460");

struct ObjF20BD0 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
};

void Fn_7100F20BD0(ObjF20BD0* self, u8* a1, u32 a2) __asm__("Fn_7100F20BD0");

// 0x7100F20BD0
void Fn_7100F20BD0(ObjF20BD0* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk88;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x21C57D2Bu);
    if (!ent0) {
        m23 = 0;  // cold
    } else {
        u64 m15;
        u64 m7 = (u64)ent0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u8* t4 = (u8*)((u64)(a1) + 0x6F02B8ull);
    u64 v6 = At<u64>(t4, 0);
    if (v6 == 0) {
        At<u64>(frame, 0x14) = 0;  // cold
        u32 v7 = At<u32>(kNoRef, 0);  // cold
        At<u32>(frame, 0x8) = v7;  // cold
        At<u32>(frame, 0xC) = v7;  // cold
        At<u32>(frame, 0x10) = v7;  // cold
    } else {
        u32 v8 = At<u32>(m31, 0x140);
        if ((u32)(v8 + 1) == 0) {
            At<u64>(frame, 0x14) = 0;  // cold
            u32 v9 = At<u32>(kNoRef, 0);  // cold
            At<u32>(frame, 0x8) = v9;  // cold
            At<u32>(frame, 0xC) = v9;  // cold
            At<u32>(frame, 0x10) = v9;  // cold
        } else {
            u8* t6 = (u8*)((u64)&((u64*)(v6))[((u64)v8 & 0x7FFull)]);
            u8* v10 = At<u8*>(t6, 0x10);
            if (v10 == 0) {
                At<u64>(frame, 0x14) = 0;  // cold
                u32 v11 = At<u32>(kNoRef, 0);  // cold
                At<u32>(frame, 0x8) = v11;  // cold
                At<u32>(frame, 0xC) = v11;  // cold
                At<u32>(frame, 0x10) = v11;  // cold
            } else {
                if (At<u32>(v10, 0) != v8) {
                    At<u64>(frame, 0x14) = 0;  // cold
                    u32 v13 = At<u32>(kNoRef, 0);  // cold
                    At<u32>(frame, 0x8) = v13;  // cold
                    At<u32>(frame, 0xC) = v13;  // cold
                    At<u32>(frame, 0x10) = v13;  // cold
                } else {
                    At<Copy4<20>>(frame, 0x8) = At<Copy4<20>>(v10, 0x150);
                }
            }
        }
    }
    u64 r1 = Fn_7100578460();
    u32 m41;
    if ((((u32)a2 >> 0) & 1) == 0) {
        m41 = At<u32>(frame, 0x18) & ~ (u32)r1;  // cold
    } else {
        m41 = At<u32>(frame, 0x18) | (u32)r1;
    }
    At<u32>(frame, 0x18) = m41;
    Fn_71003B4478(m31, a1, frame + 0x8);
}
