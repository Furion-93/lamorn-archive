// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_7100064250[] __asm__("g_7100064250");
extern u8 G_710029EEB8[] __asm__("g_710029EEB8");
extern u8 G_7100CB224C[] __asm__("g_7100CB224C");
extern u8 G_7100CB2384[] __asm__("g_7100CB2384");
extern u8 G_7100CB2AB4[] __asm__("g_7100CB2AB4");
extern u8 G_7101212B20[] __asm__("g_7101212B20");
extern u8 G_7101212B48[] __asm__("g_7101212B48");
extern u8 G_7101212B60[] __asm__("g_7101212B60");
extern u8 G_7101212B84[] __asm__("g_7101212B84");
extern u8 G_7101212D08[] __asm__("g_7101212D08");
extern u32 G_71019EB814 __asm__("g_71019EB814");
extern u32 G_71019EB818 __asm__("g_71019EB818");
Result Fn_7100362E00(void*, u64) __asm__("Fn_7100362E00") NOCAPTURE;
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
void Fn_710074EC6C(void*, void*) __asm__("Fn_710074EC6C") NOCAPTURE;
Result Fn_7100753378(u64, void*) __asm__("Fn_7100753378") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_LinkOwner9944C4_Append(u64, void*) __asm__("_ZN15LinkOwner9944C46AppendEPK8LinkItem") NOCAPTURE;

struct ObjCB1DA4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x40];
    u32 mUnkC0;  // 0xC0
};

u64 InitCB1DA4(ObjCB1DA4* self, u8* a1);

