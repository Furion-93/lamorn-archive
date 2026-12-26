// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Pair2 GroupOf(void*, void*, u64) __asm__("Fn_71002AD0E0");
Result SharedList43BB00_Find(u64, u64) __asm__("_ZNK16SharedList43BB004FindEPK11Id16_43BB00");

struct ObjBAE95C {
    u8 mPad00[0x78];
    u64 mUnk78;  // 0x78
};

u32 Fn_7100BAE95C(ObjBAE95C* self, u8* a1) __asm__("Fn_7100BAE95C");

// 0x7100BAE95C
u32 Fn_7100BAE95C(ObjBAE95C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0260ull);
    u64 v0 = At<u64>(t0, 0);
    u64 v1 = self->mUnk78;
    u64 t2 = (u64)((u64)((u64)v1 + 0xC8));
    if (!((v1 != 0)))  // cold
        t2 = (u64)((u64)((u64)((u64)self + 0x3CD0ull)));  // cold
    new (frame + 0x10) Result(SharedList43BB00_Find(v0, t2));
    Pair2 p1 = GroupOf(a1, (u8*)self + 0x10, At<u64>(frame, 0x10));
    u8* r1 = (u8*)(p1.x);
    u64 y1 = p1.y;
    u32 m6;
    if (r1 == 0) {
        m6 = 1;
    } else {
        u64 v3 = (u64)(s32)At<u32>(r1, 0x70);
        u32 m4;
        if ((u32)v3 != 0) {
            u64 v4 = At<u64>(r1, 0xC0);
            u64 t3 = v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x18u;
            u32 m2;
            u64 l1 = v4;
            for (;;) {
                u32 v5 = At<u32>(l1, 0x14);
                if ((u32)(v5 + 1) == 0) {
                    if (t3 == (u64)((u64)l1 + 0x18)) {
                        m2 = 1;
                        break;
                    } else {
                        l1 = (u64)((u64)l1 + 0x18);
                        continue;
                    }
                } else {
                    u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v5 & 0x1FFFFull)]);
                    u64 v6 = At<u64>(t6, 0);
                    if (v6 == 0) {
                        if ((u64)((u64)l1 + 0x18) == t3) {
                            m2 = 1;
                            break;
                        } else {
                            l1 = (u64)((u64)l1 + 0x18);
                            continue;
                        }
                    } else {
                        if (At<u32>(v6, 0x18) != v5) {
                            if ((u64)((u64)l1 + 0x18) == t3) {
                                m2 = 1;
                                break;
                            } else {
                                l1 = (u64)((u64)l1 + 0x18);
                                continue;
                            }
                        } else {
                            if ((At<u8>(v6, 0x1C) & 6) != 2) {
                                if ((u64)((u64)l1 + 0x18) == t3) {
                                    m2 = 1;
                                    break;
                                } else {
                                    l1 = (u64)((u64)l1 + 0x18);
                                    continue;
                                }
                            } else {
                                Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v6, 0x10))(v6);
                                u64 y2 = p2.y;
                                if ((u32)p2.x != 0x83CC17AAu) {
                                    if ((u64)((u64)l1 + 0x18) == t3) {
                                        m2 = 1;
                                        break;
                                    } else {
                                        u64 nl1 = (u64)l1 + 0x18;
                                        l1 = nl1;
                                        continue;
                                    }
                                } else {
                                    if ((At<u8>(v6, 0x1C) & 0xF8u) != 0xD8u) {
                                        if ((u64)((u64)l1 + 0x18) == t3) {
                                            m2 = 1;
                                            break;
                                        } else {
                                            u64 nl1 = (u64)l1 + 0x18;
                                            l1 = nl1;
                                            continue;
                                        }
                                    } else {
                                        u64 v12 = At<u64>(v6, 0x30);
                                        new (frame) Result(SharedList43BB00_Find(v0, (u64)((u64)v12 + 0x8)));
                                        u64 v13 = At<u64>(frame, 0);
                                        ReleaseRefAtWarm1((u8*)frame + 0x8);
                                        if (v13 == 0) {
                                            m2 = 0;
                                            break;
                                        } else {
                                            if ((u64)((u64)l1 + 0x18) == t3) {  // cold
                                                m2 = 1;
                                                break;
                                            } else {  // cold
                                                l1 = (u64)((u64)l1 + 0x18);
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m4 = m2;
        } else {
            m4 = 1;
        }
        m6 = m4;
    }
    u32 m9 = DROP_REF_COUNT(At<u64>(frame, 0x18));
    u32 m10;
    if ((s32)m9 <= 0) {
        u64 v19 = At<u64>(frame, 0x18);
        ((void (*)(u64))VtableEntry(v19, 0x8))(v19);
        m10 = m6;
    } else {
        m10 = m6;
    }
    return m10;
}
