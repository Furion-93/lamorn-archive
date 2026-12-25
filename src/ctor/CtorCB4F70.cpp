// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");

struct ObjCB4F70 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100CB4F70(ObjCB4F70* self, u8* a1) __asm__("Fn_7100CB4F70");

// 0x7100CB4F70
void Fn_7100CB4F70(ObjCB4F70* self, u8* a1) {
    alignas(8) u8 frame[0x18];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);  // warm
            if (v4 == 0x21C57D2Bu) {  // warm
                u64 t4 = (u64)&((f32*)(v1))[v2];  // warm
                if (l0 == t4) {  // warm
                    m4 = (u64)(u64)G_71013CE3C0;  // warm
                    break;  // warm
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);  // warm
                    u64 t5 = (u64)(l0 - v1);  // warm
                    u64 t6 = (u64)(v5 + t5);  // warm
                    m4 = t6;  // warm
                    break;  // warm
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);  // warm
                if (l1 != 0x4ull) {  // warm
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm
                    u64 nl1 = t7;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                    continue;  // warm
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm
                    break;  // warm
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 t12 = (u64)(a1) + 0x6F02B8ull;
        u64 v12 = At<u64>((void*)t12, 0x0);
        if (v12 == 0) {
        } else {
            u32 v13 = At<u32>((void*)v7, 0x140);
            u32* rec0 = FindRecord((RecordTable*)v12, v13);
            if (rec0) {
                u64 v14 = (u64)rec0;
                At<Copy4<12>>(frame, 0x0) = At<Copy4<12>>((void*)v14, 0x84);
                f32 v18 = At<f32>(frame, 0x4);
                if (v18 < 0.0f) {
                    At<u32>(frame, 0x4) = 0x0;
                    Fn_DirtyVecHolder53E3D4_SetVec((u8*)v14 + 0x10, (frame + 0x0));
                } else {
                }
            }
        }
    }
}
