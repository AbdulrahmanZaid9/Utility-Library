#pragma once
#pragma warning(disable : 4996)
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <ctime> 
#include "clsString.h"

using namespace std;
class clsDate
{
private:
	short _Year;
	short _Month;
	short _Day;
	static void PrintLogo(short Month)
	{
		string months[12] = { "Jan", "Feb", "Mar", "Apr", "May", "Jun","Jul", "Aug", "Sep", "Oct", "Nov", "Dec" };

		cout << "\t________________________" << months[Month - 1] << "________________________\n" << endl;

		cout << "\t" << right << setw(3) << "Sun";
		cout << "\t" << right << setw(3) << "Mon";
		cout << "\t" << right << setw(3) << "Tue";
		cout << "\t" << right << setw(3) << "Wed";
		cout << "\t" << right << setw(3) << "Thu";
		cout << "\t" << right << setw(3) << "Fri";
		cout << "\t" << right << setw(3) << "Sat";
		cout << "\n";

	}
public:

	clsDate(short Day, short Month, short Year)
	{
		_Year = Year;
		_Month = Month;
		_Day = Day;
	}
	clsDate()
	{
		*this = GetCurrentTimeDate();
	}
	clsDate(short TotalDays, short Year)
	{
		clsDate Date = GetDateFromTotalDays(TotalDays, Year);

		_Year = Date._Year;
		_Month = Date._Month;
		_Day = Date._Day;
	}
	clsDate(string sDate)
	{
		vector<string>Vstr;

		Vstr = clsString::Split(sDate, "/");
		_Day = stoi(Vstr[0]);
		_Month = stoi(Vstr[1]);
		_Year = stoi(Vstr[2]);

	}
	void SetDay(short Day)
	{
		_Day = Day;
	}
	void SetMonth(short Month)
	{
		_Month = Month;
	}
	void SetYear(short Year)
	{
		_Year = Year;
	}
	short GetDay()
	{
		return _Day;
	}
	short GetMonth()
	{
		return _Month;
	}
	short GetYear()
	{
		return _Year;
	}

	static bool IsLeapYear(short Year)
	{
		if (Year % 400 == 0)
			return true;
		else if (Year % 100 == 0)
			return false;
		else if (Year % 4 == 0)
			return true;
		else
			return false;
	}
	bool IsLeapYear()
	{
		return IsLeapYear(_Year);
	}

	static short GetNumberOfDaysInYear(short Year)
	{
		return IsLeapYear(Year) ? 366 : 365;
	}
	short GetNumberOfDaysInYear()
	{
		return GetNumberOfDaysInYear(_Year);
	}

	static short GetNumbeOfHoursInYear(short Year)
	{
		return GetNumberOfDaysInYear(Year) * 24;
	}
	short GetNumbeOfHoursInYear()
	{
		return GetNumbeOfHoursInYear(_Year);
	}

	static int GetNumbeOfMinutesInYear(short Year)
	{
		return  GetNumbeOfHoursInYear(Year) * 60;
	}
	int GetNumbeOfMinutesInYear()
	{
		return  GetNumbeOfMinutesInYear(_Year);
	}

	static int GetNumbeOfSecondsInYear(short Year)
	{
		return  GetNumbeOfMinutesInYear(Year) * 60;
	}
	int GetNumbeOfSecondsInYear()
	{
		return  GetNumbeOfSecondsInYear(_Year);
	}

	static short GetNumberOfDaysInMonth(short Year, short Month)
	{
		if (Month == 2) return IsLeapYear(Year) ? 29 : 28;

		int arr[7] = { 1,3,5,7,8,10,12 };

		for (short i = 1; i <= 7; i++)
		{
			if (arr[i - 1] == Month) return 31;
		}
		return 30;
	}
	short GetNumberOfDaysInMonth()
	{
		return GetNumberOfDaysInMonth(_Year,_Month);
	}

	static short GetNumbeOfHoursInMonth(short Year, short Month)
	{
		return GetNumberOfDaysInMonth(Year, Month) * 24;
	}
	short GetNumbeOfHoursInMonth()
	{
		return GetNumbeOfHoursInMonth(_Year,_Month);
	}

	static int GetNumbeOfMinutesInMonth(short Year, short Month)
	{
		return  GetNumbeOfHoursInMonth(Year, Month) * 60;
	}
	int GetNumbeOfMinutesInMonth()
	{
		return  GetNumbeOfMinutesInMonth(_Year,_Month);
	}

