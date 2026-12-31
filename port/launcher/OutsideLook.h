#pragma once
// The light of the combat mech's shot in Aberax' end (Weather.cpp, drawn by src/nvn/OutsidePass.inc): how strong each part of it is at each moment. Coarse numbers,
// set by eye and by the colours of large areas; between the moments smooth curves that never run past their numbers. MP4X_LIVESHOTS=<file> (tests): lines
// `name = numbers` instead, one for each moment or fewer, the last then holds to the end. Read again when the file changes.
#include <algorithm>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <sstream>
#include <string>

#include "nvn/nvn_port.h"

namespace port::ending::look {
constexpr int kMoments = 9;
constexpr float kAt[kMoments] = {0, 0.2f, 0.4f, 0.6f, 0.8f, 1.0f, 1.2f, 1.35f, 1.5f};  // seconds since the shot's first picture
struct Row {
    const char* name;
    float nvn::Outside::*value;
    float at[kMoments];
};
using O = nvn::Outside;
constexpr Row kRows[] = {
    {"radius", &O::radius, {51, 67, 75, 82, 96, 112, 146, 194, 275}},  // meters
    {"nearby", &O::nearby, {1.6f, 1.6f, 1.6f, 1.6f, 1.7f, 2, 2.4f, 2.8f, 2.8f}},
    {"mechs", &O::mechs, {0.62f, 0.6f, 0.58f, 0.56f, 0.68f, 0.75f, 0.9f, 1, 1.2f}},
    {"others", &O::others, {0.9f, 0.9f, 0.9f, 0.7f, 0.75f, 0.55f, 0.6f, 0.65f, 0.4f}},
    {"sky", &O::sky, {1.15f, 1.13f, 1.22f, 1.08f, 1.05f, 0.73f, 0.5f, 0.5f, 0.7f}},
    {"mist", &O::mist, {38, 43, 34, 20, 6, 3.8f, 1.5f, 0.9f, 0.6f}},
    {"high", &O::high, {15, 13.5f, 12, 9, 5.5f, 5.5f, 10, 10, 12}},
    {"wide", &O::wide, {0.64f, 0.56f, 0.58f, 0.62f, 0.52f, 0.42f, 0.48f, 0.62f, 0.63f}},
    {"veil", &O::veil, {0.004f, 0.018f, 0.045f, 0.08f, 0.25f, 0.55f, 1.25f, 2.75f, 4.4f}},
    {"tilt", &O::tilt, {4.6f, 4.9f, 4.5f, 4.2f, 2.9f, 2.35f, 1.6f, 1.12f, 0.93f}},
    {"shell", &O::shell, {0.7f, 0.75f, 0.75f, 0.7f, 0.6f, 0.55f, 0.45f, 0.1f, 0}},
    {"inside", &O::inside, {2.1f, 2.6f, 2, 1.3f, 0.7f, 0.6f, 0.45f, 0.3f, 0.06f}},
    {"threads", &O::threads, {2, 2.4f, 2.5f, 2.6f, 2.4f, 0.8f, 0.35f, 0.1f, 0}},
    {"line", &O::line, {1.2f, 2, 2.2f, 1.6f, 0.8f, 0.4f, 0.1f, 0, 0}},
    {"shine", &O::shine, {0.05f, 0.07f, 0.15f, 0.45f, 1.3f, 2.8f, 4.5f, 4.2f, 1.2f}},
    {"lit", &O::lit, {2, 2, 1.9f, 2.1f, 2.6f, 3, 3.4f, 2, 0.1f}},
    {"discs", &O::discs, {0, 0, 0, 0, 0, 0, 0.1f, 0.6f, 1}},
    {"fringe", &O::fringe, {0, 0, 0, 0, 0.15f, 0.5f, 0.9f, 1, 1}},
    {"clouds", &O::clouds, {1, 1, 1, 1, 1, 1, 1, 1, 1}},
    {"haze", &O::haze, {0.8f, 0.7f, 0.57f, 0.62f, 0.48f, 0.32f, 0.34f, 0.42f, 0.58f}},
    {"teal", &O::teal, {1, 1, 1, 1, 1, 0.95f, 0.75f, 0.6f, 0.5f}},
    {"plate", &O::plate, {0, 0, 0, 0.08f, 0.75f, 1.1f, 1.1f, 1.1f, 1.1f}},
    {"halo", &O::halo, {0.08f, 0.09f, 0.07f, 0.085f, 0.055f, 0.062f, 0.1f, 0.115f, 0.05f}},
    {"arcs", &O::arcs, {1, 1, 1, 1, 1, 1, 1, 1, 1}},
    {"shots", &O::shots, {1, 1, 1, 1, 1, 1, 1, 1, 1}},
};

// a cubic curve through the numbers whose slope is that of the flatter side, 0 where they turn; flat before the first and after the last
inline float Curve(const float (&y)[kMoments], float t) {
    if (t <= kAt[0]) return y[0];
    if (t >= kAt[kMoments - 1]) return y[kMoments - 1];
    int i = 0;
    while (t > kAt[i + 1]) i++;
    const auto rise = [&](int k) { return (y[k + 1] - y[k]) / (kAt[k + 1] - kAt[k]); };
    const auto slope = [&](int k) {
        if (k == 0) return rise(0);
        if (k == kMoments - 1) return rise(k - 1);
        const float a = rise(k - 1), b = rise(k);
        return a * b <= 0 ? 0.0f : 2 * a * b / (a + b);
    };
    const float wide = kAt[i + 1] - kAt[i], s = (t - kAt[i]) / wide, u = 1 - s;
    return y[i] * u * u * (1 + 2 * s) + y[i + 1] * s * s * (3 - 2 * s) + wide * s * u * (slope(i) * u - slope(i + 1) * s);
}

struct Table {
    Row rows[std::size(kRows)];
    Table() { std::copy(std::begin(kRows), std::end(kRows), rows); }
    // of a tuning file; what it does not name keeps its numbers. How many lines had a name that exists
    int Read(std::istream& in) {
        std::copy(std::begin(kRows), std::end(kRows), rows);
        int known = 0;
        for (std::string line; std::getline(in, line);) {
            const size_t is = line.find('=');
            if (is == std::string::npos) continue;
            std::string name;
            std::istringstream(line.substr(0, is)) >> name;
            std::istringstream numbers(line.substr(is + 1));
            for (Row& row : rows) {
                if (name != row.name) continue;
                int n = 0;
                for (float v; n < kMoments && numbers >> v;) row.at[n++] = v;
                if (n) std::fill(row.at + n, row.at + kMoments, row.at[n - 1]), known++;
            }
        }
        return known;
    }
    nvn::Outside At(float seconds) const {
        nvn::Outside o;
        o.dome[0] = -200, o.dome[1] = 291.6f, o.dome[2] = -533.4f;
        o.mech[0] = -0.4f, o.mech[1] = -552;
        o.seconds = std::max(seconds, 0.0f);
        for (const Row& row : rows) o.*row.value = Curve(row.at, seconds);
        return o;
    }
};
// the table of the pass, or that of the file MP4X_LIVESHOTS names
inline const Table& Now() {
    static Table table;
    static const std::string file = [] {
        const char* const name = std::getenv("MP4X_LIVESHOTS");
        return std::string(name && std::string(name).size() > 1 ? name : "");
    }();
    if (file.empty()) return table;
    static std::filesystem::file_time_type seen{};
    std::error_code none;
    const auto written = std::filesystem::last_write_time(file, none);
    if (none || written == seen) return table;
    seen = written;
    std::ifstream in(file);
    table.Read(in);
    return table;
}
}  // namespace port::ending::look
