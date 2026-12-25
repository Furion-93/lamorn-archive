// Answers a keyed value-list query (the key is the list's first word) for an object: a function-local
// static table of 72 handlers sorted by key (sorted once by Init862780) is searched; when the key is not
// there or its entry does not stop the search (+0x38), the object's linked entity (handle +0x68, type
// 0x5453C979) and its linked one (handle +0x5C) lead through their parameters (FindParamLinked862684) to the
// next object (at +0x280 of what it finds) and the search goes on there. A found handler (a member
// function pointer) answers; otherwise the object's own sorted list (+0x78 count, +0x80 entries) may hold a
// delegate for the key; without one the query comes back unchanged. Names are guesses.
// Status M: generated equiv EQUAL 99 %; hand-made states (tools/synth/AnswerQuery8614DC.py, equiv --real
// --no-step-in --native 0x7100FE01B8) REAL-EQUAL 99 % / 99 % in 256 states; 63 of 64 mutants differ (the
// last changes the low half of a table key, which the memory compare takes for float rounding).
#include "types.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct EntityWorld;
struct ParamSet;

struct TaggedValue861 {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
};

// a key and up to 8 tagged values (as KeyedTaggedListBD53AC)
struct KeyedTaggedList861 {
    u32 mKey;                   // 0x00
    s32 mCount;                 // 0x04
    TaggedValue861 mItems[8];   // 0x08

    KeyedTaggedList861(const KeyedTaggedList861& o) : mKey(o.mKey), mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValue861* d = mItems;
            const TaggedValue861* s = o.mItems;
#pragma clang loop unroll(disable)
            do {
                *d = *s;
                d++;
                s++;
            } while (--n);
        }
    }
};

struct Owner861;
typedef KeyedTaggedList861 (Owner861::*Handler861)(EntityWorld* world, s32 key, const KeyedTaggedList861* src);

// a bound handler; mInline: the object is the delegate itself
struct Delegate861 {
    Owner861* mObj;   // 0x00
    Handler861 mFn;   // 0x08
    u64 mInline;      // 0x18
};

struct Entry861 {
    s32 mKey;                // 0x00
    Handler861 mHandler;     // 0x08
    Delegate861 mDelegate;   // 0x18
    u32 mFinal;              // 0x38: no search through the linked objects
};
static_assert(sizeof(Entry861) == 0x40);

struct LinkedSlot861 {
    void* mObject;
    u64 _08;
};
struct World861 {
    u8 _000000[0x570160];
    LinkedSlot861 mSlots[1];  // 0x570160
};

struct LinkedBase861 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C
};
struct Linked861 : LinkedBase861 {
    u8 _1D[0x5C - 0x1D];
    u32 mNext;   // 0x5C
};
struct Linked2_861 : LinkedBase861 {
    u8 _1D[0x20 - 0x1D];
    const ParamSet* mParams;  // 0x20
};

