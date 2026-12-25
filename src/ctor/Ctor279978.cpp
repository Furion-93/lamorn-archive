// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEF94[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
void Fn_71000285D0(void*, void*) __asm__("Fn_71000285D0");
void Fn_71000639AC(u64) __asm__("Fn_71000639AC");
void Fn_7100079510(void*) __asm__("Fn_7100079510");
void Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
void Fn_7100237F10(u32, u32) __asm__("Fn_7100237F10");
void Fn_7100279BEC(u64, f32) __asm__("Fn_7100279BEC");
bool Fn_7100279CD0(u64, void*, f32) __asm__("Fn_7100279CD0");
void Fn_7100279EA4() __asm__("Fn_7100279EA4");
u64 Fn_7100279EA8(u64) __asm__("Fn_7100279EA8");
bool Fn_710027AE28(u64) __asm__("Fn_710027AE28");
void Fn_710027B0D8(u64, void*) __asm__("Fn_710027B0D8");
void Fn_710027B13C(u64, void*) __asm__("Fn_710027B13C");
void Fn_710027B280(u64, void*) __asm__("Fn_710027B280");
void Fn_710027B304(u64, void*) __asm__("Fn_710027B304");
void Fn_710027BA3C(u64, void*) __asm__("Fn_710027BA3C");
void Fn_710027BA80(u32) __asm__("Fn_710027BA80");
void Fn_710027C3DC(u64) __asm__("Fn_710027C3DC");
void Fn_710086E5B4(u64) __asm__("Fn_710086E5B4");
void Fn_PumpLoader(u64) __asm__("_Z10PumpLoaderv");

struct Obj279978 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x570120];
    u32 mUnk570138;  // 0x570138
    u8 mPad57013C[0x180124];
    u64 mUnk6F0260;  // 0x6F0260
    u64 mUnk6F0268;  // 0x6F0268
    u64 mUnk6F0270;  // 0x6F0270
    u8 mPad6F0278[0x8];
    u64 mUnk6F0280;  // 0x6F0280
    u8 mPad6F0288[0x10];
    u64 mUnk6F0298;  // 0x6F0298
    u8 mPad6F02A0[0x18];
    u64 mUnk6F02B8;  // 0x6F02B8
    u8 mPad6F02C0[0x18];
    u64 mUnk6F02D8;  // 0x6F02D8
    u8 mPad6F02E0[0x8];
    u64 mUnk6F02E8;  // 0x6F02E8
    u64 mUnk6F02F0;  // 0x6F02F0
    u8 mPad6F02F8[0x628];
    u8 mUnk6F0920;  // 0x6F0920
    u8 mPad6F0921[0x17];
    u32 mUnk6F0938;  // 0x6F0938
    u8 mPad6F093C[0x14];
    u64 mUnk6F0950;  // 0x6F0950
    u64 mUnk6F0958;  // 0x6F0958
};

u32 Fn_7100279978(Obj279978* self) __asm__("Fn_7100279978");

