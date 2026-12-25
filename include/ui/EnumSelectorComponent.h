#pragma once
// CEnumSelectorComponent (component type 0x5445f685, vtable 0x71017DD818): one selected value out of a list, for
// example the choices of a row in the options menu. Messages select a value by its index or step to the next or
// previous one; a change fires connections for the old and for the new index. The property meanings are documented in
// tools/assets/known/props_s*.tsv, the messages in msgs_s*.tsv; names are guesses.
#include "ui/ValueComponent.h"
#include "util/RBTree.h"
#include "util/String.h"

// one choice as the properties and the payload of kMsgAddValue / kMsgReplaceValue hold it
struct EnumValueProps {
    const char* mName;  // 0x00
    u8 _08[0x10];
    s32 mIndex;         // 0x18
    s32 mValue;         // 0x1C
};
SIZE_ASSERT(EnumValueProps, 0x20);

struct EnumSelectorProps {
    void* vtable;
    u8 _08[0x10];
    s32 mNumValues;           // 0x18
    EnumValueProps* mValues;  // 0x20, property 077b209e
    u32 mPreviousAction;      // 0x28, property c8db76ee, input action
    u8 _2C[0x10];
    u32 mNextAction;          // 0x3C, property 34a273c4, input action
    u8 _40[0x10];
    bool mReportOnActivate;    // 0x50, property a5cb80ef
    bool mReportOnDeactivate;  // 0x51, property 18ea6854
};

void ReleaseString(String* string) __asm__("_Z16ReleaseBuf5B5E00P15BufHolder5B5E00");  // 0x71005B5E00

struct EnumValue {
    ~EnumValue() { ReleaseString(&Name()); }  // out of line in the original, hence the name without a String member
    String& Name() { return *(String*)&mName; }

    const char* mName;          // 0x00
    StringBuffer* mNameBuffer;  // 0x08
    size_t mNameLength;         // 0x10
    s32 mIndex;                 // 0x18
    s32 mValue;                 // 0x1C, what the choice stands for; conditions compare with it
};
SIZE_ASSERT(EnumValue, 0x20);

EnumValue MakeEnumValue(const EnumValueProps& props);  // 0x71005B5E2C

// the values by their index; a node has the index at +0x1C and the EnumValue at +0x24
struct EnumValueMap {
    struct Iter {
        RBNode* mNode;  // null: the end
        RBTreeAnchor* mTree;
    };

    // whether there is a value with that index
    [[gnu::always_inline]] bool Contains(s32 index) const {
        // addresses as numbers: with pointers clang selects the offset of the child, the original its address
        u64 found = 0;
        for (u64 node = (u64)mTree.root; node;) {
            s32 key = KeyOf((const RBNode*)node);
            u64 right = node + 8;
            found = key < index ? found : node;
            node = *(const u64*)(key < index ? right : node);
        }
        return found && KeyOf((const RBNode*)found) <= index;
    }
    static s32 KeyOf(const RBNode* node) { return *(const s32*)((const u8*)node + 0x1C); }
    static EnumValue& ValueOf(RBNode* node) { return *(EnumValue*)((u8*)node + 0x24); }

    Iter Find(s32 index) __asm__("Fn_710102958C");              // 0x710102958C
    Iter FindAgain(s32 index) __asm__("_ZN10Tree77D2604FindEi");  // 0x710077D260, a second copy of Find
    EnumValue& GetOrAdd(const s32& index) __asm__("Fn_71010294A4");  // 0x71010294A4
    void Erase(s32 index) __asm__("Fn_71010295D8");               // 0x71010295D8
    [[gnu::always_inline]] void Clear();

    u32 _00;
    s32 mCount;          // 0x04
    RBTreeAnchor mTree;  // 0x08
};
SIZE_ASSERT(EnumValueMap, 0x20);

void DestroyComponent(CEntityComponent* self) __asm__("Fn_71002ED5C4");  // 0x71002ED5C4

// the original calls the base destructor here instead of inlining it
template <>
[[gnu::always_inline]] inline TPropsComponent<EnumSelectorProps>::~TPropsComponent() {
    DestroyComponent(this);
}

class CEnumSelectorComponent : public TPropsComponent<EnumSelectorProps> {
public:
    enum : s32 {
        kMsgSetIndex = 0x1B82E133,               // to the int in the payload
        kMsgSetIndex2 = 0x2C1D8CE7,              // the same
        kMsgSetIndexFloat = (s32)0x9CB09606,     // to the float in the payload, rounded
        kMsgSelectNext = 0x068B2AA3,
        kMsgSelectPrevious = 0x667FE4E4,
        kMsgSelectLowest = (s32)0xCF5497E4,      // the value with the lowest index
        kMsgReset = 0x1A7A5EBE,                  // removes all values
        kMsgAddValue = 0x439023C1,               // the payload, unless there is one with its index
        kMsgReplaceValue = (s32)0xBB04344B,      // the one with the payload's index
        kMsgRemoveValue = (s32)0xB3521A39,       // the one with the index in the payload
        kMsgReportIndex = (s32)0x936FEC05,       // only fires kStateCurrentIndex
    };
    enum : u32 {
        kStateChanged = 0xABFA7BB8,
        kStateSelectedNext = 0x5E633F7D,
        kStateSelectedPrevious = 0x00B928BC,
        // only connections whose filter is the index
        kStateIndexSelected = 0x498DC190,
        kStateIndexLeft = 0xFC7AAF70,
        kStateCurrentIndex = 0xDEF807B8,
    };
    static constexpr u32 kFilterIndex = 0x0CEAE520;  // the filter property that holds an index

    ~CEnumSelectorComponent();                            // 0x71007ED050
    u32 GetType() const;                                  // 0x71010296A0
    u32 GetClassType() const;                             // 0x71010296AC
    void Activate(StateContext* ctx);                     // 0x71005B5CC8, vtable slot 4
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x71009204A0, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x7100C4DC48, vtable slot 7

    // returns whether the index has changed
    bool SetIndex(StateContext* ctx, s32 index, bool fire);  // 0x7100920748
    // step in the order of the indices, from the last to the first and back
    bool SelectNext(StateContext* ctx, bool fire);           // 0x7100920AE4
    bool SelectPrevious(StateContext* ctx, bool fire);       // 0x7100920C0C
    void SelectLowest(StateContext* ctx);                    // 0x7100920CA8
    void FireIndexSelected(StateContext* ctx, s32 index);    // 0x7100920808
    void FireIndexLeft(StateContext* ctx, s32 index);        // 0x7100920954
    void ReportIndex(StateContext* ctx);                     // 0x7100920D5C
    void AddValue(const EnumValueProps& value);              // 0x71005B5D30
    void ReplaceValue(const EnumValueProps& value);          // 0x7100920B78
    void RemoveValue(s32 index);                             // 0x7100920AA0

    // of the selected value; 0 and "" without one
    s32 GetSelectedValue();    // 0x710038BABC
    String GetSelectedName();  // 0x710077D1C0

    // mValues, for a call after Contains: written so the address is computed there and not before the search
    EnumValueMap* Values() { return (EnumValueMap*)((u64)this + 0x38); }

    EnumValueMap mValues;  // 0x38
    s32 mIndex;            // 0x58, of the selected value; -1 for none
};
OFFSET_ASSERT(CEnumSelectorComponent, mValues, 0x38);
OFFSET_ASSERT(CEnumSelectorComponent, mIndex, 0x58);
