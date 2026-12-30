#pragma once
// The zero of a gyroscope. One that lies still never reports exactly nothing, a Joy-Con up to a few degrees per second, and the
// view creeps by that much. The console's hid library takes the zero again whenever the controller lies still; so does this.
#include <algorithm>
#include <cmath>
#include <cstring>

namespace port {

struct ZeroDrift {
    float zero[3] = {};  // rotations per second, taken off every reading
    bool known = false;

    // One reading of the controller, `seconds` after the last: takes the zero off `gyro`. True: it lay still and has a new zero
    bool Take(float (&gyro)[3], const float* acceleration, float seconds) {
        const bool found = Look(gyro, acceleration, seconds);
        for (int i = 0; i < 3; i++) gyro[i] -= zero[i];
        return found;
    }

private:
    // A hand trembles by several degrees per second, a controller on a table shows only the noise of its sensor
    static constexpr float kDegree = 1.0f / 360;
    static constexpr float kNoise = 1.0f * kDegree, kShake = 0.05f;  // most between the smallest and the largest reading; in g
    static constexpr float kMost = 12 * kDegree;                     // no sensor is off by more: it is being turned
    // A very steady hand that follows something slowly looks the same for a second: a zero far from the last one takes longer
    static constexpr float kSeconds = 1.0f, kFarSeconds = 4.0f, kFar = 0.5f * kDegree;
    static constexpr int kReadings = 20;  // different ones: a controller whose data hang is not still

    bool Look(const float* gyro, const float* acceleration, float seconds) {
        float v[6] = {gyro[0], gyro[1], gyro[2]};
        if (acceleration) std::copy(acceleration, acceleration + 3, v + 3);
        if (count && !std::memcmp(v, last, sizeof(v))) return time += seconds, false;
        std::memcpy(last, v, sizeof(v));
        bool still = seconds < 0.1f;
        for (int i = 0; i < 6; i++) {
            low[i] = count ? std::min(low[i], v[i]) : v[i];
            high[i] = count ? std::max(high[i], v[i]) : v[i];
            still &= high[i] - low[i] <= (i < 3 ? kNoise : kShake) && (i >= 3 || std::fabs(v[i]) <= kMost);
        }
        if (!still) return count = 0, time = 0, sum[0] = sum[1] = sum[2] = 0, false;
        for (int i = 0; i < 3; i++) sum[i] += v[i];
        count++, time += seconds;
        if (time < kSeconds || count < kReadings) return false;
        for (int i = 0; i < 3; i++)
            if (known && time < kFarSeconds && std::fabs((float)(sum[i] / count) - zero[i]) > kFar) return false;
        for (int i = 0; i < 3; i++) zero[i] = (float)(sum[i] / count);
        count = 0, time = 0, sum[0] = sum[1] = sum[2] = 0;
        return known = true;
    }

    float last[6] = {}, low[6] = {}, high[6] = {}, time = 0;
    double sum[3] = {};
    int count = 0;
};

}  // namespace port