	static int GetNumbeOfSecondsInMonth(short Year, short Month)
	{
		return  GetNumbeOfMinutesInMonth(Year, Month) * 60;
	}
	int GetNumbeOfSecondsInMonth()
	{
		return  GetNumbeOfSecondsInMonth(_Year,_Month);
	}

	static short GetOfWeekOrder(short Y, short M, short D = 1)
	{
		short a = (14 - M) / 12;
		short year = Y - a;
		short Month = M + 12 * a - 2;

		return (D + year + (year / 4) - (year / 100) + (year / 400) + (31 * Month / 12)) % 7;
	}
	short GetOfWeekOrder()
	{
		return GetOfWeekOrder(_Year, _Month, _Day);
	}

	static short GetOfWeekOrder(clsDate Date)
	{
		return GetOfWeekOrder(Date._Year, Date._Month, Date._Day);
	}

	static string GetDayName(short OrderDay)
	{
		string daysOfWeek[7] = { "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday" };

		return daysOfWeek[OrderDay];

	}
	string GetDayName()
	{
		return GetDayName(GetOfWeekOrder(_Year,_Month,_Day));

	}

	static void PrintMonthCalander(short NumberOfDays, short Month, short year)
	{
		PrintLogo(Month);

		short Position = GetOfWeekOrder(year, Month);

		for (short i = 1; i <= Position; i++)
		{
			if (Position == i)
			{
				cout << "\t";
				break;
			}

			cout << "\t";
		}

		for (short i = 1; i <= NumberOfDays; i++)
		{
			if (Position == 7)
			{
				cout << endl;
				Position = 0;
			}

			cout << "\t" << right << setw(3) << i;
			Position++;
		}

		cout << "\n\t___________________________________________________\n" << endl;

	}
	void PrintMonthCalander()
	{
		PrintMonthCalander(GetNumberOfDaysInMonth(_Year, _Month), _Month, _Year);
	}

	static void PrintYearCalander(short Year)
	{

		short Month;


		printf("\n\t___________________________________________________\n");
		printf("\n\t\t\t  Calander - %d\n", Year);
		printf("\n\t___________________________________________________\n\n");



		for (short i = 1; i <= 12; i++)
		{
			Month = i;
			PrintMonthCalander(GetNumberOfDaysInMonth(Year, Month), Month, Year);
		}
	}
	void PrintYearCalander()
	{
		PrintYearCalander(_Year);
	}

	static short GetTotalDaysInYearFromBegining(short Day, short Month, short Year)
	{
		short TotalDays = 0;
		for (short i = 1; i < Month; i++)
		{

			TotalDays += GetNumberOfDaysInMonth(Year, i);
		}
		TotalDays += Day;

		return TotalDays;

	}
	short GetTotalDaysInYearFromBegining()
	{
		return GetTotalDaysInYearFromBegining(_Day,_Month,_Year);
	}

	static clsDate GetDateFromTotalDays(short TotalDays, short Year)
	{
		clsDate Date = clsDate(1,1,1);
		Date._Year = Year;
		Date._Month = 1;
		short MonthDays = 0;
		short RemindingDays = TotalDays;

		while (true)
		{
			MonthDays = GetNumberOfDaysInMonth(Year, Date._Month);

			if (RemindingDays > MonthDays)
			{
				RemindingDays -= MonthDays;
				Date._Month++;
			}
			else
			{
				Date._Day = RemindingDays;
				break;
			}
		}
		return Date;
	}
	void GetDateFromTotalDays(short TotalDays)
	{
		 *this = GetDateFromTotalDays(TotalDays,_Year);
	}

	static clsDate AddDays(short Days, clsDate Date)
	{
		short RemindingDays = Days + GetTotalDaysInYearFromBegining(Date._Day, Date._Month, Date._Year);

		Date._Month = 1;
		short MonthDays = 0;

		while (true)
		{
			MonthDays = GetNumberOfDaysInMonth(Date._Year, Date._Month);

			if (RemindingDays > MonthDays)
			{
				RemindingDays -= MonthDays;
				Date._Month++;
				if (Date._Month > 12)
				{
					Date._Month = 1;
					Date._Year += 1;
				}

			}
			else
			{
				Date._Day = RemindingDays;
				break;
			}
		}
		return Date;
	}
	void AddDays(short Days)
	{
		*this = AddDays(Days, *this);
	}

