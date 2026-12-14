#include "include/AudioAdapter.hpp"
#include "include/ClassAudioAdapter.hpp"

#include <iostream>

void PlayGameSounds(IAudioSystem& audioSystem)
{
	audioSystem.PlaySound("background_music.wav");
	audioSystem.PlaySound("jump.wav");
}

int main()
{
	LegacyAudioEngine legacyEngine;
	AudioAdapter adapter(legacyEngine);
	std::cout << "Object adapter:" << std::endl;
	PlayGameSounds(adapter);

	ClassAudioAdapter classAdapter;
	std::cout << "Class adapter:" << std::endl;
	PlayGameSounds(classAdapter);
}
