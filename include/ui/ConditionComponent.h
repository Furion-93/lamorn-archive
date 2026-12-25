#pragma once
// CConditionComponent (component type 0xabbcfc6a, vtable 0x71017D9C10): up to four terms that each compare two
// operands, joined by AND or OR from left to right. On kMsgEvaluate it fires whether the result is true or false.
// The property meanings are documented in tools/assets/known/props_s*.tsv; names are guesses.
#include "game/GameVariables.h"
#include "ui/ValueComponent.h"

// the id of a scene counter, a GUID
struct SceneCounterId {
    u32 mData[4];
};

// how a term joins the result of those before it (enum 07dbad20)
enum ConditionJoin : u32 {
    kJoinUnused = 0,  // the term is skipped
    kJoinAnd = 1,
    kJoinOr = 2,
};

// enum 4f8c21de; 6 and 7 exist in the data, too, and are always false
enum ConditionOperator : u32 {
    kEqual = 0,
    kNotEqual = 1,
    kGreater = 2,
    kLess = 3,
    kGreaterOrEqual = 4,
    kLessOrEqual = 5,
};

// where an operand comes from (enum d3802722 / 02c55115)
enum OperandSource : u32 {
    kSourceVariable = 0,         // the value of mVariable
    kSourceVariableMax = 1,      // its maximum
    kSourceVariablePercent = 2,  // the value in percent of the maximum
    kSourceInt = 3,
    kSourceFloat = 4,
    kSourceCounterA = 5,
    kSourceCounterB = 6,
    kSourceFlag = 7,
    kSourceLinked = 8,           // 8 to 11: the value of a linked component, one source for each kind of link
    kNumLinkedSources = 4,
};

// a value as a number; without a value (mValid false) every comparison is false
struct OperandValue {
    f64 mValue;
    u8 mValid;  // 0 or 1, tested as a byte
};

// a term as the properties hold it
struct ConditionTerm {
    GameVariableRef mVariable;  // 0x00, property 450ee97e
    SceneCounterId mCounterA;   // 0x14, property 996cc25b
    SceneCounterId mCounterB;   // 0x24, property e1b83550
    ConditionJoin mJoin;        // 0x34, property 07dbad20
    OperandSource mSourceA;     // 0x38, property d3802722
    ConditionOperator mOperator;  // 0x3C, property 4f8c21de
    OperandSource mSourceB;     // 0x40, property 02c55115
    s32 mInt;                   // 0x44, property 47c63b1d
    f32 mFloat;                 // 0x48, property f3a92555
    u32 mFlag;                  // 0x4C, property 1a97faff
};
SIZE_ASSERT(ConditionTerm, 0x50);

struct ConditionProps {
    static constexpr s32 kNumTerms = 4;

    void* vtable;
    ConditionTerm mTerms[kNumTerms];  // 0x08, properties c2e39c54, 052eb2fa, 2292940a and 67249679
    bool mEvaluateOnActivate;         // 0x148, property 3ffe7883
};
OFFSET_ASSERT(ConditionProps, mEvaluateOnActivate, 0x148);

// a term ready to be evaluated, with the components its operands are linked to
struct ConditionClause {
    // 0x710038B22C; self: the component whose scene has the counters
    bool Evaluate(StateContext* ctx, CEntityComponent* self) const;
    // 0x710038B33C; linked: handle of the component for the sources from kSourceLinked on
    OperandValue GetOperand(StateContext* ctx, CEntityComponent* self, u32 source, u32 linked) const;

    ConditionJoin mJoin;          // 0x00
    GameVariableRef mVariable;    // 0x04
    ConditionOperator mOperator;  // 0x18
    OperandSource mSourceA;       // 0x1C
    OperandSource mSourceB;       // 0x20
    s32 mInt;                     // 0x24
    f32 mFloat;                   // 0x28
    SceneCounterId mCounterA;     // 0x2C
    SceneCounterId mCounterB;     // 0x3C
    u32 mFlag;                    // 0x4C
    u32 mLinkedA;                 // 0x50, handle of the component mSourceA reads, -1: none
    u32 mLinkedB;                 // 0x54
};
SIZE_ASSERT(ConditionClause, 0x58);
OFFSET_ASSERT(ConditionClause, mCounterB, 0x3C);

class CConditionComponent : public TPropsComponent<ConditionProps> {
public:
    enum : s32 {
        kMsgEvaluate = 0x03B88408,
    };
    // the kinds of links, for the sources from kSourceLinked on
    enum : u32 {
        kLinkOperand0 = 0x769678FB,
        kLinkOperand1 = 0xB522324A,
        kLinkOperand2 = 0x96A6D411,
        kLinkOperand3 = 0x9A5B6544,
    };

    u32 GetType() const;                                  // 0x7101005578
    u32 GetClassType() const;                             // 0x7101005584
    void Activate(StateContext* ctx);                     // 0x71009D789C, vtable slot 4
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x710038AF64, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x7101005574, vtable slot 7, empty

    void Evaluate(StateContext* ctx, SenderInfo* sender);  // 0x71009D7F14, fires the result in the name of sender

    s32 mNumClauses;                                      // 0x38
    ConditionClause mClauses[ConditionProps::kNumTerms];  // 0x3C
    bool mEvaluateOnActivate;                             // 0x19C

private:
    u32 GetResultState(StateContext* ctx);
    void AddClause(const ConditionTerm& term);
    u32 FindOperand(StateContext* ctx, u32 link);
};
OFFSET_ASSERT(CConditionComponent, mClauses, 0x3C);
OFFSET_ASSERT(CConditionComponent, mEvaluateOnActivate, 0x19C);