	static bool IsDate1BeforeDate2(clsDate Date1, clsDate Date2)
	{
		if (Date1._Year < Date2._Year)
			return true;
		else if (Date1._Year != Date2._Year)
			return false;
		else if (Date1._Month < Date2._Month)
			return true;
		else if (Date1._Month != Date2._Month)
			return false;
		else if (Date1._Day < Date2._Day)
			return true;

		return false;

	}
	bool IsDate1BeforeDate2(clsDate Date2)
	{
		return IsDate1BeforeDate2(*this, Date2);
	}

	static bool IsDate1EqualDate2(clsDate Date1, clsDate Date2)
	{
		return (Date1._Year == Date2._Year) ? (Date1._Month == Date2._Month) ? (Date1._Day == Date2._Day) ? true : false : false : false;
	}
	bool IsDate1EqualDate2(clsDate Date2)
	{
		return IsDate1EqualDate2(*this, Date2);
	}

	static bool isDayTheLastInMonth(clsDate Date)
	{
		return (GetNumberOfDaysInMonth(Date._Year, Date._Month) == Date._Day);
	}
	bool isDayTheLastInMonth()
	{
		return isDayTheLastInMonth(*this);
	}

	static bool isMonthTheLastInYear(short Month)
	{
		return (Month == 12);
	}
	bool isMonthTheLastInYear()
	{
		return isMonthTheLastInYear(_Month);
	}

	static clsDate IncreaseDateByoneDay(clsDate &Date)
	{
		if (isDayTheLastInMonth(Date))
		{
			if (isMonthTheLastInYear(Date._Month))
			{
				Date._Day = 1;
				Date._Month = 1;
				Date._Year++;
			}
			else
			{
				Date._Month++;
				Date._Day = 1;
			}
		}
		else
		{
			Date._Day++;
		}

		return Date;
	}
	void IncreaseDateByoneDay()
	{
		IncreaseDateByoneDay(*this);
	}

	static int GetDifferenceInDays(clsDate Date1, clsDate Date2, bool IncludeEndDay = false)
	{
		int Days = 0;
		while (IsDate1BeforeDate2(Date1, Date2))
		{
			Days++;
			Date1 = IncreaseDateByoneDay(Date1);
		}

		return IncludeEndDay ? ++Days : Days;
	}
	int GetDifferenceInDays(clsDate Date2, bool IncludeEndDay = false)
	{
		return GetDifferenceInDays(*this,Date2, IncludeEndDay);
	}

	static clsDate GetCurrentTimeDate()
	{
		clsDate Date (clsDate(0,0,0));
		time_t t = time(0);
		tm* now = localtime(&t);

		Date._Year = 1900 + now->tm_year;
		Date._Month = now->tm_mon + 1;
		Date._Day = now->tm_mday;

		return Date;
	}

	static int GetAgeInDays(clsDate Birthday, clsDate CurrentDate, bool IncludeEndDay = false)
	{
		int Days = 0;
		while (IsDate1BeforeDate2(Birthday, CurrentDate))
		{
			Days++;
			Birthday = IncreaseDateByoneDay(Birthday);
		}

		return IncludeEndDay ? ++Days : Days;
	}
	int GetAgeInDays(clsDate CurrentDate, bool IncludeEndDay = false)
	{
		return GetAgeInDays(*this,CurrentDate,IncludeEndDay);
	}

	static void SwapDates(clsDate& Date1, clsDate& Date2)
	{
		clsDate Timp;

		Timp = Date1;
		Date1 = Date2;
		Date2 = Timp;
	}
	void SwapDates(clsDate& Date2)
	{
		SwapDates(*this,Date2);
	}

	static clsDate IncreaseDateByXDays(clsDate &Date, short Days)
	{
		for (short i = 1; i <= Days; i++)
		{
			Date = IncreaseDateByoneDay(Date);
		}

		return Date;
	}
	void IncreaseDateByXDays(short Days)
	{
		IncreaseDateByXDays(*this,Days);
	}

	static clsDate IncreaseDateByoneWeek(clsDate &Date)
	{
		for (short i = 1; i <= 7; i++)
		{
			Date = IncreaseDateByoneDay(Date);
		}

		return Date;
	}
	void IncreaseDateByoneWeek()
	{
		IncreaseDateByoneWeek(*this);
	}

