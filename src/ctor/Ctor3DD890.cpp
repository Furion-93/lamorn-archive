// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
u64 Fn_71003DDAA8(u64, void*) __asm__("Fn_71003DDAA8");
u64 Fn_71003DDB8C(u64, void*, void*, void*) __asm__("Fn_71003DDB8C");

struct Obj3DD890 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg2_3DD890 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg3_3DD890 {
    u32 mUnk00;  // 0x00
};

u32 Fn_71003DD890(Obj3DD890* self, u8* a1, Arg2_3DD890* a2, Arg3_3DD890* a3) __asm__("Fn_71003DD890");

// 0x71003DD890
u32 Fn_71003DD890(Obj3DD890* self, u8* a1, Arg2_3DD890* a2, Arg3_3DD890* a3) {
    alignas(8) u8 loc8[0x1C8];
    u8* v0 = (u8*)self->mUnk10;
    At<void*>(loc8, 0x138) = self;
    At<void*>(loc8, 0x140) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x130) = v0 + 0x40;
    At<u32>(loc8, 0x148) = 0xA294E192;
    At<void*>(loc8, 0x150) = (loc8 + 0x158);
    At<void*>(loc8, 0x158) = G_71017BDB50;
    new (loc8 + 0x20) Result(Fn_71003DD130(loc8 + 0x130));
    u64 v1 = At<u64>(loc8, 0x20);
    u64 v2 = At<u64>(loc8, 0x28);
    u64 m94;
    if (v1 != v2) {
        u64 m86;
        u64 l0 = 0;
        for (;;) {
            u8* r1 = (u8*)Fn_710033F0D8((u8*)a1 + 0x38, (u64)At<u32>(loc8, 0x128));
            u64 m78;
            if (r1 == 0) {
                m78 = l0;
            } else {
                u64 v4 = At<u64>(r1, 0x20);
                u64 m65;
                if (v4 == 0) {
                    m65 = l0;
                } else {
                    u64 r2 = Fn_71003DDAA8(v4, a1);
                    u64 m52;
                    if (r2 == 0) {
                        m52 = l0;
                    } else {
                        u32 v5 = a3->mUnk00;
                        void* m28;
                        u64 m27;
                        u64 m39;
                        u64 m20;
                        if (v5 == 0x1344B4AAu) {
                            u64 v6 = a2->mUnk00;
                            u64 v7 = a2->mUnk08;
                            At<u64>(loc8, 0x10) = v6;
                            At<u64>(loc8, 0x18) = v7;
                            ADD_REF_COUNT(v7);
                            Fn_71003DDB8C(r2, a1, self, loc8 + 0x10);
                            u32 m3 = DROP_REF_COUNT(At<u64>(loc8, 0x18));
                            if (!((s32)m3 >= (s32)1)) {
                                m28 = loc8 + 0x18;
                                m27 = l0;
                                goto tail0;
                            }
                            m20 = l0;
                        } else {
                            u32 v10 = At<u32>(At<u8*>(loc8, 0x108), 0x8);
                            u64 m12;
                            if (v5 != v10) {
                                m12 = l0;
                            } else {
                                u64 v11 = a2->mUnk00;
                                u64 v12 = a2->mUnk08;
                                At<u64>(loc8, 0) = v11;
                                At<u64>(loc8, 0x8) = v12;
                                ADD_REF_COUNT(v12);
                                u64 r4 = Fn_71003DDB8C(r2, a1, self, loc8);
                                u32 t12 = (u32)l0 | (u32)r4;
                                if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x8)) <= 0) {
                                    m28 = loc8 + 0x8;
                                    m27 = (u64)t12;
                                    goto tail0;
                                }
                                m12 = (u64)t12;
                            }
                            m20 = m12;
                        }
                        m39 = m20;
                        goto tail1;
                        tail0:;
                        {
                            u64 v14 = At<u64>(m28, 0);
                            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);
                            m39 = m27;
                        }
                        tail1:;
                        m52 = m39;
                    }
                    m65 = m52;
                }
                m78 = m65;
            }
            Fn_7100230F70(loc8 + 0x20);
            if (At<u64>(loc8, 0x20) == At<u64>(loc8, 0x28)) {
                m86 = m78;
                break;
            }
            l0 = m78;
        }
        m94 = m86;
    } else {
        m94 = 0;
    }
    if (At<u8>(loc8, 0x120) != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x110)) <= 0) {
            u64 v21 = At<u64>(loc8, 0x110);
            ((void (*)(u64))VtableEntry(v21, 0x8))(v21);
        }
    }
    return (u32)m94 & 1;
}