// 0x7100279978
u32 Fn_7100279978(Obj279978* self) {
    u64 v0 = self->mUnk6F0280;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x8);
        if (!(v1 == 0)) {
            Fn_71000639AC(v1);
        }
        u64 v2 = At<u64>((void*)v0, 0x48);
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x2790);
            if (v3 != 0) {
                At<u64>((void*)v2, 0x2790) = 0x0;  // cold
                Fn_71001F3B80(v3);  // cold
            }
        }
    }
    u32 v4 = self->mUnk6F0938;
    if (!(v4 > 0x3u)) {
        switch (v4) {
        case 2:
            {
                u32 v5 = (u32)self->mUnk6F0920;
                self->mUnk6F0920 = 0x1;
                Fn_71000285D0((u8*)self + 0x38, self);
                for (;;) {
                    u32 v6 = self->mUnk570138;
                    if (v6 != 0) {
                        Fn_7100079510((u8*)self + 0x38);
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_710027BA80(0x0);
                u64 v7 = self->mUnk6F0268;
                u64 m25;
                if (v7 == 0) {
                    m25 = 0x0;  // warm 1
                } else {
                    u64 v8 = At<u64>((void*)v7, 0x778);
                    m25 = v8;
                }
                u64 v9 = self->mUnk6F0260;
                f32 v10 = At<f32>(G_71013BEF94, 0);
                bool r5 = Fn_7100279CD0(v9, self, v10);
                if (!r5) {
                    if (m25 != 0) {
                        bool r6 = Fn_710027AE28(m25);  // warm 1
                        if (r6) {  // warm 1
                            u32 v11 = self->mUnk6F0938;  // warm 1
                            self->mUnk6F0920 = (u8)v5;  // warm 1
                            u32 t0 = (u32)(v11 + 0x1u);  // warm 1
                            self->mUnk6F0938 = t0;  // warm 1
                            u64 v12 = self->mUnk10;  // warm 1
                            if (!(v12 == 0)) {  // warm 1
                                u64 v13 = self->mUnk6F02D8;  // warm 1
                                if (!(v13 == 0)) {  // warm 1
                                    Fn_710086E5B4(v13);  // warm 1
                                }
                            }
                            u64 v14 = self->mUnk6F02E8;  // warm 1
                            u64 m30;  // warm 1
                            if (v14 != 0) {  // warm 1
                                self->mUnk6F02E8 = 0x0;  // warm 1
                                u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
                                u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
                                u64 r8 = ((u64 (*)(u64))v16)(v14);  // warm 1
                                m30 = r8;  // warm 1
                            } else {
                                m30 = v14;  // warm 1
                            }
                            Fn_PumpLoader(m30);  // warm 1
                            Fn_7100279EA4();  // warm 1
                            u64 v17 = self->mUnk6F02B8;  // warm 1
                            if (v17 != 0) {  // warm 1
                                Fn_710027C3DC(v17);  // warm 1
                            }
                            u64 v18 = self->mUnk6F0268;  // warm 1
                            if (!(v18 == 0)) {  // warm 1
                                Fn_710027B304(v18, self);  // warm 1
                            }
                            u64 v19 = self->mUnk6F0270;  // warm 1
                            if (!(v19 == 0)) {  // warm 1
                                u64 v20 = At<u64>((void*)v19, 0x0);  // warm 1
                                u64 v21 = At<u64>((void*)v20, 0x48);  // warm 1
                                ((void (*)(u64, void*))v21)(v19, self);  // warm 1
                            }
                            u64 v22 = self->mUnk6F0950;  // warm 1
                            if (v22 != 0) {  // warm 1
                                self->mUnk6F0950 = 0x0;  // warm 1
                                u64 v23 = At<u64>((void*)v22, 0x0);  // warm 1
                                u64 v24 = At<u64>((void*)v23, 0x8);  // warm 1
                                ((void (*)(u64))v24)(v22);  // warm 1
                            }
                            u64 v25 = self->mUnk6F0958;  // warm 1
                            if (v25 != 0) {  // warm 1
                                self->mUnk6F0958 = 0x0;  // warm 1
                                u64 v26 = At<u64>((void*)v25, 0x0);  // warm 1
                                u64 v27 = At<u64>((void*)v26, 0x8);  // warm 1
                                ((void (*)(u64))v27)(v25);  // warm 1
                            }
                            u32 v28 = self->mUnk6F0938;  // warm 1
                            u32 t1 = (u32)(v28 + 0x1u);  // warm 1
                            self->mUnk6F0938 = t1;  // warm 1
                        }
                    } else {
                        u32 v29 = self->mUnk6F0938;
                        self->mUnk6F0920 = (u8)v5;
                        u32 t2 = (u32)(v29 + 0x1u);
                        self->mUnk6F0938 = t2;
                        u64 v30 = self->mUnk10;
                        if (!(v30 == 0)) {
                            u64 v31 = self->mUnk6F02D8;
                            if (!(v31 == 0)) {
                                Fn_710086E5B4(v31);
                            }
                        }
                        u64 v32 = self->mUnk6F02E8;
                        u64 m68;
                        if (v32 != 0) {
                            self->mUnk6F02E8 = 0x0;  // warm 1
                            u64 v33 = At<u64>((void*)v32, 0x0);  // warm 1
                            u64 v34 = At<u64>((void*)v33, 0x8);  // warm 1
                            u64 r17 = ((u64 (*)(u64))v34)(v32);  // warm 1
                            m68 = r17;  // warm 1
                        } else {
                            m68 = v32;
                        }
                        Fn_PumpLoader(m68);
                        Fn_7100279EA4();
                        u64 v35 = self->mUnk6F02B8;
                        if (v35 != 0) {
                            Fn_710027C3DC(v35);  // warm 1
                        }
                        u64 v36 = self->mUnk6F0268;
                        if (!(v36 == 0)) {
                            Fn_710027B304(v36, self);
                        }
                        u64 v37 = self->mUnk6F0270;
                        if (!(v37 == 0)) {
                            u64 v38 = At<u64>((void*)v37, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x48);
                            ((void (*)(u64, void*))v39)(v37, self);
                        }
                        u64 v40 = self->mUnk6F0950;
                        if (v40 != 0) {
                            self->mUnk6F0950 = 0x0;  // warm 1
                            u64 v41 = At<u64>((void*)v40, 0x0);  // warm 1
                            u64 v42 = At<u64>((void*)v41, 0x8);  // warm 1
                            ((void (*)(u64))v42)(v40);  // warm 1
                        }
                        u64 v43 = self->mUnk6F0958;
                        if (v43 != 0) {
                            self->mUnk6F0958 = 0x0;  // warm 1
                            u64 v44 = At<u64>((void*)v43, 0x0);  // warm 1
                            u64 v45 = At<u64>((void*)v44, 0x8);  // warm 1
                            ((void (*)(u64))v45)(v43);  // warm 1
                        }
                        u32 v46 = self->mUnk6F0938;
                        u32 t3 = (u32)(v46 + 0x1u);
                        self->mUnk6F0938 = t3;
                    }
                } else {
                    u64 v47 = self->mUnk6F02B8;
                    u64 m102;
                    if (v47 != 0) {
                        u64 r25 = Fn_7100279EA8(v47);
                        m102 = r25;
                    } else {
                        m102 = v47;
                    }
                    f32 v48 = At<f32>(G_71013BEC88, 0);
                    Fn_7100279BEC(m102, v48);
                }
            }
            break;
        case 3:
            {
                u64 v49 = self->mUnk10;
                if (!(v49 == 0)) {
                    u64 v50 = self->mUnk6F02D8;
                    if (!(v50 == 0)) {
                        Fn_710086E5B4(v50);
                    }
                }
                u64 v51 = self->mUnk6F02E8;
                u64 m122;
                if (v51 != 0) {
                    self->mUnk6F02E8 = 0x0;  // warm 1
                    u64 v52 = At<u64>((void*)v51, 0x0);  // warm 1
                    u64 v53 = At<u64>((void*)v52, 0x8);  // warm 1
                    u64 r28 = ((u64 (*)(u64))v53)(v51);  // warm 1
                    m122 = r28;  // warm 1
                } else {
                    m122 = v51;
                }
                Fn_PumpLoader(m122);
                Fn_7100279EA4();
                u64 v54 = self->mUnk6F02B8;
                if (v54 != 0) {
                    Fn_710027C3DC(v54);  // warm 1
                }
                u64 v55 = self->mUnk6F0268;
                if (!(v55 == 0)) {
                    Fn_710027B304(v55, self);
                }
                u64 v56 = self->mUnk6F0270;
                if (!(v56 == 0)) {
                    u64 v57 = At<u64>((void*)v56, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x48);
                    ((void (*)(u64, void*))v58)(v56, self);
                }
                u64 v59 = self->mUnk6F0950;
                if (v59 != 0) {
                    self->mUnk6F0950 = 0x0;  // warm 1
                    u64 v60 = At<u64>((void*)v59, 0x0);  // warm 1
                    u64 v61 = At<u64>((void*)v60, 0x8);  // warm 1
                    ((void (*)(u64))v61)(v59);  // warm 1
                }
                u64 v62 = self->mUnk6F0958;
                if (v62 != 0) {
                    self->mUnk6F0958 = 0x0;  // warm 1
                    u64 v63 = At<u64>((void*)v62, 0x0);  // warm 1
                    u64 v64 = At<u64>((void*)v63, 0x8);  // warm 1
                    ((void (*)(u64))v64)(v62);  // warm 1
                }
                u32 v65 = self->mUnk6F0938;
                u32 t4 = (u32)(v65 + 0x1u);
                self->mUnk6F0938 = t4;
            }
            break;
        case 0:
            {
                self->mUnk6F0938 = 0x1;
                Fn_7100237F10(0x1, 0x1);
                u64 v66 = self->mUnk6F0298;
                if (!(v66 == 0)) {
                    Fn_710027B0D8(v66, self);
                }
                u64 v67 = self->mUnk6F0268;
                if (!(v67 == 0)) {
                    Fn_710027B280(v67, self);
                }
                u64 v68 = self->mUnk6F0270;
                if (!(v68 == 0)) {
                    u64 v69 = At<u64>((void*)v68, 0x0);
                    u64 v70 = At<u64>((void*)v69, 0x40);
                    ((void (*)(u64, void*))v70)(v68, self);
                }
                u64 v71 = self->mUnk6F02F0;
                if (v71 != 0) {
                    Fn_710027BA3C(v71, self);  // warm 1
                }
                u64 v72 = self->mUnk6F0260;
                Fn_710027B13C(v72, self);
                u32 v73 = self->mUnk6F0938;
                u32 t5 = (u32)(v73 + 0x1u);
                self->mUnk6F0938 = t5;
                u32 v74 = (u32)self->mUnk6F0920;
                self->mUnk6F0920 = 0x1;
                Fn_71000285D0((u8*)self + 0x38, self);
                for (;;) {
                    u32 v75 = self->mUnk570138;
                    if (v75 != 0) {
                        Fn_7100079510((u8*)self + 0x38);
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_710027BA80(0x0);
                u64 v76 = self->mUnk6F0268;
                u64 m179;
                if (v76 == 0) {
                    m179 = 0x0;  // warm 1
                } else {
                    u64 v77 = At<u64>((void*)v76, 0x778);
                    m179 = v77;
                }
                u64 v78 = self->mUnk6F0260;
                f32 v79 = At<f32>(G_71013BEF94, 0);
                bool r45 = Fn_7100279CD0(v78, self, v79);
                if (!r45) {
                    if (m179 != 0) {
                        bool r46 = Fn_710027AE28(m179);  // warm 1
                        if (r46) {  // warm 1
                            u32 v80 = self->mUnk6F0938;  // warm 1
                            self->mUnk6F0920 = (u8)v74;  // warm 1
                            u32 t6 = (u32)(v80 + 0x1u);  // warm 1
                            self->mUnk6F0938 = t6;  // warm 1
                            u64 v81 = self->mUnk10;  // warm 1
                            if (!(v81 == 0)) {  // warm 1
                                u64 v82 = self->mUnk6F02D8;  // warm 1
                                if (!(v82 == 0)) {  // warm 1
                                    Fn_710086E5B4(v82);  // warm 1
                                }
                            }
                            u64 v83 = self->mUnk6F02E8;  // warm 1
                            u64 m184;  // warm 1
                            if (v83 != 0) {  // warm 1
                                self->mUnk6F02E8 = 0x0;  // warm 1
                                u64 v84 = At<u64>((void*)v83, 0x0);  // warm 1
                                u64 v85 = At<u64>((void*)v84, 0x8);  // warm 1
                                u64 r48 = ((u64 (*)(u64))v85)(v83);  // warm 1
                                m184 = r48;  // warm 1
                            } else {
                                m184 = v83;  // warm 1
                            }
                            Fn_PumpLoader(m184);  // warm 1
                            Fn_7100279EA4();  // warm 1
                            u64 v86 = self->mUnk6F02B8;  // warm 1
                            if (v86 != 0) {  // warm 1
                                Fn_710027C3DC(v86);  // warm 1
                            }
                            u64 v87 = self->mUnk6F0268;  // warm 1
                            if (!(v87 == 0)) {  // warm 1
                                Fn_710027B304(v87, self);  // warm 1
                            }
                            u64 v88 = self->mUnk6F0270;  // warm 1
                            if (!(v88 == 0)) {  // warm 1
                                u64 v89 = At<u64>((void*)v88, 0x0);  // warm 1
                                u64 v90 = At<u64>((void*)v89, 0x48);  // warm 1
                                ((void (*)(u64, void*))v90)(v88, self);  // warm 1
                            }
                            u64 v91 = self->mUnk6F0950;  // warm 1
                            if (v91 != 0) {  // warm 1
                                self->mUnk6F0950 = 0x0;  // warm 1
                                u64 v92 = At<u64>((void*)v91, 0x0);  // warm 1
                                u64 v93 = At<u64>((void*)v92, 0x8);  // warm 1
                                ((void (*)(u64))v93)(v91);  // warm 1
                            }
                            u64 v94 = self->mUnk6F0958;  // warm 1
                            if (v94 != 0) {  // warm 1
                                self->mUnk6F0958 = 0x0;  // warm 1
                                u64 v95 = At<u64>((void*)v94, 0x0);  // warm 1
                                u64 v96 = At<u64>((void*)v95, 0x8);  // warm 1
                                ((void (*)(u64))v96)(v94);  // warm 1
                            }
                            u32 v97 = self->mUnk6F0938;  // warm 1
                            u32 t7 = (u32)(v97 + 0x1u);  // warm 1
                            self->mUnk6F0938 = t7;  // warm 1
                        }
                    } else {
                        u32 v98 = self->mUnk6F0938;
                        self->mUnk6F0920 = (u8)v74;
                        u32 t8 = (u32)(v98 + 0x1u);
                        self->mUnk6F0938 = t8;
                        u64 v99 = self->mUnk10;
                        if (!(v99 == 0)) {
                            u64 v100 = self->mUnk6F02D8;
                            if (!(v100 == 0)) {
                                Fn_710086E5B4(v100);
                            }
                        }
                        u64 v101 = self->mUnk6F02E8;
                        u64 m222;
                        if (v101 != 0) {
                            self->mUnk6F02E8 = 0x0;  // warm 1
                            u64 v102 = At<u64>((void*)v101, 0x0);  // warm 1
                            u64 v103 = At<u64>((void*)v102, 0x8);  // warm 1
                            u64 r57 = ((u64 (*)(u64))v103)(v101);  // warm 1
                            m222 = r57;  // warm 1
                        } else {
                            m222 = v101;
                        }
                        Fn_PumpLoader(m222);
                        Fn_7100279EA4();
                        u64 v104 = self->mUnk6F02B8;
                        if (v104 != 0) {
                            Fn_710027C3DC(v104);  // warm 1
                        }
                        u64 v105 = self->mUnk6F0268;
                        if (!(v105 == 0)) {
                            Fn_710027B304(v105, self);
                        }
                        u64 v106 = self->mUnk6F0270;
                        if (!(v106 == 0)) {
                            u64 v107 = At<u64>((void*)v106, 0x0);
                            u64 v108 = At<u64>((void*)v107, 0x48);
                            ((void (*)(u64, void*))v108)(v106, self);
                        }
                        u64 v109 = self->mUnk6F0950;
                        if (v109 != 0) {
                            self->mUnk6F0950 = 0x0;  // warm 1
                            u64 v110 = At<u64>((void*)v109, 0x0);  // warm 1
                            u64 v111 = At<u64>((void*)v110, 0x8);  // warm 1
                            ((void (*)(u64))v111)(v109);  // warm 1
                        }
                        u64 v112 = self->mUnk6F0958;
                        if (v112 != 0) {
                            self->mUnk6F0958 = 0x0;  // warm 1
                            u64 v113 = At<u64>((void*)v112, 0x0);  // warm 1
                            u64 v114 = At<u64>((void*)v113, 0x8);  // warm 1
                            ((void (*)(u64))v114)(v112);  // warm 1
                        }
                        u32 v115 = self->mUnk6F0938;
                        u32 t9 = (u32)(v115 + 0x1u);
                        self->mUnk6F0938 = t9;
                    }
                } else {
                    u64 v116 = self->mUnk6F02B8;
                    u64 m256;
                    if (v116 != 0) {
                        u64 r65 = Fn_7100279EA8(v116);
                        m256 = r65;
                    } else {
                        m256 = v116;
                    }
                    f32 v117 = At<f32>(G_71013BEC88, 0);
                    Fn_7100279BEC(m256, v117);
                }
            }
            break;
        case 1:
            {
                Fn_7100237F10(0x1, 0x1);
                u64 v118 = self->mUnk6F0298;
                if (!(v118 == 0)) {
                    Fn_710027B0D8(v118, self);
                }
                u64 v119 = self->mUnk6F0268;
                if (!(v119 == 0)) {
                    Fn_710027B280(v119, self);
                }
                u64 v120 = self->mUnk6F0270;
                if (!(v120 == 0)) {
                    u64 v121 = At<u64>((void*)v120, 0x0);
                    u64 v122 = At<u64>((void*)v121, 0x40);
                    ((void (*)(u64, void*))v122)(v120, self);
                }
                u64 v123 = self->mUnk6F02F0;
                if (v123 != 0) {
                    Fn_710027BA3C(v123, self);  // warm 1
                }
                u64 v124 = self->mUnk6F0260;
                Fn_710027B13C(v124, self);
                u32 v125 = self->mUnk6F0938;
                u32 t10 = (u32)(v125 + 0x1u);
                self->mUnk6F0938 = t10;
                u32 v126 = (u32)self->mUnk6F0920;
                self->mUnk6F0920 = 0x1;
                Fn_71000285D0((u8*)self + 0x38, self);
                for (;;) {
                    u32 v127 = self->mUnk570138;
                    if (v127 != 0) {
                        Fn_7100079510((u8*)self + 0x38);
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_710027BA80(0x0);
                u64 v128 = self->mUnk6F0268;
                u64 m285;
                if (v128 == 0) {
                    m285 = 0x0;  // warm 1
                } else {
                    u64 v129 = At<u64>((void*)v128, 0x778);
                    m285 = v129;
                }
                u64 v130 = self->mUnk6F0260;
                f32 v131 = At<f32>(G_71013BEF94, 0);
                bool r76 = Fn_7100279CD0(v130, self, v131);
                if (!r76) {
                    if (m285 != 0) {
                        bool r77 = Fn_710027AE28(m285);  // warm 1
                        if (r77) {  // warm 1
                            u32 v132 = self->mUnk6F0938;  // warm 1
                            self->mUnk6F0920 = (u8)v126;  // warm 1
                            u32 t11 = (u32)(v132 + 0x1u);  // warm 1
                            self->mUnk6F0938 = t11;  // warm 1
                            u64 v133 = self->mUnk10;  // warm 1
                            if (!(v133 == 0)) {  // warm 1
                                u64 v134 = self->mUnk6F02D8;  // warm 1
                                if (!(v134 == 0)) {  // warm 1
                                    Fn_710086E5B4(v134);  // warm 1
                                }
                            }
                            u64 v135 = self->mUnk6F02E8;  // warm 1
                            u64 m290;  // warm 1
                            if (v135 != 0) {  // warm 1
                                self->mUnk6F02E8 = 0x0;  // warm 1
                                u64 v136 = At<u64>((void*)v135, 0x0);  // warm 1
                                u64 v137 = At<u64>((void*)v136, 0x8);  // warm 1
                                u64 r79 = ((u64 (*)(u64))v137)(v135);  // warm 1
                                m290 = r79;  // warm 1
                            } else {
                                m290 = v135;  // warm 1
                            }
                            Fn_PumpLoader(m290);  // warm 1
                            Fn_7100279EA4();  // warm 1
                            u64 v138 = self->mUnk6F02B8;  // warm 1
                            if (v138 != 0) {  // warm 1
                                Fn_710027C3DC(v138);  // warm 1
                            }
                            u64 v139 = self->mUnk6F0268;  // warm 1
                            if (!(v139 == 0)) {  // warm 1
                                Fn_710027B304(v139, self);  // warm 1
                            }
                            u64 v140 = self->mUnk6F0270;  // warm 1
                            if (!(v140 == 0)) {  // warm 1
                                u64 v141 = At<u64>((void*)v140, 0x0);  // warm 1
                                u64 v142 = At<u64>((void*)v141, 0x48);  // warm 1
                                ((void (*)(u64, void*))v142)(v140, self);  // warm 1
                            }
                            u64 v143 = self->mUnk6F0950;  // warm 1
                            if (v143 != 0) {  // warm 1
                                self->mUnk6F0950 = 0x0;  // warm 1
                                u64 v144 = At<u64>((void*)v143, 0x0);  // warm 1
                                u64 v145 = At<u64>((void*)v144, 0x8);  // warm 1
                                ((void (*)(u64))v145)(v143);  // warm 1
                            }
                            u64 v146 = self->mUnk6F0958;  // warm 1
                            if (v146 != 0) {  // warm 1
                                self->mUnk6F0958 = 0x0;  // warm 1
                                u64 v147 = At<u64>((void*)v146, 0x0);  // warm 1
                                u64 v148 = At<u64>((void*)v147, 0x8);  // warm 1
                                ((void (*)(u64))v148)(v146);  // warm 1
                            }
                            u32 v149 = self->mUnk6F0938;  // warm 1
                            u32 t12 = (u32)(v149 + 0x1u);  // warm 1
                            self->mUnk6F0938 = t12;  // warm 1
                        }
                    } else {
                        u32 v150 = self->mUnk6F0938;
                        self->mUnk6F0920 = (u8)v126;
                        u32 t13 = (u32)(v150 + 0x1u);
                        self->mUnk6F0938 = t13;
                        u64 v151 = self->mUnk10;
                        if (!(v151 == 0)) {
                            u64 v152 = self->mUnk6F02D8;
                            if (!(v152 == 0)) {
                                Fn_710086E5B4(v152);
                            }
                        }
                        u64 v153 = self->mUnk6F02E8;
                        u64 m328;
                        if (v153 != 0) {
                            self->mUnk6F02E8 = 0x0;  // warm 1
                            u64 v154 = At<u64>((void*)v153, 0x0);  // warm 1
                            u64 v155 = At<u64>((void*)v154, 0x8);  // warm 1
                            u64 r88 = ((u64 (*)(u64))v155)(v153);  // warm 1
                            m328 = r88;  // warm 1
                        } else {
                            m328 = v153;
                        }
                        Fn_PumpLoader(m328);
                        Fn_7100279EA4();
                        u64 v156 = self->mUnk6F02B8;
                        if (v156 != 0) {
                            Fn_710027C3DC(v156);  // warm 1
                        }
                        u64 v157 = self->mUnk6F0268;
                        if (!(v157 == 0)) {
                            Fn_710027B304(v157, self);
                        }
                        u64 v158 = self->mUnk6F0270;
                        if (!(v158 == 0)) {
                            u64 v159 = At<u64>((void*)v158, 0x0);
                            u64 v160 = At<u64>((void*)v159, 0x48);
                            ((void (*)(u64, void*))v160)(v158, self);
                        }
                        u64 v161 = self->mUnk6F0950;
                        if (v161 != 0) {
                            self->mUnk6F0950 = 0x0;  // warm 1
                            u64 v162 = At<u64>((void*)v161, 0x0);  // warm 1
                            u64 v163 = At<u64>((void*)v162, 0x8);  // warm 1
                            ((void (*)(u64))v163)(v161);  // warm 1
                        }
                        u64 v164 = self->mUnk6F0958;
                        if (v164 != 0) {
                            self->mUnk6F0958 = 0x0;  // warm 1
                            u64 v165 = At<u64>((void*)v164, 0x0);  // warm 1
                            u64 v166 = At<u64>((void*)v165, 0x8);  // warm 1
                            ((void (*)(u64))v166)(v164);  // warm 1
                        }
                        u32 v167 = self->mUnk6F0938;
                        u32 t14 = (u32)(v167 + 0x1u);
                        self->mUnk6F0938 = t14;
                    }
                } else {
                    u64 v168 = self->mUnk6F02B8;
                    u64 m362;
                    if (v168 != 0) {
                        u64 r96 = Fn_7100279EA8(v168);
                        m362 = r96;
                    } else {
                        m362 = v168;
                    }
                    f32 v169 = At<f32>(G_71013BEC88, 0);
                    Fn_7100279BEC(m362, v169);
                }
            }
            break;
        }
    }
    u32 v170 = self->mUnk6F0938;
    u32 t15 = (u32)((v170 == 0x4u) ? 1 : 0);
    return t15;
}
