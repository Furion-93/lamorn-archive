// Copies a 0x4A8-byte Object301C94 (copy constructor 0x710034A094), clears its header, replaces two
// optional 0x30-byte blocks and, when the copy has something to query and the id is valid, runs
// Fn_7100265040 on a second copy flagged with bit 3. Names are guesses.
#include "types.h"
#include "unk/Optional30.h"
#include "util/HeapFreeCold.h"


struct Obj6A5CF0 {
    u64 m00[2];         // 0x00
    u32 m10;            // 0x10
    Optional30 m14;      // 0x14
    u8 pad45[0x80 - 0x45];
    u16 m80;            // 0x80
    u8 pad82[6];
    u32 mFlags;         // 0x88
    u8 pad8C[0x3C0 - 0x8C];
    u8 m3C0;            // 0x3C0
    u8 pad3C1[0x3DC - 0x3C1];
    u32 m3DC;           // 0x3DC
    u8 pad3E0[0x400 - 0x3E0];
    Optional30 m400;     // 0x400
    u8 pad431[0x4A8 - 0x431];
};
static_assert(sizeof(Obj6A5CF0) == 0x4A8);

struct Query6A5CF0 {
    u32 mA;             // 0x00
    u32 mB;             // 0x04
    u32 m08;
    u8 m0C;
    u32 m10;
    u8 mInline[0x64];   // 0x14
    void* m78;
    void* mHeap;        // 0x80
    void* mBegin;       // 0x88
    u64 mCapacity;      // 0x90
};
static_assert(sizeof(Query6A5CF0) == 0x98);

struct Zero6A5CF0 {
    u64 m[4];
};
struct Zero16_6A5CF0 {
    u64 m[2];
};

void CopyObject6A5CF0(Obj6A5CF0* dst, const Obj6A5CF0* src) __asm__("_ZN10DamageInfoC2ERKS_");
void DestroyObject6A5CF0(Obj6A5CF0* obj) __asm__("_ZN2b512Object301C94D1Ev");
u64 Run6A5CF0(void* self, Query6A5CF0* query, Obj6A5CF0* a2, Obj6A5CF0* a3, Zero6A5CF0* a4,
              Zero16_6A5CF0* a5, Zero6A5CF0* a6) __asm__("Fn_7100265040");

void QueryCopy6A5CF0(const Obj6A5CF0* src, void* self, const u32* a, const u32* b,
                     const Optional30* opt400, const Optional30* opt14) __asm__("Fn_71006A5CF0");

// 0x71006A5CF0
void QueryCopy6A5CF0(const Obj6A5CF0* src, void* self, const u32* a, const u32* b,
                     const Optional30* opt400, const Optional30* opt14) {  // hot
    Query6A5CF0 query;
    Obj6A5CF0 copy;
    Zero6A5CF0 z0;
    Zero16_6A5CF0 z1;
    Zero6A5CF0 z2;
    Obj6A5CF0 obj;
    CopyObject6A5CF0(&obj, src);
    obj.m00[0] = 0;
    obj.m00[1] = 0;
    obj.m3DC = 0;
    obj.m10 = 0;
    obj.m14.Assign(*opt14);  // inline Assign
    obj.m400.Assign(*opt400);  // inline Assign
    if ((obj.m80 != 0 || obj.m3C0 != 0 || (obj.mFlags & 1)) && *b != 0xFFFFFFFFu) {
        CopyObject6A5CF0(&copy, &obj);
        copy.mFlags |= 8;
        z0 = {};
        z1 = {};
        z2 = {};
        query.mA = *a;
        query.mB = *b;
        query.m08 = 0;
        query.m0C = 0;
        query.m10 = 0;
        query.m78 = nullptr;
        query.mHeap = nullptr;
        query.mBegin = query.mInline;
        query.mCapacity = 1;
        Run6A5CF0(self, &query, &copy, &copy, &z0, &z1, &z2);
        HeapFreeCold(query.mHeap);  // inline HeapFreeCold
        DestroyObject6A5CF0(&copy);
    }
    DestroyObject6A5CF0(&obj);
}
