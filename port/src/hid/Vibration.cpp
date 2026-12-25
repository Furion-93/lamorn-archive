// Vibration devices and the node graph. Each Update() pulls one value per node from its sources through
// the connections; targets send theirs to the controller's rumble motors.
#include "nn/hid.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <mutex>
#include <vector>

#include "HidDevices.h"

namespace nn::hid {

namespace {
std::recursive_mutex gLock;
std::vector<VibrationNode*> gNodes;
std::vector<VibrationNodeConnection*> gConnections;
uint64_t gTick;
VibrationValue gActual[port::kPadCount][2];  // per pad: left / right device

// handle: bit 0 device (0 left, 1 right), bits 8..15 npad id, bits 16.. style
int PadOfHandle(const VibrationDeviceHandle& handle) { return port::PadOfNpadId(handle.mValue >> 8 & 0xFF); }

void AddNode(VibrationNode* n) {  // finished objects only, so Update never sees half of one
    std::lock_guard lock(gLock);
    gNodes.push_back(n);
}
void RemoveNode(VibrationNode* n) {
    std::lock_guard lock(gLock);
    std::erase(gNodes, n);
}
}  // namespace

// ---- devices ----

int GetVibrationDeviceHandles(VibrationDeviceHandle* handles, int count, const NpadIdType& id, NpadStyleSet style) {
    int n = std::min(count, 2);
    for (int i = 0; i < n; i++) handles[i].mValue = style.storage[0] << 16 | (id & 0xFF) << 8 | (uint32_t)i;
    return n;
}

void InitializeVibrationDevice(const VibrationDeviceHandle&) {}

void GetVibrationDeviceInfo(VibrationDeviceInfo* info, const VibrationDeviceHandle& handle) {
    info->deviceType = 1;  // linear resonant actuator
    info->position = handle.mValue & 1;
}

void SendVibrationValue(const VibrationDeviceHandle& handle, const VibrationValue& value) {
    std::lock_guard lock(gLock);
    int pad = PadOfHandle(handle);  // the style does not matter: the game keeps the JoyDual devices
    if (pad < 0) return;
    VibrationValue* v = gActual[pad];
    v[handle.mValue & 1] = value;
    port::RumblePad(pad, std::max(v[0].amplitudeLow, v[1].amplitudeLow), std::max(v[0].amplitudeHigh, v[1].amplitudeHigh));
}

void GetActualVibrationValue(VibrationValue* value, const VibrationDeviceHandle& handle) {
    std::lock_guard lock(gLock);
    int pad = PadOfHandle(handle);
    *value = pad < 0 ? VibrationValue::Make() : gActual[pad][handle.mValue & 1];
}

// ---- nodes ----

const TimeSpan VibrationNode::DefaultVibrationSampleInterval = TimeSpan::FromMilliSeconds(5);

VibrationNode::VibrationNode() : mValue(VibrationValue::Make()), mTick(0) {}

VibrationNode::~VibrationNode() {
    std::lock_guard lock(gLock);
    for (size_t i = gConnections.size(); i-- > 0;)
        if (gConnections[i]->mSource == this || gConnections[i]->mDestination == this) gConnections[i]->Disconnect();
}

// Combines everything connected into a node, each input modulated by its connection.
struct VibrationGraph {
    static VibrationValue Pull(VibrationNode* node) {
        if (node->mTick == gTick) return node->mValue;
        node->mTick = gTick;  // set first: a loop in the graph uses the old value
        VibrationValue out = VibrationValue::Make();
        bool any = false;
        for (VibrationNodeConnection* c : gConnections) {
            if (c->mDestination != node) continue;
            VibrationValue v = Pull(c->mSource);
            const VibrationModulation& m = c->mModulation;
            v = {v.amplitudeLow * m.gainLow, v.frequencyLow * m.pitchLow, v.amplitudeHigh * m.gainHigh,
                 v.frequencyHigh * m.pitchHigh};
            if (!any) out = v;
            else Mix(&out, v, node->MixMode());
            any = true;
        }
        node->OnUpdate(&out);
        out.amplitudeLow = std::clamp(out.amplitudeLow, 0.0f, 1.0f);
        out.amplitudeHigh = std::clamp(out.amplitudeHigh, 0.0f, 1.0f);
        node->mValue = out;
        return out;
    }

