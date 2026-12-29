// The component kTypeLiquidContact, with a sorted map whose first nodes are kept inside. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kLiquidContactComponentVtable[] __asm__("g_71017DBA00");  // 0x71017DBA00
void OnSignal() __asm__("Fn_7100C46B94");                            // 0x7100C46B94

struct LiquidContactComponentProps {
    u8 _00[0x64];
    bool mUnk64;  // 0x64
};

struct NodeMap {
    struct Node {
        Node* mNext;  // of the free ones
        u8 mData[0x20];
    };
    // the end of the map, which also has its root
    struct End {
        void* mLeft;
        void* mRight;
    };

    [[gnu::always_inline]] NodeMap() {
        mFree = &mNodes[0];
        memset(mUnk00, 0, sizeof(mUnk00));
        mUnk20 = &mFree;
        for (int i = 0; i < 8; i++)
            mNodes[i].mNext = &mNodes[i + 1];
        mNodes[8].mNext = nullptr;
        mEnd.mLeft = &mEnd;
        mCount = 0;
        mLast = &mEnd;
        mEnd.mRight = &mEnd;
        mUnk28 = &mFree;
        memset(mUnk1E8, 0, sizeof(mUnk1E8));
        mUnk220 = 0;
        mFirst = &mEnd;
    }

    u64 mUnk00[4];
    Node** mUnk20;
    Node** mUnk28;
    End* mFirst;  // 0x30
    End* mLast;   // 0x38
    End mEnd;     // 0x40
    s32 mCount;   // 0x50
    Node* mFree;  // 0x58
    u8 _60[0x20];
    Node mNodes[9];  // 0x80
    u64 mUnk1E8[7];  // 0x1E8
    s32 mUnk220;     // 0x220
};

struct alignas(64) LiquidContactComponent : Component {
    LiquidContactComponent(ComponentCreateDesc* desc)
        : Component(desc, kLiquidContactComponentVtable),
          mListener(this, OnSignal),
          mUnk2B0(Props<LiquidContactComponentProps>()->mUnk64) {}

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;  // 0x040
    NodeMap mMap;                 // 0x080
    NodeMap* mUsedMap = &mMap;    // 0x2A8
    bool mUnk2B0;                 // 0x2B0
};
SIZE_ASSERT(LiquidContactComponent, 0x2C0);

LiquidContactComponent* CreateLiquidContactComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBDAD0P19ComponentCreateDesc");

// 0x7100BBDAD0
LiquidContactComponent* CreateLiquidContactComponent(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(LiquidContactComponent));  // count 100000 // inline ComponentAlloc
    return new (where) LiquidContactComponent(desc);  // count 100000
}