	static clsDate IncreaseDateByXWeeks(clsDate &Date, short Weeks)
	{
		for (short i = 1; i <= Weeks; i++)
		{
			Date = IncreaseDateByoneWeek(Date);
		}

		return Date;
	}
	void IncreaseDateByXWeeks(short Weeks)
	{
		IncreaseDateByXWeeks(*this,Weeks);
	}

	static clsDate IncreaseDateByOneMonth(clsDate &Date)
	{
		if (isMonthTheLastInYear(Date._Month))
		{
			Date._Month = 1;
			Date._Year++;
		}
		else
			Date._Month++;


		short DaysInCurrentMonth = GetNumberOfDaysInMonth(Date._Year, Date._Month);
		if (DaysInCurrentMonth < Date._Day)
			Date._Day = DaysInCurrentMonth;


		return Date;
	}
	void IncreaseDateByOneMonth()
	{
		IncreaseDateByOneMonth(*this);
	}

	static clsDate IncreaseDateByXMonths(clsDate &Date, short Months)
	{
		for (short i = 1; i <= Months; i++)
		{
			Date = IncreaseDateByOneMonth(Date);
		}

		return Date;
	}
	void IncreaseDateByXMonths(short Months)
	{
		IncreaseDateByXMonths(*this, Months);
	}

	static clsDate IncreaseDateByOneYear(clsDate &Date)
	{
		Date._Year++;
		return Date;
	}
	void IncreaseDateByOneYear()
	{
		IncreaseDateByOneYear(*this);
	}

	static clsDate IncreaseDateByXYears(clsDate &Date, short Years)
	{
		for (short i = 1; i <= Years; i++)
		{
			Date = IncreaseDateByOneYear(Date);
		}

		return Date;
	}
	void IncreaseDateByXYears(short Years)
	{
		IncreaseDateByXYears(*this,Years);
	}

	static clsDate IncreaseDateByXYearsFaster(clsDate &Date, short Years)
	{
		Date._Year += Years;
		return Date;
	}
	void IncreaseDateByXYearsFaster(short Years)
	{
		IncreaseDateByXYearsFaster(*this,Years);
	}

	static clsDate IncreaseDateByOneDecade(clsDate &Date)
	{
		Date._Year += 10;

		return Date;
	}
	void IncreaseDateByOneDecade()
	{
		IncreaseDateByOneDecade(*this);
	}

	static clsDate IncreaseDateByXDecades(clsDate &Date, short Decades)
	{
		for (short i = 1; i <= Decades * 10; i++)
		{
			Date = IncreaseDateByOneYear(Date);
		}

		return Date;
	}
	void IncreaseDateByXDecades(short Decades)
	{
		IncreaseDateByXDecades(*this, Decades);
	}

	static clsDate IncreaseDateByXDecadesFaster(clsDate &Date, short Decades)
	{
		Date._Year += (Decades * 10);

		return Date;
	}
	void IncreaseDateByXDecadesFaster(short Decades)
	{
		IncreaseDateByXDecadesFaster(*this, Decades);
	}

	static clsDate IncreaseDateByOneCentury(clsDate &Date)
	{
		Date._Year += 100;

		return Date;
	}
	void IncreaseDateByOneCentury()
	{
		IncreaseDateByOneCentury(*this);
	}

	static clsDate IncreaseDateByOneMillennium(clsDate& Date)
	{
		Date._Year += 1000;

		return Date;
	}
	void IncreaseDateByOneMillennium()
	{
		IncreaseDateByOneMillennium(*this);
	}

	static bool isDayTheFirstInMonth(clsDate Date)
	{
		return (Date._Day == 1);
	}
	bool isDayTheFirstInMonth()
	{
		return isDayTheFirstInMonth (*this);
	}

	static bool isMonthTheFirstInYear(short Month)
	{
		return (Month == 1);
	}
	bool isMonthTheFirstInYear()
	{
		return isMonthTheFirstInYear(_Month);
	}

	static clsDate DecreaseDateByoneDay(clsDate &Date)
	{
		if (isDayTheFirstInMonth(Date))
		{
			if (isMonthTheFirstInYear(Date._Month))
			{
				Date._Month = 12;
				Date._Year--;
				Date._Day = 31;
			}
			else
			{
				Date._Month--;
				Date._Day = GetNumberOfDaysInMonth(Date._Year, Date._Month);
			}
		}
		else
			Date._Day--;

		return Date;
	}
	void DecreaseDateByoneDay()
	{
		DecreaseDateByoneDay(*this);
	}

