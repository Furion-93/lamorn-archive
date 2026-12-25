// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71007829E0[] __asm__("g_71007829E0");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
Result Fn_CallbackOwner4CC270_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_Init9BE924(void*) __asm__("_Z10Init9BE924P9Obj9BE924");
u64 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj9BE784 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x3C8];
    u32 mUnk408;  // 0x408
    u32 mUnk40C;  // 0x40C
    u32 mUnk410;  // 0x410
};

u64 Init9BE784(Obj9BE784* self, u8* a1);

// 0x71009BE784
u64 Init9BE784(Obj9BE784* self, u8* a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    Fn_PruneEntries406FE8(self);
    u64 r1 = Fn_Init9BE924(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u32 v0 = self->mUnk40C;
        u64 m12;
        if ((u32)(v0 + 0x1u) == 0) {
            m12 = r1;
        } else {
            u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
            u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v1 = At<u64>((void*)t2, 0x0);
            u64 m11;
            if (v1 == 0) {
                m11 = r1;
            } else {
                u32 v2 = At<u32>((void*)v1, 0x18);
                u64 m10;
                if (v2 != v0) {
                    m10 = r1;
                } else {
                    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                    u32 t3 = (u32)(v3 & 0x6u);
                    u64 m9;
                    if (t3 != 0x2u) {
                        m9 = r1;
                    } else {
                        u64 v4 = At<u64>((void*)v1, 0x0);
                        u64 v5 = At<u64>((void*)v4, 0x10);
                        u64 r3 = ((u64 (*)(u64))v5)(v1);
                        u64 m8;
                        if ((u32)r3 != 0x21C57D2Bu) {
                            m8 = r3;
                        } else {
                            At<void*>(loc0, 0x0) = self;
                            At<void*>(loc0, 0x8) = G_71007829E0;
                            At<u64>(loc0, 0x10) = 0x0;
                            At<u64>(loc0, 0x18) = 0x0;
                            new ((loc38 + 0x0)) Result(Fn_CallbackOwner4CC270_AddCallback(v1, (loc0 + 0x0)));
                            u64 v6 = At<u64>(loc38, 0x0);
                            At<u64>(loc38, 0x0) = 0x0;
                            u64 v7 = self->mUnk38;
                            u64 m7;
                            if ((u8*)v7 != (u8*)v6) {
                                self->mUnk38 = v6;  // warm 1
                                u64 m6;  // warm 1
                                if (v7 == 0) {  // warm 1
                                    m6 = v7;  // warm 1
                                } else {
                                    u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
                                    u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
                                    ((void (*)(u64))v9)(v7);  // warm 1
                                    u64 v10 = At<u64>(loc38, 0x0);  // warm 1
                                    u64 m4;  // warm 1
                                    if (v10 == 0) {  // warm 1
                                        m4 = v10;  // warm 1
                                    } else {
                                        At<u64>(loc38, 0x0) = 0x0;  // warm 1
                                        u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
                                        u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
                                        u64 r6 = ((u64 (*)(u64))v12)(v10);  // warm 1
                                        m4 = r6;  // warm 1
                                    }
                                    m6 = m4;  // warm 1
                                }
                                m7 = m6;  // warm 1
                            } else {
                                m7 = v7;
                            }
                            m8 = m7;
                        }
                        m9 = m8;
                    }
                    m10 = m9;
                }
                m11 = m10;
            }
            m12 = m11;
        }
        u32 v13 = self->mUnk408;
        u64 m18;
        if ((u32)(v13 + 0x1u) == 0) {
            m18 = m12;
        } else {
            u64 t4 = (u64)((u64)v13 & 0x1FFFFull);
            u64 t5 = (u64)((u64)(u64)a1 + (t4 << 4));
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v14 = At<u64>((void*)t6, 0x0);
            u64 m17;
            if (v14 == 0) {
                m17 = m12;
            } else {
                u32 v15 = At<u32>((void*)v14, 0x18);
                u64 m16;
                if (v15 != v13) {
                    m16 = m12;
                } else {
                    u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                    u32 t7 = (u32)(v16 & 0x6u);
                    u64 m15;
                    if (t7 != 0x2u) {
                        m15 = m12;
                    } else {
                        u64 v17 = At<u64>((void*)v14, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x10);
                        u64 r7 = ((u64 (*)(u64))v18)(v14);
                        u64 m13;
                        if ((u32)r7 != 0xBCA078F7u) {
                            m13 = r7;
                        } else {
                            u64 v19 = At<u64>((void*)v14, 0x260);
                            u64 v20 = At<u64>((void*)v19, 0xF8);
                            u64 v21 = self->mUnk30;
                            u64 r8 = Fn_LookupName632F00(v20, (u8*)v21 + 0x8, 0x3);
                            self->mUnk410 = (u32)r8;
                            m13 = r8;
                        }
                        m15 = m13;
                    }
                    m16 = m15;
                }
                m17 = m16;
            }
            m18 = m17;
        }
        return m18;
    }
}
