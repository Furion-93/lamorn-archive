// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71003FE5A4[] __asm__("g_71003FE5A4");
extern u8 G_71009C7EB4[] __asm__("g_71009C7EB4");
extern u8 G_710124C0E4[] __asm__("g_710124C0E4");
extern u8 G_710124C6AC[] __asm__("g_710124C6AC");
extern u8 G_710124E168[] __asm__("g_710124E168");
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38");
Result Fn_7100753378(u64, void*) __asm__("Fn_7100753378");
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44");
u64 Fn_7100A80228(u64, void*) __asm__("Fn_7100A80228");
void Fn_7100A802E4(u64, void*, u64) __asm__("Fn_7100A802E4");
u64 FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
Result LinkOwner9944C4_Append(u64, void*) __asm__("_ZN15LinkOwner9944C46AppendEPK8LinkItem");

struct ObjA80010 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u64 InitA80010(ObjA80010* self, u8* a1);

// 0x7100A80010
u64 InitA80010(ObjA80010* self, u8* a1) {
    alignas(8) u8 loc68[0x8];
    alignas(8) u8 loc48[0x20];
    alignas(8) u8 loc28[0x20];
    alignas(8) u8 loc8[0x20];
    u8* v0 = At<u8*>(a1, 0x30);
    At<void*>(loc48, 0) = self;
    At<void*>(loc48, 0x8) = G_710124C0E4;
    At<u64>(loc48, 0x10) = 0;
    At<u64>(loc48, 0x18) = 0;
    new (loc68) Result(Fn_710074EA38(v0 + 0x48, loc48));
    u64 v1 = At<u64>(loc68, 0);
    At<u64>(loc68, 0) = 0;
    u64 v2 = self->mUnk40;
    if ((u8*)v2 != (u8*)v1) {
        self->mUnk40 = v1;  // count 5
        if (v2 != 0) {  // count 5
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // count 5
            u64 v5 = At<u64>(loc68, 0);  // count 5
            if (v5 != 0) {  // count 5
                At<u64>(loc68, 0) = 0;  // count 5
                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // count 5
            }
        }
    }
    u64 r3 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r3 != 0) {
        At<u64>(loc48, 0x10) = 0;
        At<void*>(loc48, 0) = self;
        At<void*>(loc48, 0x8) = G_710124C6AC;
        At<u64>(loc48, 0x18) = 0;
        new (loc68) Result(Fn_71008C1F44(r3, loc48));
        u64 v9 = At<u64>(loc68, 0);
        At<u64>(loc68, 0) = 0;
        u64 v10 = self->mUnk38;
        if ((u8*)v10 != (u8*)v9) {
            self->mUnk38 = v9;  // count 4
            if (v10 != 0) {  // count 4
                ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // count 4
                u64 v13 = At<u64>(loc68, 0);  // count 4
                if (v13 != 0) {  // count 4
                    At<u64>(loc68, 0) = 0;  // count 4
                    ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // count 4
                }
            }
        }
    }
    u64 r7 = Fn_7100A80228(self->mUnk20, a1);
    if (r7 != 0) {
        At<u64>(loc48, 0x10) = 0;  // cold
        At<void*>(loc48, 0) = self;  // cold
        At<void*>(loc48, 0x8) = G_710124E168;  // cold
        At<u64>(loc48, 0x18) = 0;  // cold
        Fn_7100A802E4(r7, loc48, 1);  // cold
    }
    u8* t0 = (u8*)((u64)(At<u8*>(At<u8*>(a1, 0x10), 0x8)) + 0x7F5D0ull);
    u64 v20 = (u64)VtableEntry(t0, 0x1A0);
    if (v20 != 0) {
        At<void*>(loc28, 0) = self;
        At<void*>(loc28, 0x8) = G_71003FE5A4;
        At<u64>(loc28, 0x10) = 0;
        At<u64>(loc28, 0x18) = 0;
        new (loc48) Result(Fn_7100753378(v20, loc28));
        u64 v21 = At<u64>(loc48, 0);
        At<u64>(loc48, 0) = 0;
        u64 v22 = self->mUnk48;
        if ((u8*)v22 != (u8*)v21) {
            self->mUnk48 = v21;  // count 2
            if (v22 != 0) {  // count 2
                ((void (*)(u64))VtableEntry(v22, 0x8))(v22);  // count 2
                u64 v25 = At<u64>(loc48, 0);  // count 2
                if (v25 != 0) {  // count 2
                    At<u64>(loc48, 0) = 0;  // count 2
                    ((void (*)(u64))VtableEntry(v25, 0x8))(v25);  // count 2
                }
            }
        }
    }
    u8* t1 = (u8*)((u64)(a1) + 0x6F0260ull);
    u64 v28 = At<u64>(t1, 0);
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_71009C7EB4;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc48) Result(LinkOwner9944C4_Append(v28, loc8));
    u64 v29 = At<u64>(loc48, 0);
    At<u64>(loc48, 0) = 0;
    u64 v30 = self->mUnk50;
    u64 m35;
    if ((u8*)v30 != (u8*)v29) {
        self->mUnk50 = v29;  // count 1
        u64 m34;  // count 1
        if (v30 == 0) {  // count 1
            m34 = v30;  // count 1
        } else {
            ((void (*)(u64))VtableEntry(v30, 0x8))(v30);  // count 1
            u64 v33 = At<u64>(loc48, 0);  // count 1
            u64 m32;  // count 1
            if (v33 == 0) {  // count 1
                m32 = v33;  // count 1
            } else {
                At<u64>(loc48, 0) = 0;  // count 1
                u64 r14 = ((u64 (*)(u64))VtableEntry(v33, 0x8))(v33);  // count 1
                m32 = r14;  // count 1
            }
            m34 = m32;  // count 1
        }
        m35 = m34;  // count 1
    } else {
        m35 = v30;
    }
    return m35;
}
