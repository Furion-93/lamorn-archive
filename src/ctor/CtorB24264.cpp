// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_710073BFF8(u64, void*, void*) __asm__("Fn_710073BFF8");
u64 Fn_7100B24440(void*, u64) __asm__("Fn_7100B24440");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct ObjB24264 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100B24264(ObjB24264* self, u8* a1) __asm__("Fn_7100B24264");

// 0x7100B24264
void Fn_7100B24264(ObjB24264* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    u8* v0 = (u8*)self->mUnk20;
    u8* t0 = (u8*)((u64)(a1) + 0x6F0260ull);
    u8* v1 = At<u8*>(t0, 0);
    u8* v2 = At<u8*>(v0, 0x90);
    u8* v3 = At<u8*>(v1, 0);
    if (At<u32>(v2, 0xC) != At<u32>(v3, 0xC)) {
        u64 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x907C7ECB);
        if (!((u32)((u32)r0 + 1) == 0)) {
            new (frame + 0x220) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x907C7ECB, 0xEA30E0B1, 0));
            new (frame + 0x110) Result(Fn_71001DE51C(frame + 0x220));
            new (frame) Result(Fn_71001DE28C(frame + 0x220));
            u64 v6 = At<u64>(frame, 0x110);
            u64 v7 = At<u64>(frame, 0x118);
            u64 m7;
            u64 m6;
            if (v6 == v7) {
                m7 = 0;
                m6 = 0;
            } else {
                u64 m3;
                u64 m2;
                u64 l0 = 0;
                for (;;) {
                    u64 r4 = Fn_7100B24440(a1, (u64)At<u32>(frame, 0x218));
                    if (r4 == 0) {
                        Fn_71002439E0(frame + 0x110);
                        if (At<u64>(frame, 0x110) != At<u64>(frame, 0x118)) {
                            continue;
                        }
                        m3 = 0;
                        m2 = l0;
                        break;
                    }
                    u8* v11 = At<u8*>(frame, 0x1F8);
                    u64 t1 = (l0 == 0) ? r4 : l0;
                    if (At<u64>(v3, 0x10) == At<u64>(v11, 0x8)) {
                        if (At<u64>(v3, 0x18) != At<u64>(v11, 0x10)) {
                            Fn_71002439E0(frame + 0x110);
                            if (At<u64>(frame, 0x110) != At<u64>(frame, 0x118)) {
                                l0 = t1;
                                continue;
                            }
                            m3 = 0;
                            m2 = t1;
                            break;
                        }
                        m3 = r4;
                        m2 = t1;
                        break;
                    }
                    Fn_71002439E0(frame + 0x110);
                    if (At<u64>(frame, 0x110) == At<u64>(frame, 0x118)) {
                        m3 = 0;
                        m2 = t1;
                        break;
                    }
                    l0 = t1;
                }
                m7 = m3;
                m6 = m2;
            }
            if (At<u8>(frame, 0x100) != 0) {
                ReleaseRefAtWarm1((u8*)frame + 0xF0);
            }
            if (At<u8>(frame, 0x210) != 0) {
                ReleaseRefAtWarm1((u8*)frame + 0x200);
            }
            if (m7 != 0) {
                At<u32>(frame, 0x110) = 1;
                Fn_710073BFF8(m7, a1, frame + 0x110);
            } else {
                if (m6 != 0) {
                    At<u32>(frame, 0x110) = 1;
                    Fn_710073BFF8(m6, a1, frame + 0x110);
                }
            }
        }
    }
}