	static clsDate DecreaseDateByXDays(clsDate& Date, short Days)
	{
		for (short i = 1; i <= 100; i++)
		{
			Date = DecreaseDateByoneDay(Date);
		}

		return Date;
	}
	void DecreaseDateByXDays(short Days)
	{
		DecreaseDateByXDays(*this, Days);
	}

	static clsDate DecreaseDateByOneWeek(clsDate &Date)
	{
		for (short i = 1; i <= 7; i++)
		{
			Date = DecreaseDateByoneDay(Date);
		}

		return Date;
	}
	void DecreaseDateByOneWeek()
	{
		DecreaseDateByOneWeek(*this);
	}

	static clsDate DecreaseDateByXWeeks(clsDate &Date, short Weeks)
	{
		for (short i = 1; i <= Weeks; i++)
		{
			Date = DecreaseDateByOneWeek(Date);
		}

		return Date;
	}
	void DecreaseDateByXWeeks(short Weeks)
	{
		DecreaseDateByXWeeks(*this,Weeks);
	}

	static clsDate DecreaseDateByOneMonth(clsDate &Date)
	{
		if (isMonthTheFirstInYear(Date._Month))
		{
			Date._Month = 12;
			Date._Year--;
		}
		else
			Date._Month--;

		short DaysInCurrentMonth = GetNumberOfDaysInMonth(Date._Year, Date._Month);
		if (DaysInCurrentMonth < Date._Day)
			Date._Day = DaysInCurrentMonth;

		return Date;
	}
	void DecreaseDateByOneMonth()
	{
		DecreaseDateByOneMonth(*this);
	}

	static clsDate DecreaseDateByXMonths(clsDate &Date, short Months)
	{
		for (short i = 1; i <= Months; i++)
		{
			Date = DecreaseDateByOneMonth(Date);
		}

		return Date;
	}
	void DecreaseDateByXMonths(short Months)
	{
		DecreaseDateByXMonths(*this, Months);
	}

	static clsDate DecreaseDateByOneYear(clsDate &Date)
	{
		Date._Year--;
		return Date;
	}
	void DecreaseDateByOneYear()
	{
		DecreaseDateByOneYear(*this);
	}

	static clsDate DecreaseDateByXYears(clsDate &Date, short Years)
	{
		for (short i = 1; i <= Years; i++)
		{
			Date = DecreaseDateByOneYear(Date);
		}

		return Date;
	}
	void DecreaseDateByXYears(short Years)
	{
		DecreaseDateByXYears(*this, Years);
	}

	static clsDate DecreaseDateByXYearsFaster(clsDate &Date, short Years)
	{
		Date._Year -= Years;
		return Date;
	}
	void DecreaseDateByXYearsFaster(short Years)
	{
		DecreaseDateByXYearsFaster(*this,Years);
	}

	static clsDate DecreaseDateByOneDecade(clsDate& Date)
	{
		Date._Year -= 10;
		return Date;
	}
	void DecreaseDateByOneDecade()
	{
		DecreaseDateByOneDecade(*this);
	}

	static clsDate DecreaseDateByXDecades(clsDate& Date, short Decades)
	{
		for (short i = 1; i <= Decades; i++)
		{
			Date = DecreaseDateByOneDecade(Date);
		}

		return Date;
	}
	void DecreaseDateByXDecades(short Decades)
	{
		DecreaseDateByXDecades(*this, Decades);
	}

	static clsDate DecreaseDateByXDecadesFaster(clsDate &Date, short Decades)
	{
		Date._Year -= (Decades * 10);
		return Date;
	}
	void DecreaseDateByXDecadesFaster(short Decades)
	{
		DecreaseDateByXDecadesFaster(*this, Decades);
	}

	static clsDate DecreaseDateByOneCentury(clsDate &Date)
	{
		Date._Year -= 100;
		return Date;
	}
	void DecreaseDateByOneCentury()
	{
		DecreaseDateByOneCentury(*this);
	}

	static clsDate DecreaseDateByOneMillennium(clsDate &Date)
	{
		Date._Year -= 1000;
		return Date;
	}
	void DecreaseDateByOneMillennium()
	{
		DecreaseDateByOneMillennium(*this);
	}

	static bool IsEndOfWeek(clsDate Date)
	{
		return (GetOfWeekOrder(Date) == 6);
	}
	bool IsEndOfWeek()
	{
		return IsEndOfWeek(*this);
	}

