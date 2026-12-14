#pragma once

#include "IAudioSystem.hpp"
#include "LegacyAudioEngine.hpp"

class AudioAdapter : public IAudioSystem
{
public:
	explicit AudioAdapter(LegacyAudioEngine& engine);
	void PlaySound(const std::string& name) override;

private:
	LegacyAudioEngine& legacyEngine;
};
