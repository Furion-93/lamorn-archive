// Reads one of the three NavReach of a navigation mesh ('PATH', Fn_71003D1C44): after a number that is not used
// come the numbers of its sets, -1 where there is none. The table that knows what can be reached from where follows
// only when there is a set; it comes in two forms, 'CCAD' and 'CCAT' (what the letters stand for is not known).
// Names are guesses.
#include "game/PropertyStream.h"
#include "world/NavMesh.h"

void* operator new(size_t size, const char* tag, void* heap);

static constexpr size_t kReachTableCcadSize = 0x30;

// returned through memory (x8) like a smart pointer
struct NewReachTable {
    NewReachTable(const NewReachTable&);
    NavReach::Table* mTable;
};

void ReadSets(NavReach* reach, CInputStream& in) __asm__("Fn_71003D4A70");  // 0x71003D4A70, fills mSets
void ConstructReachTableCcad(NavReach::Table* table,
                             CInputStream& in) __asm__("_Z10Init3D4C4CP9Obj3D4C4CPh");  // 0x71003D4C4C
NewReachTable MakeReachTableCcat(CInputStream& in) __asm__("Fn_71003D4C00");              // 0x71003D4C00
u32 ReadLongOutOfLine(CInputStream& in) __asm__("fn_71001024D4");                         // 0x71001024D4

[[gnu::always_inline]] static inline bool HasAnySet(const NavReach* reach) {
    for (u32 i = 0; i < (u32)reach->mSetCount; i++) {  // count 10000
        if (reach->mSets[i] >= 0)  // count 10000
            return true;
    }
    return false;
}

[[gnu::always_inline]] static inline void SetTable(NavReach* reach, NavReach::Table* table) {
    NavReach::Table* old = reach->mTable;
    if (old != table) {
        reach->mTable = table;
        if (old)
            delete old;  // count 1000
    }
}

void ReadNavReach(NavReach* reach, CInputStream& in) __asm__("fn_71003D48E4");

// M: block order of the tag paths and the swap after a buffered read (csel instead of a branch);
// Status M: REAL-EQUAL on hand-made states (tools/synth/LoadTagged3D48E4.py, --no-step-in), 97 % covered;
// ids > 0, a wrong 'CCAD' tag and a missing delete of the old part are caught (DIFFERENT).
// 0x71003D48E4
void ReadNavReach(NavReach* reach, CInputStream& in) {  // hot
    reach->mSetCount = 0;
    reach->mSetCapacity = 0;
    reach->mSets = nullptr;
    reach->mTable = nullptr;
    in.ReadLongInline();  // inline ReadLongInline
    ReadSets(reach, in);
    if (!HasAnySet(reach))
        return;
    u32 tag;
    if (in.mNativeOrder != 0)
        tag = ReadLongSwapLoaded(in);  // inline ReadLongSwapLoaded
    else
        tag = __builtin_bswap32(ReadLongOutOfLine(in));  // cold
    if (tag == 'CCAD') {
        NavReach::Table* table = (NavReach::Table*)operator new(kReachTableCcadSize, "NA(0)", nullptr);
        ConstructReachTableCcad(table, in);
        SetTable(reach, table);
    } else if (tag == 'CCAT') {
        SetTable(reach, MakeReachTableCcat(in).mTable);
    }
}
