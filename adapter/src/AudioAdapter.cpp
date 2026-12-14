#include "../include/AudioAdapter.hpp"

AudioAdapter::AudioAdapter(LegacyAudioEngine& engine) : legacyEngine(engine) { }

void AudioAdapter::PlaySound(const std::string& name)
{
	legacyEngine.StartAudio(name.c_str());
}
