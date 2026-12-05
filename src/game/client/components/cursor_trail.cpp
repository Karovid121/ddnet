/* Adapted from BestClient. Copyright (c) 2026 BestProject. See license.txt. */
#include "cursor_trail.h"

#include <algorithm>

const std::vector<CCursorTrail::CPoint> &CCursorTrail::Update(int ClientId, vec2 TargetPos, vec2 PlayerPos, float DeltaTime)
{
	if(m_ClientId != ClientId || DeltaTime >= LIFETIME)
	{
		Reset();
		m_ClientId = ClientId;
		m_PreviousPlayerPos = PlayerPos;
	}

	const vec2 PlayerDelta = PlayerPos - m_PreviousPlayerPos;
	m_PreviousPlayerPos = PlayerPos;
	DeltaTime = std::clamp(DeltaTime, 0.0f, LIFETIME);
	for(CPoint &Point : m_vPoints)
	{
		Point.m_Pos += PlayerDelta;
		Point.m_Age += DeltaTime;
	}
	m_vPoints.erase(std::remove_if(m_vPoints.begin(), m_vPoints.end(), [](const CPoint &Point) { return Point.m_Age >= LIFETIME; }), m_vPoints.end());
	m_SampleTime += DeltaTime;
	constexpr float SAMPLE_INTERVAL = 1.0f / 120.0f;
	if(m_SampleTime >= SAMPLE_INTERVAL && (m_vPoints.empty() || m_vPoints.front().m_Pos != TargetPos))
	{
		m_vPoints.insert(m_vPoints.begin(), {TargetPos, 0.0f});
		m_SampleTime = 0.0f;
	}
	if(m_vPoints.size() > MAX_POINTS)
		m_vPoints.resize(MAX_POINTS);
	return m_vPoints;
}
