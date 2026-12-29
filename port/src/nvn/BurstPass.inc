// The last blow of a fight in the boss rush (launcher/BossRush.cpp): the picture of the world runs outward from where it hit, sparks fly from there,
// a streak of light goes through it, and what is near that place in the world, the boss, glows red. Part of NvnGl.cpp, inside gl; before the
// displays, like Mood. Without the world's depth only the red is missing.
void Burst(GpuState& g, const BurstCmd& c) {
    static const char* const kFragment = R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float ex; layout(location = 11) uniform float ey; layout(location = 12) uniform float ez;
layout(location = 13) uniform float depthA; layout(location = 14) uniform float depthB; layout(location = 15) uniform float partX;
layout(location = 16) uniform float partY; layout(location = 17) uniform float amount; layout(location = 18) uniform float flash;
layout(location = 19) uniform float seconds; layout(location = 20) uniform float aspect; layout(location = 21) uniform float middleX;
layout(location = 22) uniform float middleY; layout(location = 23) uniform float beam; layout(location = 24) uniform float red;
layout(location = 25) uniform float wide; layout(location = 26) uniform float colR; layout(location = 27) uniform float colG;
layout(location = 28) uniform float colB;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float Hash(vec2 p) { return fract(sin(dot(p, vec2(12.9898, 78.233))) * 43758.5453); }
vec3 At(vec2 p) {  // the picture there, red near the place
    vec3 c = pow(textureLod(before, p, 0).rgb, vec3(2.2));
    if (red <= 0.0) return c;
    float d = textureLod(depths, p * vec2(partX, partY), 0).r;
    if (d < 0.0469 || d > 0.999999) return c;  // the arm cannon; the sky
    vec2 at = p * 2.0 - 1.0;
    vec3 ray = vec3(rx, ry, rz) * at.x + vec3(ux, uy, uz) * at.y - vec3(bx, by, bz);
    float away = length(vec3(ex, ey, ez) + ray * (depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0))) / wide;  // the eye is measured from the place
    float grey = dot(c, vec3(0.2126, 0.7152, 0.0722));
    vec3 glow = vec3(0.012, 0.0, 0.0) + vec3(1.0, 0.03, 0.04) * sqrt(grey) * smoothstep(0.0, 0.03, grey) + vec3(0.4) * grey * grey;  // what is dark stays dark: the level around him
    return mix(c, glow, red * (1.0 - smoothstep(0.5, 1.0, away)));
}
void main() {
    vec4 was = textureLod(before, pos, 0);
    vec2 middle = vec2(middleX, middleY), d = pos - middle, flat_ = d * vec2(aspect, 1.0);
    float far = length(flat_), turn = atan(d.y, d.x * aspect) / 6.2831853 + 0.5;
    // the light of all points on the way in: what is near the middle stays sharp
    vec3 sum = vec3(0.0);
    float shift = Hash(gl_FragCoord.xy), all = 0.0;
    for (int i = 0; i < 28; i++) {
        float part = (float(i) + shift) / 28.0, weight = 1.0 - 0.6 * part;
        sum += At(middle + d * (1.0 - 0.2 * amount * part)) * weight, all += weight;
    }
    vec3 lit = sum / all, own = vec3(colR, colG, colB);
    // sparks: each has a direction, a start and a speed; they get longer on their way
    for (int ring = 0; ring < 3; ring++) {
        float count = 46.0 + 31.0 * float(ring), cell = floor(turn * count), beside = abs(fract(turn * count) - 0.5);
        vec2 seed = vec2(cell, float(ring) * 17.0 + 3.0);
        if (Hash(seed) < 0.45) continue;
        float head = fract(Hash(seed + 5.0) + seconds * (0.25 + 0.35 * Hash(seed + 9.0))) * 1.6, tail = 0.07 + 0.35 * head;
        float along = clamp((far - head + tail) / tail, 0.0, 1.0) * step(far, head);
        float thick = 0.0034 * (0.5 + Hash(seed + 2.0)) / max(far * 6.2831853 / count, 0.0001);
        float spark = along * along * (1.0 - smoothstep(0.4 * thick, thick, beside)) * smoothstep(0.03, 0.12, far);
        lit += mix(Hash(seed + 13.0) < 0.4 ? own : vec3(1.0, 0.32, 0.42), vec3(1.0), 0.35 * along) * (1.2 * spark * amount);
    }
    // the streak, nearly upright
    vec2 way = vec2(0.17, 0.985);
    float across = abs(flat_.x * way.y - flat_.y * way.x), ends = 1.0 - smoothstep(0.12, 0.25 + 0.65 * beam, abs(dot(flat_, way)));
    lit += (vec3(1.0, 0.93, 0.95) * exp(-pow(across / (0.004 + 0.010 * beam), 2.0)) * 1.6 + mix(own, vec3(1.0, 0.35, 0.5), 0.5) * exp(-across / (0.012 + 0.035 * beam)) * 0.5) * (beam * ends);
    lit += vec3(1.0, 0.95, 0.9) * (flash * (0.08 + 1.1 * exp(-far * far * 22.0)));
    lit = mix(lit, lit * (1.0 - 0.55 * smoothstep(0.35, 1.1, length((pos - 0.5) * vec2(aspect, 1.0)))), amount);
    color = vec4(clamp(pow(lit, vec3(1.0 / 2.2)), 0.0, 1.0), was.a);
})";
    static GLuint program = 0;
    static Before before;
    static bool failed = false;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    const auto& b = c.burst;
    const auto& v = c.view;
    const SceneDepth::Seen* const world = b.red > 0 && b.placed > 0 ? WorldDepth(g) : nullptr;
    const GLuint depth = world && glf.IsTexture(world->id) ? world->id : 0;
    if (!program && !(program = PassProgram(kFragment, "the last blow is an ordinary one"))) return failed = true, (void)0;
    if (!before.Take(g, "burst", "no picture for the last blow")) return;
    glf.ProgramUniform1i(program, 0, 0);
    // where the place is in the picture: at its edge when it lies beside it, in the middle when it is behind her
    float middle[2] = {0.5f, 0.5f};
    const float from[3] = {v.eye[0] - b.place[0], v.eye[1] - b.place[1], v.eye[2] - b.place[2]};
    const auto dot = [](const float* p, const float* q) { return p[0] * q[0] + p[1] * q[1] + p[2] * q[2]; };
    if (const float ahead = dot(from, v.back); b.placed > 0 && ahead > 0.1f) {
        middle[0] = 0.5f - 0.5f * std::clamp(dot(from, v.right) / (dot(v.right, v.right) * ahead), -0.9f, 0.9f);
        middle[1] = 0.5f - 0.5f * std::clamp(dot(from, v.up) / (dot(v.up, v.up) * ahead), -0.9f, 0.9f);
    }
    const float values[] = {v.right[0], v.right[1], v.right[2], v.up[0], v.up[1], v.up[2], v.back[0], v.back[1], v.back[2], from[0], from[1], from[2], v.depthA, v.depthB,
                            depth ? world->part[0] : 1, depth ? world->part[1] : 1, b.amount, b.flash, b.seconds, (float)before.at.w / (float)before.at.h, middle[0], middle[1],
                            b.beam, depth ? b.red : 0, std::max(b.wide, 0.1f), b.colour[0], b.colour[1], b.colour[2]};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    PassDraw(program, before.copy, before.at, depth);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