    static void Mix(VibrationValue* out, const VibrationValue& in, VibrationMixMode mode) {
        switch (mode) {
        case VibrationMixMode_AmplitudeSum:
            out->amplitudeLow += in.amplitudeLow;
            out->amplitudeHigh += in.amplitudeHigh;
            break;
        case VibrationMixMode_AmplitudeMultiply:
            out->amplitudeLow *= in.amplitudeLow;
            out->amplitudeHigh *= in.amplitudeHigh;
            break;
        case VibrationMixMode_None:
            break;  // the first input wins
        default:  // MaxAmplitude: per band, the stronger input with its frequency
            if (in.amplitudeLow > out->amplitudeLow) {
                out->amplitudeLow = in.amplitudeLow;
                out->frequencyLow = in.frequencyLow;
            }
            if (in.amplitudeHigh > out->amplitudeHigh) {
                out->amplitudeHigh = in.amplitudeHigh;
                out->frequencyHigh = in.frequencyHigh;
            }
            break;
        }
    }
};

void VibrationNode::Update() {
    std::lock_guard lock(gLock);
    ++gTick;
    for (VibrationNode* n : gNodes) VibrationGraph::Pull(n);  // players nobody listens to advance too
}

VibrationWriter::VibrationWriter() : mWritten(VibrationValue::Make()) { AddNode(this); }
VibrationWriter::~VibrationWriter() { RemoveNode(this); }
void VibrationWriter::Write(const VibrationValue& value) {
    std::lock_guard lock(gLock);
    mWritten = value;
}
void VibrationWriter::OnUpdate(VibrationValue* value) { *value = mWritten; }

VibrationMixer::VibrationMixer() : mMode(VibrationMixMode_MaxAmplitude) { AddNode(this); }
VibrationMixer::~VibrationMixer() { RemoveNode(this); }
void VibrationMixer::SetMixMode(const VibrationMixMode& mode) {
    std::lock_guard lock(gLock);
    mMode = mode;
}

VibrationTarget::VibrationTarget() : mHandle{0}, mHasHandle(false) { AddNode(this); }
VibrationTarget::VibrationTarget(const VibrationDeviceHandle& handle) : mHandle(handle), mHasHandle(true) {
    AddNode(this);
}
VibrationTarget::~VibrationTarget() { RemoveNode(this); }
void VibrationTarget::SetVibrationDeviceHandle(const VibrationDeviceHandle& handle) {
    std::lock_guard lock(gLock);
    mHandle = handle;
    mHasHandle = true;
}
void VibrationTarget::UnsetVibrationDeviceHandle() {
    std::lock_guard lock(gLock);
    mHasHandle = false;
}
void VibrationTarget::OnUpdate(VibrationValue* value) {
    if (mHasHandle) SendVibrationValue(mHandle, *value);
}

// ---- connections ----

VibrationNodeConnection::VibrationNodeConnection()
    : mSource(nullptr), mDestination(nullptr), mModulation(VibrationModulation::Make()) {}
VibrationNodeConnection::VibrationNodeConnection(VibrationNode* source, VibrationNode* destination)
    : VibrationNodeConnection() {
    Connect(source, destination);
}
VibrationNodeConnection::~VibrationNodeConnection() { Disconnect(); }

bool VibrationNodeConnection::Connect(VibrationNode* source, VibrationNode* destination) {
    std::lock_guard lock(gLock);
    if (mSource || !source || !destination || source == destination) return false;
    mSource = source;
    mDestination = destination;
    gConnections.push_back(this);
    return true;
}
void VibrationNodeConnection::Disconnect() {
    std::lock_guard lock(gLock);
    std::erase(gConnections, this);
    mSource = mDestination = nullptr;
}
bool VibrationNodeConnection::IsConnected() const { return mSource != nullptr; }
void VibrationNodeConnection::SetModulation(const VibrationModulation& modulation) {
    std::lock_guard lock(gLock);
    mModulation = modulation;
}

// ---- player ----

VibrationPlayer::VibrationPlayer() : mSamples(nullptr), mInfo{}, mPosition(0), mPlaying(false), mLoop(false) {
    AddNode(this);
}
VibrationPlayer::~VibrationPlayer() { RemoveNode(this); }

// BNVIB: u32 size of the meta data, u16 format 3, u16 rate, [loop start, loop end, [interval]], u32 data
// size, then 4 bytes per sample: low amplitude, low frequency, high amplitude, high frequency
Result VibrationPlayer::Load(const void* data, size_t size) {
    std::lock_guard lock(gLock);
    Unload();
    const uint8_t* p = (const uint8_t*)data;
    auto u32At = [&](size_t o) {
        uint32_t v;
        std::memcpy(&v, p + o, 4);
        return v;
    };
    constexpr Result bad = MakeResult(202, 1);
    if (size < 12) return bad;
    VibrationFileInfo info = {};
    info.metaDataSize = u32At(0);
    std::memcpy(&info.formatId, p + 4, 2);
    std::memcpy(&info.samplingRate, p + 6, 2);
    uint32_t meta = info.metaDataSize;
    if (info.formatId != 3 || info.samplingRate == 0 || meta < 4 || meta > 0x10 || meta % 4 || size < meta + 8ull)
        return bad;
    if (meta >= 0xC) {
        info.isLoop = 1;
        info.loopStart = (int32_t)u32At(8);
        info.loopEnd = (int32_t)u32At(12);
    }
    if (meta >= 0x10) info.loopInterval = (int32_t)u32At(16);
    info.dataSize = u32At(4 + meta);
    if (info.dataSize > size - 8 - meta) return bad;
    info.sampleLength = (int32_t)(info.dataSize / 4);
    if (info.isLoop && (info.loopStart < 0 || info.loopEnd > info.sampleLength || info.loopStart >= info.loopEnd))
        return bad;
    mInfo = info;
    mSamples = p + 8 + meta;
    mLoop = info.isLoop != 0;
    return ResultSuccess();
}
void VibrationPlayer::Unload() {
    std::lock_guard lock(gLock);
    mSamples = nullptr;
    mInfo = {};
    mPosition = 0;
    mPlaying = false;
}
void VibrationPlayer::Play() {
    std::lock_guard lock(gLock);
    mPosition = 0;
    mPlaying = mSamples != nullptr;
}
void VibrationPlayer::Stop() {
    std::lock_guard lock(gLock);
    mPosition = 0;
    mPlaying = false;
}
bool VibrationPlayer::IsPlaying() const { return mPlaying; }
void VibrationPlayer::SetLoop(bool loop) { mLoop = loop; }
int VibrationPlayer::GetCurrentPosition() const { return mPosition; }
VibrationFileInfo VibrationPlayer::GetFileInfo() const { return mInfo; }
void VibrationPlayer::OnUpdate(VibrationValue* value) {
    *value = VibrationValue::Make();
    if (!mPlaying) return;
    int32_t end = mLoop && mInfo.isLoop ? mInfo.loopEnd : mInfo.sampleLength;
    if (mPosition >= end) {
        if (!mLoop || end == 0) {
            mPlaying = false;
            return;
        }
        mPosition = mInfo.isLoop ? mInfo.loopStart : 0;
    }
    const uint8_t* s = mSamples + mPosition * 4;
    *value = {(float)s[0] / 255, 10 * std::exp2((float)s[1] / 32), (float)s[2] / 255, 10 * std::exp2((float)s[3] / 32)};
    ++mPosition;
}

}  // namespace nn::hid
