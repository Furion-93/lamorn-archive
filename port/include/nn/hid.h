#pragma once
#include "port/GameAbi.h"
// nn::hid replacement: keyboard, mouse (as touch screen) and SDL game controllers.
// Layouts that the decomp already declares (include/game/GameFlowInput.h) are kept byte for byte.
#include "nn/Common.h"

namespace nn::util {
template <int N, typename Tag>
struct BitFlagSet {
    uint32_t storage[(N + 31) / 32];
    bool Test(uint32_t mask) const { return (storage[0] & mask) != 0; }
};
}  // namespace nn::util

namespace nn::hid {

// ---- Npad ----------------------------------------------------------------------------------
typedef uint32_t NpadIdType;
namespace NpadId {
constexpr NpadIdType No1 = 0, No2 = 1, No3 = 2, No4 = 3, No5 = 4, No6 = 5, No7 = 6, No8 = 7;
constexpr NpadIdType Other = 0x10;
constexpr NpadIdType Handheld = 0x20;
}  // namespace NpadId

enum NpadStyleBit : uint32_t {
    NpadStyleFullKey = 1u << 0,
    NpadStyleHandheld = 1u << 1,
    NpadStyleJoyDual = 1u << 2,
    NpadStyleJoyLeft = 1u << 3,
    NpadStyleJoyRight = 1u << 4,
};
struct NpadStyleTag;
typedef util::BitFlagSet<32, NpadStyleTag> NpadStyleSet;

// NpadButton bit numbers
enum NpadButton : int {
    NpadButton_A = 0, NpadButton_B, NpadButton_X, NpadButton_Y,
    NpadButton_StickL, NpadButton_StickR, NpadButton_L, NpadButton_R,
    NpadButton_ZL, NpadButton_ZR, NpadButton_Plus, NpadButton_Minus,
    NpadButton_Left, NpadButton_Up, NpadButton_Right, NpadButton_Down,
    NpadButton_StickLLeft, NpadButton_StickLUp, NpadButton_StickLRight, NpadButton_StickLDown,
    NpadButton_StickRLeft, NpadButton_StickRUp, NpadButton_StickRRight, NpadButton_StickRDown,
    NpadButton_LeftSL, NpadButton_LeftSR, NpadButton_RightSL, NpadButton_RightSR,
};
struct NpadButtonSet {
    uint64_t bits;
};
struct AnalogStickState {
    int32_t x;
    int32_t y;
};
constexpr int32_t AnalogStickMax = 0x7FFF;
enum NpadAttribute : uint32_t {
    NpadAttribute_IsConnected = 1u << 0,
    NpadAttribute_IsWired = 1u << 1,
    NpadAttribute_IsLeftConnected = 1u << 2,
    NpadAttribute_IsLeftWired = 1u << 3,
    NpadAttribute_IsRightConnected = 1u << 4,
    NpadAttribute_IsRightWired = 1u << 5,
};
struct NpadAttributesSet {
    uint32_t bits;
};

struct NpadBaseState {
    int64_t samplingNumber;          // 0x00
    NpadButtonSet buttons;           // 0x08
    AnalogStickState analogStickL;   // 0x10
    AnalogStickState analogStickR;   // 0x18
    NpadAttributesSet attributes;    // 0x20
    uint32_t reserved;               // 0x24
};
static_assert(sizeof(NpadBaseState) == 0x28, "NpadBaseState size");
struct NpadFullKeyState : NpadBaseState {};
struct NpadHandheldState : NpadBaseState {};
struct NpadJoyDualState : NpadBaseState {};

enum NpadJoyHoldType : int64_t { NpadJoyHoldType_Vertical = 0, NpadJoyHoldType_Horizontal = 1 };

void InitializeNpad();
void SetSupportedNpadStyleSet(NpadStyleSet styles);
NpadStyleSet GetSupportedNpadStyleSet();
void SetSupportedNpadIdType(const NpadIdType* ids, size_t count);
void SetNpadJoyHoldType(NpadJoyHoldType type);
NpadStyleSet GetNpadStyleSet(const NpadIdType& id);
void GetNpadState(NpadFullKeyState* state, const NpadIdType& id);
void GetNpadState(NpadHandheldState* state, const NpadIdType& id);
void GetNpadState(NpadJoyDualState* state, const NpadIdType& id);
int GetNpadStates(NpadFullKeyState* states, int count, const NpadIdType& id);
int GetNpadStates(NpadHandheldState* states, int count, const NpadIdType& id);
int GetNpadStates(NpadJoyDualState* states, int count, const NpadIdType& id);

struct ControllerSupportArg;  // contents are not read
struct ControllerSupportResultInfo {
    int8_t playerCount;
    uint8_t reserved[3];
    uint32_t selectedId;
};
Result ShowControllerSupport(ControllerSupportResultInfo* out, const ControllerSupportArg& arg);

// ---- Motion sensor ------------------------------------------------------------------------
struct SixAxisSensorHandle {
    uint32_t mValue;
};
struct SixAxisSensorState {
    int64_t deltaTime;         // 0x00, ns
    int64_t samplingNumber;    // 0x08
    float acceleration[3];     // 0x10, g
    float angularVelocity[3];  // 0x1C, rotations per second
    float angle[3];            // 0x28, rotations
    float direction[3][3];     // 0x34, the axes of the controller
    uint32_t attributes;       // 0x58, 1 = connected
    uint32_t reserved;
};
static_assert(sizeof(SixAxisSensorState) == 0x60, "SixAxisSensorState size");
enum GyroscopeZeroDriftMode {
    GyroscopeZeroDriftMode_Loose,
    GyroscopeZeroDriftMode_Standard,
    GyroscopeZeroDriftMode_Tight,
};
int GetSixAxisSensorHandles(SixAxisSensorHandle* out, int count, const NpadIdType& id, NpadStyleSet style);
void StartSixAxisSensor(const SixAxisSensorHandle& handle);
void GetSixAxisSensorState(SixAxisSensorState* out, const SixAxisSensorHandle& handle);
bool IsSixAxisSensorAtRest(const SixAxisSensorHandle& handle);
void SetGyroscopeZeroDriftMode(const SixAxisSensorHandle& handle, const GyroscopeZeroDriftMode& mode);

// ---- Touch screen (mouse) -----------------------------------------------------------------
struct TouchState {
    uint64_t deltaTime;    // 0x00
    uint32_t attributes;   // 0x08
    int32_t fingerId;      // 0x0C
    int32_t x;             // 0x10, 0..1279
    int32_t y;             // 0x14, 0..719
    int32_t diameterX;     // 0x18
    int32_t diameterY;     // 0x1C
    int32_t rotationAngle; // 0x20
    uint32_t reserved;     // 0x24
};
static_assert(sizeof(TouchState) == 0x28, "TouchState size");
template <size_t N>
struct TouchScreenState {
    int64_t samplingNumber;  // 0x00
    int32_t count;           // 0x08
    uint32_t reserved;       // 0x0C
    TouchState touches[N];   // 0x10
};
void InitializeTouchScreen();
template <size_t N>
void GetTouchScreenState(TouchScreenState<N>* state);
template <size_t N>
int GetTouchScreenStates(TouchScreenState<N>* states, int count);

// ---- Vibration ----------------------------------------------------------------------------
struct VibrationDeviceHandle {
    uint32_t mValue;
};
struct VibrationValue {
    float amplitudeLow;
    float frequencyLow;
    float amplitudeHigh;
    float frequencyHigh;
    static VibrationValue Make() { return VibrationValue{0.0f, 160.0f, 0.0f, 320.0f}; }
};
struct VibrationDeviceInfo {
    uint32_t deviceType;
    uint32_t position;
};

int GetVibrationDeviceHandles(VibrationDeviceHandle* handles, int count, const NpadIdType& id, NpadStyleSet style);
void InitializeVibrationDevice(const VibrationDeviceHandle& handle);
void GetVibrationDeviceInfo(VibrationDeviceInfo* info, const VibrationDeviceHandle& handle);
void SendVibrationValue(const VibrationDeviceHandle& handle, const VibrationValue& value);
void GetActualVibrationValue(VibrationValue* value, const VibrationDeviceHandle& handle);

enum VibrationMixMode : int32_t {
    VibrationMixMode_None,
    VibrationMixMode_MaxAmplitude,
    VibrationMixMode_AmplitudeSum,
    VibrationMixMode_AmplitudeMultiply,
};
struct VibrationModulation {
    float gainLow, pitchLow, gainHigh, pitchHigh;
    static VibrationModulation Make() { return VibrationModulation{1.0f, 1.0f, 1.0f, 1.0f}; }
};
struct VibrationFileInfo {
    uint32_t metaDataSize;
    uint16_t formatId;
    uint16_t samplingRate;  // 0x06
    uint32_t dataSize;
    int32_t sampleLength;   // 0x0C
    int32_t isLoop;
    int32_t loopStart, loopEnd, loopInterval;
};
static_assert(sizeof(VibrationFileInfo) == 0x20, "VibrationFileInfo size");

// Vibration node graph (sizes as declared in the decomp's GameFlowInput.h).
class VibrationNode {
public:
    MP4_GAME_OBJECT
    VibrationNode();
    virtual ~VibrationNode() MP4_GAME_CALL;
    static void Update();  // called by the game's vibration thread every DefaultVibrationSampleInterval
    static const TimeSpan DefaultVibrationSampleInterval;  // 5 ms
    VibrationValue GetCurrentVibration() const { return mValue; }

protected:
    friend struct VibrationGraph;
    virtual void OnUpdate(VibrationValue*) MP4_GAME_CALL {}  // one tick; the value is the mix of the inputs
    virtual VibrationMixMode MixMode() const MP4_GAME_CALL { return VibrationMixMode_MaxAmplitude; }
    VibrationValue mValue;  // 0x08
    uint64_t mTick;         // 0x18
};

class VibrationWriter : public VibrationNode {
public:
    VibrationWriter();
    ~VibrationWriter() MP4_GAME_CALL;
    void Write(const VibrationValue& value);

private:
    MP4_GAME_CALL void OnUpdate(VibrationValue* value) override;
    VibrationValue mWritten;  // 0x20
    [[maybe_unused]] uint8_t reserved[0x10] = {};
};

class VibrationMixer : public VibrationNode {
public:
    VibrationMixer();
    ~VibrationMixer() MP4_GAME_CALL;
    void SetMixMode(const VibrationMixMode& mode);
    VibrationMixMode GetMixMode() const { return mMode; }

private:
    MP4_GAME_CALL VibrationMixMode MixMode() const override { return mMode; }
    VibrationMixMode mMode;  // 0x20
    [[maybe_unused]] uint8_t reserved[0x24] = {};
};

class VibrationTarget : public VibrationNode {
public:
    VibrationTarget();
    explicit VibrationTarget(const VibrationDeviceHandle& handle);
    ~VibrationTarget() MP4_GAME_CALL;
    void SetVibrationDeviceHandle(const VibrationDeviceHandle& handle);
    void UnsetVibrationDeviceHandle();

private:
    MP4_GAME_CALL void OnUpdate(VibrationValue* value) override;
    VibrationDeviceHandle mHandle;  // 0x20
    bool mHasHandle;                // 0x24
    [[maybe_unused]] uint8_t reserved[0x28] = {};
};

class VibrationPlayer : public VibrationNode {
public:
    VibrationPlayer();
    ~VibrationPlayer() MP4_GAME_CALL;
    Result Load(const void* data, size_t size);  // BNVIB; the data stays with the caller
    void Unload();
    void Play();
    void Stop();
    bool IsPlaying() const;
    void SetLoop(bool loop);
    int GetCurrentPosition() const;
    VibrationFileInfo GetFileInfo() const;

private:
    MP4_GAME_CALL void OnUpdate(VibrationValue* value) override;
    const uint8_t* mSamples;
    VibrationFileInfo mInfo;
    int32_t mPosition;
    bool mPlaying, mLoop;
    [[maybe_unused]] uint8_t reserved[0x80] = {};
};

class VibrationNodeConnection {
public:
    VibrationNodeConnection();
    VibrationNodeConnection(VibrationNode* source, VibrationNode* destination);
    ~VibrationNodeConnection();
    bool Connect(VibrationNode* source, VibrationNode* destination);
    void Disconnect();
    bool IsConnected() const;
    void SetModulation(const VibrationModulation& modulation);
    VibrationModulation GetModulation() const { return mModulation; }
    VibrationNode* GetSource() const { return mSource; }
    VibrationNode* GetDestination() const { return mDestination; }

private:
    friend struct VibrationGraph;
    friend class VibrationNode;
    VibrationNode* mSource;           // 0x00
    VibrationNode* mDestination;      // 0x08
    VibrationModulation mModulation;  // 0x10
    [[maybe_unused]] uint8_t reserved[0x18] = {};
};

static_assert(sizeof(VibrationWriter) == 0x40, "VibrationWriter size");
static_assert(sizeof(VibrationMixer) == 0x48, "VibrationMixer size");
static_assert(sizeof(VibrationTarget) == 0x50, "VibrationTarget size");
static_assert(sizeof(VibrationPlayer) == 0xD0, "VibrationPlayer size");
static_assert(sizeof(VibrationNodeConnection) == 0x38, "VibrationNodeConnection size");

}  // namespace nn::hid
