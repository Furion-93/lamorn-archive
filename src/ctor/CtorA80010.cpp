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
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
Result Fn_LinkOwner9944C4_Append(u64, void*) __asm__("_ZN15LinkOwner9944C46AppendEPK8LinkItem");

struct ObjA80010 {
    u8 mPad0[0x20];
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
    u64 v0 = At<u64>(a1, 0x30);
    At<void*>(loc48, 0x0) = self;
    At<void*>(loc48, 0x8) = G_710124C0E4;
    At<u64>(loc48, 0x10) = 0x0;
    At<u64>(loc48, 0x18) = 0x0;
    new ((loc68 + 0x0)) Result(Fn_710074EA38((u8*)v0 + 0x48, (loc48 + 0x0)));
    u64 v1 = At<u64>(loc68, 0x0);
    At<u64>(loc68, 0x0) = 0x0;
    u64 v2 = self->mUnk40;
    if ((u8*)v2 != (u8*)v1) {
        self->mUnk40 = v1;  // cold
        if (!(v2 == 0)) {  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            ((void (*)(u64))v4)(v2);  // cold
            u64 v5 = At<u64>(loc68, 0x0);  // cold
            if (!(v5 == 0)) {  // cold
                At<u64>(loc68, 0x0) = 0x0;  // cold
                u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                ((void (*)(u64))v7)(v5);  // cold
            }
        }
    }
    u64 v8 = self->mUnk20;
    u64 r3 = Fn_FindEntity4EA0D0(v8, a1);
    if (!(r3 == 0)) {
        At<u64>(loc48, 0x10) = 0x0;
        At<void*>(loc48, 0x0) = self;
        At<void*>(loc48, 0x8) = G_710124C6AC;
        At<u64>(loc48, 0x18) = 0x0;
        new ((loc68 + 0x0)) Result(Fn_71008C1F44(r3, (loc48 + 0x0)));
        u64 v9 = At<u64>(loc68, 0x0);
        At<u64>(loc68, 0x0) = 0x0;
        u64 v10 = self->mUnk38;
        if ((u8*)v10 != (u8*)v9) {
            self->mUnk38 = v9;  // cold
            if (!(v10 == 0)) {  // cold
                u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                ((void (*)(u64))v12)(v10);  // cold
                u64 v13 = At<u64>(loc68, 0x0);  // cold
                if (!(v13 == 0)) {  // cold
                    At<u64>(loc68, 0x0) = 0x0;  // cold
                    u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                    ((void (*)(u64))v15)(v13);  // cold
                }
            }
        }
    }
    u64 v16 = self->mUnk20;
    u64 r7 = Fn_7100A80228(v16, a1);
    if (r7 != 0) {
        At<u64>(loc48, 0x10) = 0x0;  // cold
        At<void*>(loc48, 0x0) = self;  // cold
        At<void*>(loc48, 0x8) = G_710124E168;  // cold
        At<u64>(loc48, 0x18) = 0x0;  // cold
        Fn_7100A802E4(r7, (loc48 + 0x0), 0x1);  // cold
    }
    u64 v17 = At<u64>(a1, 0x10);
    u64 v18 = At<u64>((void*)v17, 0x8);
    u64 t0 = (u64)((u8*)v18) + 0x7F5D0ull;
    u64 v19 = At<u64>((void*)t0, 0x0);
    u64 v20 = At<u64>((void*)v19, 0x1A0);
    if (!(v20 == 0)) {
        At<void*>(loc28, 0x0) = self;
        At<void*>(loc28, 0x8) = G_71003FE5A4;
        At<u64>(loc28, 0x10) = 0x0;
        At<u64>(loc28, 0x18) = 0x0;
        new ((loc48 + 0x0)) Result(Fn_7100753378(v20, (loc28 + 0x0)));
        u64 v21 = At<u64>(loc48, 0x0);
        At<u64>(loc48, 0x0) = 0x0;
        u64 v22 = self->mUnk48;
        if ((u8*)v22 != (u8*)v21) {
            self->mUnk48 = v21;  // cold
            if (!(v22 == 0)) {  // cold
                u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                ((void (*)(u64))v24)(v22);  // cold
                u64 v25 = At<u64>(loc48, 0x0);  // cold
                if (!(v25 == 0)) {  // cold
                    At<u64>(loc48, 0x0) = 0x0;  // cold
                    u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                    u64 v27 = At<u64>((void*)v26, 0x8);  // cold
                    ((void (*)(u64))v27)(v25);  // cold
                }
            }
        }
    }
    u64 t1 = (u64)(a1) + 0x6F0260ull;
    u64 v28 = At<u64>((void*)t1, 0x0);
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_71009C7EB4;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc48 + 0x0)) Result(Fn_LinkOwner9944C4_Append(v28, (loc8 + 0x0)));
    u64 v29 = At<u64>(loc48, 0x0);
    At<u64>(loc48, 0x0) = 0x0;
    u64 v30 = self->mUnk50;
    u64 m35;
    if ((u8*)v30 != (u8*)v29) {
        self->mUnk50 = v29;  // cold
        u64 m34;  // cold
        if (v30 == 0) {  // cold
            m34 = v30;  // cold
        } else {
            u64 v31 = At<u64>((void*)v30, 0x0);  // cold
            u64 v32 = At<u64>((void*)v31, 0x8);  // cold
            ((void (*)(u64))v32)(v30);  // cold
            u64 v33 = At<u64>(loc48, 0x0);  // cold
            u64 m32;  // cold
            if (v33 == 0) {  // cold
                m32 = v33;  // cold
            } else {
                At<u64>(loc48, 0x0) = 0x0;  // cold
                u64 v34 = At<u64>((void*)v33, 0x0);  // cold
                u64 v35 = At<u64>((void*)v34, 0x8);  // cold
                u64 r14 = ((u64 (*)(u64))v35)(v33);  // cold
                m32 = r14;  // cold
            }
            m34 = m32;  // cold
        }
        m35 = m34;  // cold
    } else {
        m35 = v30;
    }
    return m35;
}
