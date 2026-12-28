// The last blow of a fight in the boss rush (launcher/BossRush.cpp): the picture of the world runs outward from its middle, where she aims,
// and sparks fly past. Part of NvnGl.cpp, inside gl; before the displays, like Mood.
void Burst(GpuState& g, const nvn::Burst& c) {
    static const char* const kFragment = R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(location = 1) uniform float amount; layout(location = 2) uniform float flash; layout(location = 3) uniform float seconds;
layout(location = 4) uniform float aspect;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float Hash(vec2 p) { return fract(sin(dot(p, vec2(12.9898, 78.233))) * 43758.5453); }
void main() {
    vec4 was = textureLod(before, pos, 0);
    vec2 d = pos - 0.5;
    float far = length(d * vec2(aspect, 1.0)), turn = atan(d.y, d.x * aspect) / 6.2831853 + 0.5;
    // the light of all points on the way in: what is near the middle stays sharp
    vec3 sum = vec3(0.0);
    float shift = Hash(gl_FragCoord.xy), all = 0.0;
    for (int i = 0; i < 28; i++) {
        float part = (float(i) + shift) / 28.0, weight = 1.0 - 0.6 * part;
        sum += pow(textureLod(before, 0.5 + d * (1.0 - 0.3 * amount * part), 0).rgb, vec3(2.2)) * weight, all += weight;
    }
    vec3 lit = sum / all;
    // sparks: each has a direction, a start and a speed; they get longer on their way
    float sparks = 0.0;
    for (int ring = 0; ring < 3; ring++) {
        float count = 46.0 + 31.0 * float(ring), cell = floor(turn * count), beside = abs(fract(turn * count) - 0.5);
        vec2 seed = vec2(cell, float(ring) * 17.0 + 3.0);
        if (Hash(seed) < 0.45) continue;
        float head = fract(Hash(seed + 5.0) + seconds * (0.25 + 0.35 * Hash(seed + 9.0))) * 1.35, tail = 0.07 + 0.35 * head;
        float along = clamp((far - head + tail) / tail, 0.0, 1.0) * step(far, head);
        float wide = 0.0022 * (0.6 + Hash(seed + 2.0)) / max(far * 6.2831853 / count, 0.0001);
        sparks += along * along * (1.0 - smoothstep(0.5 * wide, wide, beside)) * smoothstep(0.04, 0.14, far);
    }
    lit += vec3(1.0, 0.86, 0.72) * (0.9 * sparks * amount);
    lit += vec3(1.0, 0.95, 0.9) * (flash * (0.12 + 1.6 * exp(-far * far * 14.0)));
    lit = mix(lit, lit * (1.0 - 0.55 * smoothstep(0.35, 1.1, far)), amount);
    color = vec4(clamp(pow(lit, vec3(1.0 / 2.2)), 0.0, 1.0), was.a);
})";
    static GLuint program = 0;
    static Before before;
    static bool failed = false;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    if (!program && !(program = PassProgram(kFragment, "the last blow is an ordinary one"))) return failed = true, (void)0;
    if (!before.Take(g, "burst", "no picture for the last blow")) return;
    glf.ProgramUniform1i(program, 0, 0);
    const float values[] = {c.amount, c.flash, c.seconds, (float)before.at.w / (float)before.at.h};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    PassDraw(program, before.copy, before.at);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
