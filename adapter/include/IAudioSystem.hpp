#pragma once

#include <string>

class IAudioSystem
{
public:
	virtual void PlaySound(const std::string& name) = 0;
	virtual ~IAudioSystem() = default;
};
