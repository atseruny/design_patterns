#pragma once

#include "IAudioSystem.hpp"
#include "LegacyAudioEngine.hpp"

// Adapt the legacy engine through inheritance instead of storing a reference.
class ClassAudioAdapter : public IAudioSystem, private LegacyAudioEngine
{
public:
	void PlaySound(const std::string& name) override;
};
