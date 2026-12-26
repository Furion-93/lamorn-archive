// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");

struct ObjCB4F70 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100CB4F70(ObjCB4F70* self, u8* a1) __asm__("Fn_7100CB4F70");

// 0x7100CB4F70
void Fn_7100CB4F70(ObjCB4F70* self, u8* a1) {
    alignas(8) u8 frame[0x18];
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)kNoParam;
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);  // warm
            if (v4 == 0x21C57D2Bu) {  // warm
                u64 t4 = (u64)&((f32*)(v1))[v2];  // warm
                if (l0 == t4) {  // warm
                    m4 = (u64)kNoParam;  // warm
                    break;  // warm
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);  // warm
                    break;  // warm
                }
            } else {
                u64 t7 = l1 - 4;  // warm
                if (l1 == 4) {  // warm
                    m4 = (u64)kNoParam;  // warm
                    break;  // warm
                }
                l0 = l0 + 0x4;  // warm
                l1 = t7;  // warm
            }
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m11, 0), 0x21C57D2Bu);
    if (ent0) {
        u8* v7 = (u8*)((u64)ent0);
        u8* t12 = (u8*)((u64)(a1) + 0x6F02B8ull);
        u64 v12 = At<u64>(t12, 0);
        if (v12 == 0) {
        } else {
            u32* rec0 = FindRecord((RecordTable*)v12, At<u32>(v7, 0x140));
            if (rec0) {
                u8* v14 = (u8*)((u64)rec0);
                At<Copy4<12>>(frame, 0) = At<Copy4<12>>(v14, 0x84);
                if (At<f32>(frame, 0x4) < 0.0f) {
                    At<u32>(frame, 0x4) = 0;
                    DirtyVecHolder53E3D4_SetVec(v14 + 0x10, (frame + 0));
                } else {
                }
            }
        }
    }
}