struct Owner861 {
    KeyedTaggedList861 HA90C5C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitA90C5CP9ObjA90C5CmjPh");  // 0x7100A90C5C
    KeyedTaggedList861 H915624(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100915624");  // 0x7100915624
    KeyedTaggedList861 HF143A4(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitF143A4P9ObjF143A4mjPh");  // 0x7100F143A4
    KeyedTaggedList861 HF1446C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F1446C");  // 0x7100F1446C
    KeyedTaggedList861 HBD5130(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100BD5130");  // 0x7100BD5130
    KeyedTaggedList861 HF1451C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F1451C");  // 0x7100F1451C
    KeyedTaggedList861 HF14758(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitF14758P9ObjF14758mjPh");  // 0x7100F14758
    KeyedTaggedList861 HF14860(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitF14860P9ObjF14860mjPh");  // 0x7100F14860
    KeyedTaggedList861 H80C0E0(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_710080C0E0");  // 0x710080C0E0
    KeyedTaggedList861 HA1591C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100A1591C");  // 0x7100A1591C
    KeyedTaggedList861 HBD51E0(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitBD51E0P9ObjBD51E0mjPh");  // 0x7100BD51E0
    KeyedTaggedList861 HF14988(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F14988");  // 0x7100F14988
    KeyedTaggedList861 HF14C1C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F14C1C");  // 0x7100F14C1C
    KeyedTaggedList861 H9DD65C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10Init9DD65CP9Obj9DD65CmjPh");  // 0x71009DD65C
    KeyedTaggedList861 HF14F54(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F14F54");  // 0x7100F14F54
    KeyedTaggedList861 HBD53AC(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z20WithSlotValuesBD53ACP17HandleOwner5D27A0P11EntityWorldjPK21KeyedTaggedListBD53AC");  // 0x7100BD53AC
    KeyedTaggedList861 HB32EF0(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitB32EF0P9ObjB32EF0mjPh");  // 0x7100B32EF0
    KeyedTaggedList861 HF15000(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F15000");  // 0x7100F15000
    KeyedTaggedList861 HF15210(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitF15210P9ObjF15210mjPh");  // 0x7100F15210
    KeyedTaggedList861 H5FF100(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_71005FF100");  // 0x71005FF100
    KeyedTaggedList861 HF15314(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F15314");  // 0x7100F15314
    KeyedTaggedList861 HF153C4(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("fn_7100F153C4");  // 0x7100F153C4
    KeyedTaggedList861 HF15474(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("fn_7100F15474");  // 0x7100F15474
    KeyedTaggedList861 HF15524(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("fn_7100F15524");  // 0x7100F15524
    KeyedTaggedList861 HF155D4(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F155D4");  // 0x7100F155D4
    KeyedTaggedList861 H2C6828(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10Init2C6828P9Obj2C6828PhjS1_");  // 0x71002C6828
    KeyedTaggedList861 HBD5484(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100BD5484");  // 0x7100BD5484
    KeyedTaggedList861 HBD56E8(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitBD56E8P9ObjBD56E8mjPh");  // 0x7100BD56E8
    KeyedTaggedList861 HBD58C8(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitBD58C8P9ObjBD58C8mjPh");  // 0x7100BD58C8
    KeyedTaggedList861 H6373BC(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10Init6373BCP9Obj6373BCmjPh");  // 0x71006373BC
    KeyedTaggedList861 HF157FC(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F157FC");  // 0x7100F157FC
    KeyedTaggedList861 H736B74(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10Init736B74P9Obj736B74mjPh");  // 0x7100736B74
    KeyedTaggedList861 HF158A8(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F158A8");  // 0x7100F158A8
    KeyedTaggedList861 HF15958(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F15958");  // 0x7100F15958
    KeyedTaggedList861 HF159F4(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F159F4");  // 0x7100F159F4
    KeyedTaggedList861 HBD59A4(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitBD59A4P9ObjBD59A4mjPh");  // 0x7100BD59A4
    KeyedTaggedList861 H732830(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100732830");  // 0x7100732830
    KeyedTaggedList861 H7AB740(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10Init7AB740P9Obj7AB740mjPh");  // 0x71007AB740
    KeyedTaggedList861 HF15A90(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F15A90");  // 0x7100F15A90
    KeyedTaggedList861 HF15B64(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F15B64");  // 0x7100F15B64
    KeyedTaggedList861 H79BE68(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10Init79BE68P9Obj79BE68mjPh");  // 0x710079BE68
    KeyedTaggedList861 HF15C14(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z20WithSlotValuesF15C14P17HandleOwner5D27A0P11EntityWorldjPK21KeyedTaggedListBD53AC");  // 0x7100F15C14
    KeyedTaggedList861 H6FDE6C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_71006FDE6C");  // 0x71006FDE6C
    KeyedTaggedList861 H7FAA20(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10Init7FAA20P9Obj7FAA20mjPh");  // 0x71007FAA20
    KeyedTaggedList861 H94658C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z20WithSlotValues94658CP17HandleOwner5D27A0P11EntityWorldjPK21KeyedTaggedList94658C");  // 0x710094658C
    KeyedTaggedList861 HF15CEC(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitF15CECP9ObjF15CECmjPh");  // 0x7100F15CEC
    KeyedTaggedList861 H90EDD4(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_710090EDD4");  // 0x710090EDD4
    KeyedTaggedList861 H574C50(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100574C50");  // 0x7100574C50
    KeyedTaggedList861 H365E70(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10Init365E70P9Obj365E70mmPh");  // 0x7100365E70
    KeyedTaggedList861 HAF390C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100AF390C");  // 0x7100AF390C
    KeyedTaggedList861 HF15E20(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitF15E20P9ObjF15E20mjPh");  // 0x7100F15E20
    KeyedTaggedList861 HF15EF8(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F15EF8");  // 0x7100F15EF8
    KeyedTaggedList861 H5D26B8(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_71005D26B8");  // 0x71005D26B8
    KeyedTaggedList861 H7F2D10(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_71007F2D10");  // 0x71007F2D10
    KeyedTaggedList861 HF15FA8(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F15FA8");  // 0x7100F15FA8
    KeyedTaggedList861 HF160A8(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F160A8");  // 0x7100F160A8
    KeyedTaggedList861 H77D984(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_710077D984");  // 0x710077D984
    KeyedTaggedList861 HF161A8(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F161A8");  // 0x7100F161A8
    KeyedTaggedList861 HF16250(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitF16250P9ObjF16250mmPh");  // 0x7100F16250
    KeyedTaggedList861 H7F2A60(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10Init7F2A60P9Obj7F2A60mjPh");  // 0x71007F2A60
    KeyedTaggedList861 HF16398(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitF16398P9ObjF16398mjPh");  // 0x7100F16398
    KeyedTaggedList861 H86C56C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_710086C56C");  // 0x710086C56C
    KeyedTaggedList861 HA85204(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100A85204");  // 0x7100A85204
    KeyedTaggedList861 HF16684(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitF16684P9ObjF16684mjPh");  // 0x7100F16684
    KeyedTaggedList861 HBD5C80(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z21WithLinkedValueBD5C80PK11Owner6374C0P11EntityWorldjPK21TaggedValueList6374C0");  // 0x7100BD5C80
    KeyedTaggedList861 HF167A4(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("fn_7100F167A4");  // 0x7100F167A4
    KeyedTaggedList861 H8E00BC(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_71008E00BC");  // 0x71008E00BC
    KeyedTaggedList861 HBD5D30(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100BD5D30");  // 0x7100BD5D30
    KeyedTaggedList861 H65ED74(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10Init65ED74P9Obj65ED74mjPh");  // 0x710065ED74
    KeyedTaggedList861 HF16854(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("Fn_7100F16854");  // 0x7100F16854
    KeyedTaggedList861 HBD5E14(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitBD5E14P9ObjBD5E14mjPh");  // 0x7100BD5E14
    KeyedTaggedList861 HF1693C(EntityWorld* world, s32 key, const KeyedTaggedList861* src) __asm__("_Z10InitF1693CP9ObjF1693CmjPh");  // 0x7100F1693C

    u8 _00[0x68];
    u32 mLinked;        // 0x68
    u8 _6C[0x78 - 0x6C];
    s32 mCount;         // 0x78
    Entry861* mEntries;  // 0x80
};

void* FindParamLinked861(const ParamSet* params, EntityWorld* world)
    __asm__("_Z21FindParamLinked862684PK8ParamSetP11ObjectTable");  // 0x7100862684
void SortHandlers861(Entry861* first, Entry861* last) __asm__("_Z10Init862780P9Obj862780Ph");  // 0x7100862780

extern Entry861 gHandlers861[72] __asm__("g_71018AD7B8");
extern u8 gHandlersGuard861 __asm__("g_71018AE9B8");
extern bool gHandlersSorted861 __asm__("g_71018AE9C0");

[[gnu::always_inline]] inline void Set861(Entry861* e, s32 key, Handler861 h, u32 final) {
    e->mFinal = final;
    e->mKey = key;
    e->mHandler = h;
    e->mDelegate.mObj = nullptr;
    e->mDelegate.mFn = nullptr;
    e->mDelegate.mInline = 0;
}

[[gnu::always_inline]] inline Entry861* Handlers861() {
    if (!(__atomic_load_n(&gHandlersGuard861, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)&gHandlersGuard861)) {
        Set861(&gHandlers861[0], (s32)0xF56646E4, &Owner861::HA90C5C, 0);
        Set861(&gHandlers861[1], (s32)0x52AA67B6, &Owner861::H915624, 0);
        Set861(&gHandlers861[2], (s32)0x4CD01A63, &Owner861::HF143A4, 0);
        Set861(&gHandlers861[3], (s32)0xD4344B80, &Owner861::HF1446C, 0);
        Set861(&gHandlers861[4], (s32)0xAA137F61, &Owner861::HBD5130, 0);
        Set861(&gHandlers861[5], (s32)0x4A3392F3, &Owner861::HF1451C, 0);
        Set861(&gHandlers861[6], (s32)0x2CA4B871, &Owner861::HF14758, 0);
        Set861(&gHandlers861[7], (s32)0x2A4E7983, &Owner861::HF14860, 0);
        Set861(&gHandlers861[8], (s32)0x0AB8EC99, &Owner861::H80C0E0, 0);
        Set861(&gHandlers861[9], (s32)0xADE7561E, &Owner861::HA1591C, 0);
        Set861(&gHandlers861[10], (s32)0xC52F2A4C, &Owner861::HBD51E0, 0);
        Set861(&gHandlers861[11], (s32)0xC74AD7CD, &Owner861::HF14988, 0);
        Set861(&gHandlers861[12], (s32)0xE7DEE56B, &Owner861::HF14C1C, 0);
        Set861(&gHandlers861[13], (s32)0x4C031484, &Owner861::H9DD65C, 0);
        Set861(&gHandlers861[14], (s32)0x7C19261E, &Owner861::HF14F54, 0);
        Set861(&gHandlers861[15], (s32)0xFC6CE68C, &Owner861::HBD53AC, 0);
        Set861(&gHandlers861[16], (s32)0x619DD013, &Owner861::HB32EF0, 0);
        Set861(&gHandlers861[17], (s32)0x84F3ED8C, &Owner861::HF15000, 0);
        Set861(&gHandlers861[18], (s32)0x114E8B57, &Owner861::HF15210, 0);
        Set861(&gHandlers861[19], (s32)0x79EFF103, &Owner861::H5FF100, 1);
        Set861(&gHandlers861[20], (s32)0xF0F3386B, &Owner861::HF15314, 0);
        Set861(&gHandlers861[21], (s32)0x5F278FDD, &Owner861::HF153C4, 0);
        Set861(&gHandlers861[22], (s32)0x418C57AF, &Owner861::HF15474, 0);
        Set861(&gHandlers861[23], (s32)0xB7EF06A0, &Owner861::HF15524, 0);
        Set861(&gHandlers861[24], (s32)0xF54A9779, &Owner861::HF155D4, 0);
        Set861(&gHandlers861[25], (s32)0x51B08DF0, &Owner861::H2C6828, 0);
        Set861(&gHandlers861[26], (s32)0x06036CB0, &Owner861::HBD5484, 0);
        Set861(&gHandlers861[27], (s32)0xB4765EA8, &Owner861::HBD56E8, 0);
        Set861(&gHandlers861[28], (s32)0x4F2D6166, &Owner861::HBD58C8, 0);
        Set861(&gHandlers861[29], (s32)0x51F7238B, &Owner861::H6373BC, 0);
        Set861(&gHandlers861[30], (s32)0x4C59F12A, &Owner861::HF157FC, 0);
        Set861(&gHandlers861[31], (s32)0x7A33B4FF, &Owner861::H736B74, 0);
        Set861(&gHandlers861[32], (s32)0x48A61DBB, &Owner861::HF158A8, 0);
        Set861(&gHandlers861[33], (s32)0x6264170B, &Owner861::HF15958, 0);
        Set861(&gHandlers861[34], (s32)0x6E5593F5, &Owner861::HF159F4, 0);
        Set861(&gHandlers861[35], (s32)0x794804A6, &Owner861::HBD59A4, 0);
        Set861(&gHandlers861[36], (s32)0x9B5B6527, &Owner861::H732830, 0);
        Set861(&gHandlers861[37], (s32)0xB959AC59, &Owner861::H7AB740, 0);
        Set861(&gHandlers861[38], (s32)0xFE9D8848, &Owner861::HF15A90, 0);
        Set861(&gHandlers861[39], (s32)0x0DDE6A1C, &Owner861::HF15B64, 0);
        Set861(&gHandlers861[40], (s32)0xC6C01257, &Owner861::H79BE68, 0);
        Set861(&gHandlers861[41], (s32)0xD50CA56E, &Owner861::HF15C14, 0);
        Set861(&gHandlers861[42], (s32)0x3253974E, &Owner861::H6FDE6C, 0);
        Set861(&gHandlers861[43], (s32)0x551E7CA3, &Owner861::H7FAA20, 0);
        Set861(&gHandlers861[44], (s32)0x325ABCEF, &Owner861::H94658C, 0);
        Set861(&gHandlers861[45], (s32)0x1BF0C47D, &Owner861::HF15CEC, 0);
        Set861(&gHandlers861[46], (s32)0x51F7FFCD, &Owner861::H90EDD4, 0);
        Set861(&gHandlers861[47], (s32)0x18BA169D, &Owner861::H574C50, 0);
        Set861(&gHandlers861[48], (s32)0xE52F5558, &Owner861::H365E70, 0);
        Set861(&gHandlers861[49], (s32)0x73323704, &Owner861::HAF390C, 0);
        Set861(&gHandlers861[50], (s32)0x8FC3C786, &Owner861::HF15E20, 0);
        Set861(&gHandlers861[51], (s32)0xAF4EF6CF, &Owner861::HF15EF8, 0);
        Set861(&gHandlers861[52], (s32)0xB2FA3C6C, &Owner861::H5D26B8, 0);
        Set861(&gHandlers861[53], (s32)0x03E99516, &Owner861::H7F2D10, 0);
        Set861(&gHandlers861[54], (s32)0xBF6033B5, &Owner861::HF15FA8, 0);
        Set861(&gHandlers861[55], (s32)0x537D8AED, &Owner861::HF160A8, 0);
        Set861(&gHandlers861[56], (s32)0x21A59918, &Owner861::H77D984, 0);
        Set861(&gHandlers861[57], (s32)0xF3BE47E8, &Owner861::HF161A8, 0);
        Set861(&gHandlers861[58], (s32)0x134CE72D, &Owner861::HF16250, 0);
        Set861(&gHandlers861[59], (s32)0x163762FC, &Owner861::H7F2A60, 0);
        Set861(&gHandlers861[60], (s32)0x2871DEFB, &Owner861::HF16398, 0);
        Set861(&gHandlers861[61], (s32)0x75711301, &Owner861::H86C56C, 0);
        Set861(&gHandlers861[62], (s32)0xCFAA1DEA, &Owner861::HA85204, 0);
        Set861(&gHandlers861[63], (s32)0x0AB1DABF, &Owner861::HF16684, 0);
        Set861(&gHandlers861[64], (s32)0x9F618FA8, &Owner861::HBD5C80, 0);
        Set861(&gHandlers861[65], (s32)0xB5527A5D, &Owner861::HF167A4, 0);
        Set861(&gHandlers861[66], (s32)0xB5100D38, &Owner861::H8E00BC, 0);
        Set861(&gHandlers861[67], (s32)0x09D67293, &Owner861::HBD5D30, 0);
        Set861(&gHandlers861[68], (s32)0x80C82835, &Owner861::H65ED74, 0);
        Set861(&gHandlers861[69], (s32)0xDB4418DB, &Owner861::HF16854, 0);
        Set861(&gHandlers861[70], (s32)0x08729B8B, &Owner861::HBD5E14, 0);
        Set861(&gHandlers861[71], (s32)0x717971C6, &Owner861::HF1693C, 0);
            __cxa_guard_release((u64*)&gHandlersGuard861);
        }
    }
    if (!gHandlersSorted861) {
        SortHandlers861(gHandlers861, gHandlers861 + 72);
        gHandlersSorted861 = true;
    }
    return gHandlers861;
}

// std::lower_bound by key
[[gnu::always_inline]] inline Entry861* LowerBound861(Entry861* first, s64 n, s32 key) {
    while (n > 0) {
        s64 half = (u64)n >> 1;
        Entry861* mid = first + half;
        if (mid->mKey < key) {
            first = mid + 1;
            n = n - half - 1;
        } else {
            n = half;
        }
    }
    return first;
}

// the object the linked entities' parameters lead to, or null
[[gnu::always_inline]] inline Owner861* Next861(Owner861* cur, World861* world) {
    u32 h = cur->mLinked;
    if (h == 0xFFFFFFFF)
        return nullptr;
    Linked861* e = (Linked861*)world->mSlots[h & 0x1FFFF].mObject;
    if (!e || e->mId != h || (e->mFlags & 6) != 2 || e->GetTypeId() != 0x5453C979)
        return nullptr;
    u32 h2 = e->mNext;
    if (h2 == 0xFFFFFFFF)
        return nullptr;
    Linked2_861* e2 = (Linked2_861*)world->mSlots[h2 & 0x1FFFF].mObject;
    if (!e2 || e2->mId != h2 || (e2->mFlags & 6) != 2)
        return nullptr;
    if (!e2->mParams)
        return nullptr;
    u8* r = (u8*)FindParamLinked861(e2->mParams, (EntityWorld*)world);
    if (!r)
        return nullptr;
    return (Owner861*)(r + 0x280);
}

KeyedTaggedList861 Answer861(Owner861* self, EntityWorld* world, const KeyedTaggedList861* src)
    __asm__("fn_71008614DC");

// 0x71008614DC
KeyedTaggedList861 Answer861(Owner861* self, EntityWorld* world, const KeyedTaggedList861* src) {
    Owner861* cur = self;
    for (;;) {
        Entry861* table = Handlers861();
        s32 key = src->mKey;
        Entry861* e = LowerBound861(table, 72, key);
        bool missing = e == table + 72 || key < e->mKey;
        if (missing || !e->mFinal) {
            if (Owner861* next = Next861(cur, (World861*)world)) {
                cur = next;
                continue;
            }
            if (missing)
                break;
        }
        if (e->mHandler)
            return (cur->*e->mHandler)(world, key, src);
        break;
    }
    s32 key = src->mKey;
    Entry861* own = cur->mEntries;
    Entry861* end = own + cur->mCount;
    Delegate861 d;
    Entry861* it = cur->mCount ? LowerBound861(own, end - own, key) : end;
    if (it != end && !(key < it->mKey)) {
        d = it->mDelegate;
        if (d.mInline) {
            d.mObj = (Owner861*)&d;
            return (d.mObj->*d.mFn)(world, key, src);
        }
    } else {
        d.mObj = nullptr;
        d.mFn = nullptr;
        d.mInline = 0;
    }
    if (d.mObj || d.mFn)
        return (d.mObj->*d.mFn)(world, key, src);
    return *src;
}