	static bool IsWeekEnd(clsDate Date)
	{
		short WeekOrder = GetOfWeekOrder(Date);

		return (WeekOrder == 6 || WeekOrder == 5);
	}
	bool IsWeekEnd()
	{
		return IsWeekEnd(*this);
	}

	static bool IsBusinessDay(clsDate Date)
	{
		return !IsWeekEnd(Date);
	}
	bool IsBusinessDay()
	{
		return IsBusinessDay(*this);
	}

	static short DaysUntilTheEndOfWeek(clsDate Date)
	{
		return 6 - GetOfWeekOrder(Date);
	}
	short DaysUntilTheEndOfWeek()
	{
		return DaysUntilTheEndOfWeek(*this);
	}

	static short DaysUntilTheEndOfMonth(clsDate Date)
	{
		clsDate EndOfMonthDate;
		EndOfMonthDate._Year = Date._Year;
		EndOfMonthDate._Month = Date._Month;
		EndOfMonthDate._Day = GetNumberOfDaysInMonth(EndOfMonthDate._Year, EndOfMonthDate._Month);

		return GetDifferenceInDays(Date, EndOfMonthDate, true);
	}
	short DaysUntilTheEndOfMonth()
	{
		return DaysUntilTheEndOfMonth(*this);
	}

	static short DaysUntilTheEndOfYear(clsDate Date)
	{
		clsDate EndOfYearDate;
		EndOfYearDate._Year = Date._Year;
		EndOfYearDate._Month = 12;
		EndOfYearDate._Day = GetNumberOfDaysInMonth(EndOfYearDate._Year, EndOfYearDate._Month);

		return GetDifferenceInDays(Date, EndOfYearDate, true);
	}
	short DaysUntilTheEndOfYear()
	{
		return DaysUntilTheEndOfYear(*this);
	}

	static short CulcRealVactionDays(clsDate StartDate, clsDate EndDate)
	{
		short ActucalVacaction = 0;

		while (IsDate1BeforeDate2(StartDate, EndDate))
		{
			if (IsBusinessDay(StartDate))
				ActucalVacaction++;

			StartDate = IncreaseDateByoneDay(StartDate);
		}

		return ActucalVacaction;
	}
	short CulcRealVactionDays(clsDate EndDate)
	{
		return CulcRealVactionDays(*this, EndDate);
	}

	static clsDate GetDateAfterVacationDays(clsDate StartDate, short VacationDays)
	{
		short WeekEndCounter = 0;
		while (IsWeekEnd(StartDate))
		{
			StartDate = IncreaseDateByoneDay(StartDate);
		}

		for (short i = 1; i <= VacationDays + WeekEndCounter; i++)
		{
			if (IsWeekEnd(StartDate))
				WeekEndCounter++;

			StartDate = IncreaseDateByoneDay(StartDate);
		}

		while (IsWeekEnd(StartDate))
		{
			StartDate = IncreaseDateByoneDay(StartDate);
		}

		return StartDate;
	}
	void GetDateAfterVacationDays(short VacationDays)
	{
		*this = GetDateAfterVacationDays(*this, VacationDays);
	}

	static bool IsDate1AfterDate2(clsDate Date1, clsDate Date2)
	{
		return (!IsDate1BeforeDate2(Date1, Date2) && !IsDate1EqualDate2(Date1, Date2));
	}
	bool IsDate1AfterDate2(clsDate Date2)
	{
		return IsDate1AfterDate2(*this, Date2);
	}

	enum enCompreDate { Before = -1, Equal = 0, After = 1 };
	static enCompreDate CompareDates(clsDate Date1, clsDate Date2)
	{
		return IsDate1BeforeDate2(Date1, Date2) ? enCompreDate::Before : IsDate1EqualDate2(Date1, Date2) ? enCompreDate::Equal : enCompreDate::After;
	}
	enCompreDate CompareDates(clsDate Date2)
	{
		return CompareDates(*this, Date2);
	}

	static bool isValidDate(clsDate Date)
	{
		return !(Date._Day > GetNumberOfDaysInMonth(Date._Year, Date._Month) || (Date._Month > 12) || (Date._Day < 1 || Date._Month < 1 || Date._Year < 1));
	}
	bool isValidDate()
	{
		return isValidDate(*this);
	}

	void Print()
	{
		cout << _Day << "/" << _Month << "/" << _Year << endl;
	}
};