#include "../include/ClassAudioAdapter.hpp"

void ClassAudioAdapter::PlaySound(const std::string& name)
{
	LegacyAudioEngine::StartAudio(name.c_str());
}
