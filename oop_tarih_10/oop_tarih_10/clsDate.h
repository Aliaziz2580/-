#pragma once
#include <ctime>
#include <string>
#include <vector>
#pragma warning (disabie : 4996)
using namespace std;
class clsDate
	
{
	
	static bool testmonth(clsDate tar)
	{

		return (tar._day == printgon(tar._year, tar._month));


	}
static	bool testyear(int month)
	{
		return  (month == 12);


	}

	static bool isleap(int year)
	{



		return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);

	}
	static short printgon(int year, int month)
	{
		if (month < 1 || month > 12)
		{
			return 0;
		}
		short arri[12] = { 31 ,28 , 31 , 30 , 31 , 30 , 31 , 31 , 30 , 31 , 30 , 31 };


		return (month == 2) ? (isleap(year) ? 29 : 28) : arri[month - 1];



	}



	vector <int> fallvec(string tarih)
	{
		vector <int > nam;

		string datata;
		int find = 0;
		string namdata;

		while ((find = tarih.find('/')) != string::npos)
		{
			namdata = tarih.substr(0, find);

			if (!namdata.empty())
			{
				nam.push_back(stoi(namdata));
			}

			tarih.erase(0, find + 1);




		}

		if (!tarih.empty())
		{
			nam.push_back(stoi(tarih));
		}

		return nam;


	}

	static 	string DayShortName(short DayOfWeekOrder)
	{
		string arrDayNames[] = { "Sun ","Mon ","Tue ","Wed ","Thu ","Fri ","Sat " };

		return arrDayNames[DayOfWeekOrder];

	}


	int _day = 0;
	int _month = 1;
	int _year = 1900;

public:

	//Â‰« «·«‰‘«∆ 

	clsDate()
	{
		time_t  mytime = time(0);
		tm mytime1;
		localtime_s(&mytime1, &mytime);

		_day = mytime1.tm_mday;
		_month += mytime1.tm_mon;
		_year += mytime1.tm_year;



	}

	clsDate(int day, int month, int yaer)
	{
		_day = day;
		_month = month;
		_year = yaer;
	}

	clsDate(string tarih)
	{
		vector <int > clavec = fallvec(tarih);

		_day = clavec[0];
		_month = clavec[1];
		_year = clavec[2];


	}

	clsDate(int day, int year)
	{
		_day = day;
		int daysiz = 0;



		_year = year;

		while (true)
		{

			daysiz = printgon(year, _month);

			if (day > daysiz)
			{
				day -= daysiz;
				_month++;
			}
			else
			{
				_day = day;
				break;
			}


		}







	}
	//////////


	static void  SwapDates(clsDate& a, clsDate& b)
	{
		clsDate swp;
		  
		swp._day = a._day;
		swp._month = a._month;
		swp._year = a._year;


		a._day = b._day;
		a._month = b._month;
		a._year = b._year;


		b._day = swp._day;
		b._month = swp._month;
		b._year = swp._year;

	}


	// Â‰« «·«ﬂÊ«œ 

	static void print(clsDate data)
	{
		cout << data._day << endl;
		cout << data._month << endl;
		cout << data._year << endl;
	}
	void print()
	{
		cout << _day << "\\";
		cout << _month <<"\\";
		cout << _year << endl;
	}

	// Â‰« ⁄œ «·«Ì«„
	static int daysizadd(clsDate data)
	{
		short siz = 0;


		for (int g = 1; g < data._month; g++)
		{
			siz += printgon(data._year, g);


		}
		siz += data._day;
		return siz;

	}
	int daysizadd()
	{
		return 	daysizadd(*this);
	}

	// Â‰« ‰›Õ’ „‰ «ﬂ»— 


	
		static	bool isbuyuk(clsDate ta1, clsDate ta2)
	{


		return (ta1._year > ta2._year) ? true : ((ta1._year == ta2._year) ? (ta1._month > ta2._month ? true : (ta1._month == ta2._month ? ta1._day > ta2._day : false)) : false);

	}

		bool isbuyuk(clsDate data)
		{
			return  isbuyuk(*this, data);
		}



		// Â‰« «”„ «·ÌÊ„ »«·«”»Ê⁄ 
		static short DayOfWeekOrder(clsDate tar)
		{
			short a, y, m;


			a = (14 - tar._month) / 12;
			y = tar._year - a;
			m = tar._month + (12 * a) - 2;

			return  (tar._day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;

		}


	static string DayName(clsDate tar)
	{
		return DayShortName(DayOfWeekOrder(tar));

	}

	string DayName()
	{
		

		return  DayName(*this);
			
	}




	// “Ì«œ… «·«Ì«„ Õ”» «·ÿ·» 
static	clsDate  addonedeay(clsDate & tar)
	{
		if (testyear(tar._month))
		{
			if (testmonth(tar))
			{
				tar._day = 1;
				tar._month = 1;
				tar._year++;
			}
			else
			{
				tar._day++;
			}
		}
		else
		{
			if (testmonth(tar))
			{
				tar._day = 1;
				tar._month++;
			}
			else
			{
				tar._day++;
			}
		}
		return tar;


	}

	void addonedeay()
	{
		addonedeay(*this);
	}

	
	static	clsDate tinday(clsDate& tar, int day)
	{
		
		for (int d = 1; d <= day; d++)
		{
			tar = addonedeay(tar);
		}
		
		return tar;
	}

	void tinday(int day)
	{
		tinday(*this, day);
	}
};