/* Adapted from BestClient. Copyright (c) 2026 BestProject. See license.txt. */
#ifndef GAME_CLIENT_COMPONENTS_CURSOR_TRAIL_H
#define GAME_CLIENT_COMPONENTS_CURSOR_TRAIL_H

#include <base/vmath.h>

#include <vector>

class CCursorTrail
{
public:
	struct CPoint
	{
		vec2 m_Pos;
		float m_Age;
	};

	static constexpr float LIFETIME = 0.2f;
	static constexpr int MAX_POINTS = 10;

	void Reset()
	{
		m_vPoints.clear();
		m_SampleTime = 0.0f;
		m_ClientId = -1;
	}

	const std::vector<CPoint> &Update(int ClientId, vec2 TargetPos, vec2 PlayerPos, float DeltaTime);

private:
	std::vector<CPoint> m_vPoints;
	float m_SampleTime = 0.0f;
	int m_ClientId = -1;
	vec2 m_PreviousPlayerPos{};
};

#endif