// 0x7100CB1DA4
u64 InitCB1DA4(ObjCB1DA4* self, u8* a1) {
    alignas(16) u8 frame[0x300];
    u64 v0 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x48) = self;
    At<void*>(frame, 0x50) = G_710029EEB8;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    new ((frame + 0x2F8)) Result(Fn_710074EA38((u8*)v0 + 0x48, (frame + 0x48)));
    u64 v1 = At<u64>(frame, 0x2F8);
    At<u64>(frame, 0x2F8) = 0x0;
    u64 v2 = self->mUnk60;
    if ((u8*)v2 != (u8*)v1) {
        self->mUnk60 = v1;  // warm 1
        if (!(v2 == 0)) {  // warm 1
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64))v4)(v2);
            u64 v5 = At<u64>(frame, 0x2F8);
            if (!(v5 == 0)) {
                At<u64>(frame, 0x2F8) = 0x0;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
            }
        }
    }
    u64 v8 = self->mUnk20;
    u64 r3 = Fn_FindEntity4EA0D0(v8, a1);
    if (!(r3 == 0)) {
        At<void*>(frame, 0x48) = self;
        At<void*>(frame, 0x50) = G_7100064250;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        new ((frame + 0x2F8)) Result(Fn_71008C1F44(r3, (frame + 0x48)));
        u64 v9 = At<u64>(frame, 0x2F8);
        At<u64>(frame, 0x2F8) = 0x0;
        u64 v10 = self->mUnk50;
        if ((u8*)v10 != (u8*)v9) {
            self->mUnk50 = v9;
            if (!(v10 == 0)) {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                ((void (*)(u64))v12)(v10);
                u64 v13 = At<u64>(frame, 0x2F8);
                if (!(v13 == 0)) {
                    At<u64>(frame, 0x2F8) = 0x0;
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((void (*)(u64))v15)(v13);
                }
            }
        }
        u64 r7 = Fn_710040DB28(r3);
        At<void*>(frame, 0x48) = self;
        At<void*>(frame, 0x50) = G_7101212B20;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        new ((frame + 0x2F8)) Result(Fn_710040DFB0(r7, (frame + 0x48)));
        u64 v16 = At<u64>(frame, 0x2F8);
        At<u64>(frame, 0x2F8) = 0x0;
        u64 v17 = self->mUnk58;
        if ((u8*)v17 != (u8*)v16) {
            self->mUnk58 = v16;
            if (!(v17 == 0)) {
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x8);
                ((void (*)(u64))v19)(v17);
                u64 v20 = At<u64>(frame, 0x2F8);
                if (!(v20 == 0)) {
                    At<u64>(frame, 0x2F8) = 0x0;
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    ((void (*)(u64))v22)(v20);
                }
            }
        }
        At<void*>(frame, 0x48) = self;
        At<void*>(frame, 0x50) = G_7100CB224C;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        new ((frame + 0x2F8)) Result(Fn_71003E6A4C(r3, (frame + 0x48)));
        u64 v23 = At<u64>(frame, 0x2F8);
        At<u64>(frame, 0x2F8) = 0x0;
        u64 v24 = self->mUnk38;
        if ((u8*)v24 != (u8*)v23) {
            self->mUnk38 = v23;
            if (!(v24 == 0)) {
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x8);
                ((void (*)(u64))v26)(v24);
                u64 v27 = At<u64>(frame, 0x2F8);
                if (!(v27 == 0)) {
                    At<u64>(frame, 0x2F8) = 0x0;
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x8);
                    ((void (*)(u64))v29)(v27);
                }
            }
        }
    }
    u32 v30 = G_71019EB814;
    u64 r14 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v30);
    if (!(r14 == 0)) {
        At<void*>(frame, 0x48) = self;
        At<void*>(frame, 0x50) = G_7100CB2384;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        new ((frame + 0x2F8)) Result(Fn_7100619D7C(r14, (frame + 0x48)));
        u64 v31 = At<u64>(frame, 0x2F8);
        At<u64>(frame, 0x2F8) = 0x0;
        u64 v32 = self->mUnk40;
        if ((u8*)v32 != (u8*)v31) {
            self->mUnk40 = v31;
            if (!(v32 == 0)) {
                u64 v33 = At<u64>((void*)v32, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x8);
                ((void (*)(u64))v34)(v32);
                u64 v35 = At<u64>(frame, 0x2F8);
                if (!(v35 == 0)) {
                    At<u64>(frame, 0x2F8) = 0x0;
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x8);
                    ((void (*)(u64))v37)(v35);
                }
            }
        }
    }
    u32 v38 = G_71019EB818;
    u64 r18 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v38);
    if (!(r18 == 0)) {
        At<void*>(frame, 0x48) = self;
        At<void*>(frame, 0x50) = G_7100CB2AB4;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        new ((frame + 0x2F8)) Result(Fn_7100619D7C(r18, (frame + 0x48)));
        u64 v39 = At<u64>(frame, 0x2F8);
        At<u64>(frame, 0x2F8) = 0x0;
        u64 v40 = self->mUnk48;
        if ((u8*)v40 != (u8*)v39) {
            self->mUnk48 = v39;
            if (!(v40 == 0)) {
                u64 v41 = At<u64>((void*)v40, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x8);
                ((void (*)(u64))v42)(v40);
                u64 v43 = At<u64>(frame, 0x2F8);
                if (!(v43 == 0)) {
                    At<u64>(frame, 0x2F8) = 0x0;
                    u64 v44 = At<u64>((void*)v43, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x8);
                    ((void (*)(u64))v45)(v43);
                }
            }
        }
    }
    u64 v46 = self->mUnk30;
    u64 v47 = self->mUnk20;
    new ((frame + 0x48)) Result(Fn_7100362E00((u8*)v46 + 0xC8, v47));
    Fn_710074EC6C((u8*)self + 0xF0, (frame + 0x48));
    u32 v48 = (u32)At<u8>(frame, 0x2F0);
    if (!(v48 == 0)) {
        u64 v49 = At<u64>(frame, 0x2E0);
        Fn_Free(v49);
    }
    u64 v50 = self->mUnk20;
    u64 r25 = Fn_FindEntity4758B0(v50, a1);
    if (!(r25 == 0)) {
        At<void*>(frame, 0x48) = self;
        At<void*>(frame, 0x50) = G_7101212B48;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        Fn_71003AFF20(r25, (frame + 0x48));
        At<void*>(frame, 0x48) = self;
        At<void*>(frame, 0x50) = G_7101212B60;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r25, (frame + 0x48));
    }
    u32 v51 = self->mUnkC0;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v51, 0xF29B7124u);
    if (ent0) {
        u64 v52 = (u64)ent0;
        u64 v57 = self->mUnk30;
        u32 v58 = At<u32>((void*)v57, 0xBC);
        u32 v59 = At<u32>((void*)v57, 0xC0);
        u32 t4 = (u32)(v59 | v58);
        At<u32>((void*)v52, 0x210) = t4;
        u64 v60 = self->mUnk30;
        u32 v61 = At<u32>((void*)v60, 0xC4);
        At<u32>((void*)v52, 0x214) = v61;
    }
    u64 v62 = At<u64>(a1, 0x10);
    u64 v63 = At<u64>((void*)v62, 0x8);
    u64 t5 = (u64)((u8*)v63) + 0x7F5D0ull;
    u64 v64 = At<u64>((void*)t5, 0x0);
    u64 v65 = At<u64>((void*)v64, 0x1A0);
    if (!(v65 == 0)) {
        At<void*>(frame, 0x28) = self;
        At<void*>(frame, 0x30) = G_7101212B84;
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        new ((frame + 0x48)) Result(Fn_7100753378(v65, (frame + 0x28)));
        u64 v66 = At<u64>(frame, 0x48);
        At<u64>(frame, 0x48) = 0x0;
        u64 v67 = self->mUnk70;
        if ((u8*)v67 != (u8*)v66) {
            self->mUnk70 = v66;
            if (!(v67 == 0)) {
                u64 v68 = At<u64>((void*)v67, 0x0);
                u64 v69 = At<u64>((void*)v68, 0x8);
                ((void (*)(u64))v69)(v67);
                u64 v70 = At<u64>(frame, 0x48);
                if (!(v70 == 0)) {
                    At<u64>(frame, 0x48) = 0x0;
                    u64 v71 = At<u64>((void*)v70, 0x0);
                    u64 v72 = At<u64>((void*)v71, 0x8);
                    ((void (*)(u64))v72)(v70);
                }
            }
        }
    }
    u64 t6 = (u64)(a1) + 0x6F0260ull;
    u64 v73 = At<u64>((void*)t6, 0x0);
    At<void*>(frame, 0x8) = self;
    At<void*>(frame, 0x10) = G_7101212D08;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    new ((frame + 0x48)) Result(Fn_LinkOwner9944C4_Append(v73, (frame + 0x8)));
    u64 v74 = At<u64>(frame, 0x48);
    At<u64>(frame, 0x48) = 0x0;
    u64 v75 = self->mUnk78;
    u64 m110;
    if ((u8*)v75 != (u8*)v74) {
        self->mUnk78 = v74;
        u64 m109;
        if (v75 == 0) {
            m109 = v75;
        } else {
            u64 v76 = At<u64>((void*)v75, 0x0);
            u64 v77 = At<u64>((void*)v76, 0x8);
            ((void (*)(u64))v77)(v75);
            u64 v78 = At<u64>(frame, 0x48);
            u64 m107;
            if (v78 == 0) {
                m107 = v78;
            } else {
                At<u64>(frame, 0x48) = 0x0;
                u64 v79 = At<u64>((void*)v78, 0x0);
                u64 v80 = At<u64>((void*)v79, 0x8);
                u64 r34 = ((u64 (*)(u64))v80)(v78);
                m107 = r34;
            }
            m109 = m107;
        }
        m110 = m109;
    } else {
        m110 = v75;
    }
    return m110;
}
