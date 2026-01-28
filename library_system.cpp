#include<cmath>
#include<vector>
#include <algorithm>
#include<utility>
#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
#define ll long long int
#define endl "\n"
using namespace std;
string w = "new_user_(";
string q = ")@eng-st.cu.eg.edu";
const char alphanum[] = "rdcfytftfyugyguhdhid-d88j-63584_84464\\$$%@&@(#*#^#$//$#&##_#LEKDGDDTHBJSIDUDN__+(*%_KHidmdd;dpdohdjehhddwbdbwefweufugfbkrjggiy5ygegheighe9gugigj4g59gj905jg95j94g94h9h45954gierjegirjvj";
int string_length = sizeof(alphanum);
class user
{
private:
	string name, gender, email, password, age;
	string national_id;
	string date_of_birth;

public:
	const int college_id = (rand()) + 1;
	user(string n = "new user", string g = "N/A", string Age = "N/A") :name(n), gender(g), age(Age)
	{
		for (int i = 1; i < 10; i++)
		{
			email += alphanum[rand() % string_length];
			password += alphanum[rand() % string_length];
		}
	}
	~user()
	{
		srand(time(0));
	}
	user(const user& p)
	{
		name = p.name;
		gender = p.gender;
		email = p.email;
		password = p.password;
		age = p.age;
		national_id = p.national_id;
	}
	friend class book;
	string get_name()
	{
		return name;
	}
	string get_gender()
	{
		return gender;
	}
	string get_email()
	{
		return email;
	}
	string get_password()
	{
		return password;
	}
	int get_college_id()
	{
		return college_id;
	}
	string get_age()
	{
		return age;
	}
	string get_national_id()
	{
		return national_id;
	}
	void set_gender(string g)
	{
		gender = g;
	}
	void set_email(string e)
	{
		email = e;
	}
	void set_password(string p)
	{
		password = p;
	}
	void set_nationalid(int n)
	{
		national_id = n;
	}
	void set_name(string n)
	{
		name = n;
	}
	void set_age(string a)
	{
		age = a;
	}
	void display_info()
	{
		cout << "the name of user :" << name << endl << "his age :  " << age << endl << "his gender : " << gender << endl << "his email : " << email << endl << "his password : " << password << endl << "his college id : " << college_id << endl << "his national id : " << national_id << endl;
	}
	void operator=(const user& p)
	{
		name = p.name;
		gender = p.gender;
		email = p.email;
		password = p.password;
		age = p.age;
		national_id = p.national_id;
	}
	friend ostream& operator << (ostream& out, const user& c)
	{
		cout << " the name of user :";
		out << c.name;
		cout << endl;
		cout << " his gender :";
		out << c.gender;
		cout << endl;
		cout << " his email :";
		out << c.email;
		cout << endl;
		cout << " his age :";
		out << c.age;
		cout << endl;
		cout << " his national id :";
		out << c.national_id;
		cout << endl;
		cout << " his password :";
		out << c.password;
		cout << endl;
		cout << " his college id :";
		out << c.college_id;
		cout << endl;
		return out;
	}

	friend istream& operator >> (istream& in, user& c)
	{
		cout << " enter name" << endl;
		cin.ignore();
		getline(cin, c.name);
		cout << " enter gender" << endl;
		in >> c.gender;
		cout << " enter email" << endl;
		in >> c.email;
		cout << " enter age" << endl;
		in >> c.age;
		cout << " enter national id" << endl;
		in >> c.national_id;
		cout << " enter password" << endl;
		cin.ignore();
		getline(cin, c.password);
		return in;
	}

};
class author
{
private:
	string name, date_of_birth, date_of_death;
	int no_of_works;
public:
	author(string n = "undefined", string DOB = "DD/MM/YYYy", string DOD = "DD/MM/YYYy", int NOW = 0) :name(n), date_of_birth(DOB), date_of_death(DOD), no_of_works(NOW)
	{

	}
	~author() {}
	author(const author& p)
	{
		name = p.name;
		date_of_birth = p.date_of_birth;
		date_of_death = p.date_of_death;
		no_of_works = p.no_of_works;
	}
	friend class book;
	void set_name(string n)
	{
		name = n;
	}
	void set_date_of_birth(string dob)
	{
		date_of_birth = dob;
	}
	void set_date_of_deth(string dod)
	{
		date_of_death = dod;
	}
	void set_no_of_works(int now)
	{
		no_of_works = now;
	}
	string get_name()
	{
		return name;
	}
	string get_date_of_birth()
	{
		return date_of_birth;
	}
	string get_date_of_death()
	{
		return date_of_death;
	}
	int get_no_of_works()
	{
		return no_of_works;
	}
	void display_info()
	{
		cout << "name of author : " << name << endl << "his date of birth : " << date_of_birth << endl << "his date of death : " << date_of_death << endl << "his number of works : " << no_of_works << endl;
	}
	void operator=(const author& p)
	{
		name = p.name;
		date_of_birth = p.date_of_birth;
		date_of_death = p.date_of_death;
		no_of_works = p.no_of_works;
	}
	friend ostream& operator << (ostream& out, const author& c)
	{
		cout << " the name of author :";
		out << c.name;
		cout << endl;
		cout << " his date of birth :" << endl;
		out << c.date_of_birth;
		cout << endl;
		cout << " his date of death :" << endl;
		out << c.date_of_death;
		cout << endl;
		cout << " his no of works :" << endl;
		out << c.no_of_works;
		cout << endl;
		return out;
	}

