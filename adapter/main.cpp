#include "include/AudioAdapter.hpp"

int main()
{
	LegacyAudioEngine legacyEngine;
	AudioAdapter adapter(legacyEngine);
	IAudioSystem& audioSystem = adapter;

	audioSystem.PlaySound("background_music.wav");
	audioSystem.PlaySound("jump.wav");
}
