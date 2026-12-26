// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
u64 FireConnection(void*, u64, u64, void*,
                   void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjCC7884 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100CC7884(ObjCC7884* self, u64 a1, u32 a2) __asm__("Fn_7100CC7884");

// 0x7100CC7884
void Fn_7100CC7884(ObjCC7884* self, u64 a1, u32 a2) {
    alignas(16) u8 frame[0x60];
    u32 v1 = At<u32>((u8*)self->mUnk20, 0x18);
    At<u8>(frame, 0x5C) = 0;
    At<u32>(frame, 0x28) = v1;
    Pair2 p0 = MakeQuery(self, 0x2474F56, 0xCEAE520);
    At<u64>(frame, 0x18) = p0.x;
    At<u64>(frame, 0x20) = p0.y;
    Pair2 p1 = FindEntry50B01C((frame + 0x18));
    u8* r1 = (u8*)(p1.x);
    u64 y1 = p1.y;
    Pair2 p2 = QueryEnd((frame + 0x18));
    u64 y2 = p2.y;
    if (y1 != y2) {
        u64 v2 = At<u64>(gNullOwner, 0);
        u8* l0 = (u8*)(y1);
        for (;;) {
            if (At<u32>(At<u8*>(l0, 0x20), 0x8) == (u32)a2) {
                At<u64>(frame, 0x8) = 0;  // warm 300
                At<u64>(frame, 0x10) = v2;  // warm 300
                ADD_REF_COUNT(v2);  // warm 300
                FireConnection(self, a1, (u64)l0, (frame + 0x8), (frame + 0x28));  // warm 300
                ReleaseRefAtWarm100((u8*)frame + 0x10);  // warm 300
            }
            u8* v9 = At<u8*>(r1, 0);
            u64 v10 = At<u64>(v9, 0x18);
            u64 v11 = (u64)(s32)At<u32>(v9, 0x10);
            u64 t8 = (u64)(v10 + (v11 << 6));
            u32 v12 = At<u32>(r1, 0x8);
            u64 m58;
            if (v12 == 0) {
                At<u64>(frame, 0) = t8;  // warm 1
                u64 m43;  // warm 1
                if ((u64)(l0 + 0x40) == t8) {  // warm 1
                    m43 = (u64)(l0 + 0x40);  // warm 1
                } else {
                    u32 v13 = At<u32>(r1, 0xC);  // cold
                    u64 m34;  // cold
                    u64 l2 = (u64)(l0 + 0x40);  // cold
                    for (;;) {  // cold
                        u64 v14 = At<u64>((void*)l2, 0x20);  // cold
                        u64 m26;  // cold
                        if (v14 == 0) {  // cold
                            m26 = v14;  // cold
                        } else {
                            u64 r5 = ((u64 (*)(u64))VtableEntry((void*)v14, 0x10))(v14);  // cold
                            m26 = r5;  // cold
                        }
                        if (v13 == (u32)m26) {  // cold
                            m34 = l2;  // cold
                            break;
                        }
                        u64 v17 = At<u64>(frame, 0);  // cold
                        if ((u64)l2 + 0x40 != v17) {  // cold
                            l2 = (u64)((u64)l2 + 0x40);  // cold
                            continue;
                        }
                        m34 = At<u64>(frame, 0);  // cold
                        break;
                    }
                    m43 = m34;  // cold
                }
                m58 = m43;  // cold
            } else {
                u64 m50;
                if ((u8*)t8 == (u8*)(l0 + 0x40)) {
                    m50 = (u64)(l0 + 0x40);
                } else {
                    u64 m48;
                    u64 l3 = (u64)(l0 + 0x40);
                    for (;;) {
                        if (v12 == At<u32>((void*)l3, 0)) {
                            m48 = l3;
                            break;
                        }
                        if ((u64)l3 + 0x40 != t8) {
                            l3 = (u64)((u64)l3 + 0x40);
                            continue;
                        }
                        m48 = t8;
                        break;
                    }
                    m50 = m48;
                }
                m58 = m50;
            }
            if (m58 == y2) {
                break;
            }
            l0 = (u8*)(m58);
        }
    }
}