	friend istream& operator >> (istream& in, author& c)
	{
		cout << " enter name" << endl;
		getline(cin, c.name);
		cout << " enter date of birth" << endl;
		in >> c.date_of_birth;
		cout << " enter date of death" << endl;
		in >> c.date_of_death;
		cout << " enter no of works" << endl;
		in >> c.no_of_works;
		return in;
	}


};
class book
{
private:
	string title, category, ISBN;
	float AvR;
public:
	author book_author;
	user borrower;
	book(string t = "undefined", string c = "general", string is = "###-#-##-######-#", int AR = 0) :title(t), category(c), ISBN(is), AvR(AR)
	{

	}
	~book() {}
	book(const book& p)
	{
		title = p.title;
		category = p.category;
		ISBN = p.ISBN;
		AvR = p.AvR;
		borrower = p.borrower;
		book_author = p.book_author;
	}
	void set_title(string t)
	{
		title = t;
	}
	void set_category(string c)
	{
		category = c;
	}
	void set_ISBN(string isbn)
	{
		ISBN = isbn;
	}
	void set_average_rating(float AR)
	{
		AvR = AR;
	}
	string get_title()
	{
		return title;
	}
	string get_category()
	{
		return category;
	}
	string get_ISBN()
	{
		return ISBN;
	}
	float get_average_rating()
	{
		return AvR;
	}

	void display_info()
	{
		cout << "book's title :" << title << endl << "book's category: " << category << endl << "book's ISBN : " << ISBN << endl << "book's average rating : " << AvR << endl;
		book_author.display_info();
		borrower.display_info();

	}
	bool is_available()
	{
		if (borrower.get_name() == "new user")
			return true;
		return false;
	}
	void operator=(const book& p)
	{
		title = p.title;
		category = p.category;
		ISBN = p.ISBN;
		AvR = p.AvR;
	}
	friend ostream& operator << (ostream& out, const book& c)
	{
		cout << " the title of the book :";
		out << c.title;
		cout << endl;
		cout << " his category :";
		out << c.category;
		cout << endl;
		cout << " his ISBN :";
		out << c.ISBN;
		cout << endl;
		cout << " his average rating :";
		out << c.AvR;
		cout << endl;
		return out;
	}

	friend istream& operator >> (istream& in, book& c)
	{
		cout << " enter title" << endl;
		cin.ignore();
		getline(cin, c.title);
		cout << " enter category" << endl;
		getline(cin, c.category);
		cout << " enter ISBN" << endl;
		getline(cin, c.ISBN);
		cout << " enter average rating" << endl;
		in >> c.AvR;
		return in;
	}

};

int main()
{

	int choice, n, s;
	string name, title;
	vector<user> userlist;
	vector<book> booklist;
hey:;
	while (true)
	{
		cout << "1. add users " << endl << "2. add books " << endl << "3. query on a subscription" << endl << "4. borrow a book" << endl << "5. close" << endl;
		cin >> choice;
		if (choice == 1)
		{
			cout << "how many users do you want to add ?" << endl;
			cin >> n;
			user u1;
			for (int i = 0; i < n; i++)
			{
				cin >> u1;
				for (int z = 0; z < userlist.size(); z++)
				{
					if (u1.get_name() == userlist.at(z).get_name())
					{
						cout << "user already has been added" << endl;
						goto hey;
					}
				}
				userlist.push_back(u1);
				//cout << u1;
				cout << "users added successfully" << endl;
			}
		}
		if (choice == 2)
		{
			cout << "how many books do you want to add ?" << endl;
			cin >> n;
			book b1;
			for (int i = 0; i < n; i++)
			{
				cin >> b1;
				for (int z = 0; z < booklist.size(); z++)
				{
					if (b1.get_title() == booklist.at(z).get_title())
					{
						cout << "book already has been added" << endl;
						goto hey;
					}
				}
				booklist.push_back(b1);

				cout << "books added successfully" << endl;
			}
		}
		if (choice == 3)
		{
			cout << "what is the name of the student" << endl;
			cin.ignore();
			getline(cin, name);
			for (int i = 0; i < userlist.size(); i++)
			{
				if (name == userlist.at(i).get_name())
				{
					cout << "student is subscribing" << endl;
					break;
				}
				if (i = userlist.size() - 1)
				{
					cout << "student is not subscribing, do you want to add him to the system ?" << endl;
					goto hey;
				}
			}
		}
		if (choice == 4)
		{
			cout << "what is the book's title" << endl;
			cin.ignore();
			getline(cin, title);
			for (int i = 0; i < booklist.size(); i++)
			{
				if (title == booklist.at(i).get_title())
				{
					s = i;
					break;
				}
				if (i == booklist.size() - 1)
				{
					cout << "book is not found" << endl;
					goto hey;
				}
			}
			if (booklist[s].is_available() == true)
			{
				cout << "book is available ,please enter your data" << endl;
				user u2;
				cin >> u2;
				booklist[s].borrower = u2;
			}
			else
			{
				cout << "book is already borrowed" << endl;
				goto hey;
			}
		}
		if (choice == 5)
		{
			goto end;
		}
	}
end:;
	return 0;
}