#pragma once
// Window properties are session-local and contain only layout geometry.
// The owner window's destruction automatically releases its reservation.
inline constexpr wchar_t kReservationWidth[] = L"TrafficMonitor.Reservation.Width.v1";
inline constexpr wchar_t kReservationStatusClass[] = L"TrafficMonitor.Reservation.Status.v1";
inline constexpr wchar_t kReservationOwner[] = L"Owner";
inline constexpr wchar_t kReservationLeft[] = L"LeftPx";
inline constexpr wchar_t kReservationRight[] = L"RightPx";
inline constexpr wchar_t kReservationActive[] = L"Active";
