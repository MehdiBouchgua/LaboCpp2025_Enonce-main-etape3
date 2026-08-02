/*****Option.cpp*****/
 

#include "Option.h"
#include <iostream>
#include <string.h>

using namespace	std;
namespace carconfig{

//// CONSTRUCTEUR PAR DEFAUT
Option::Option()
{
	cout << ">>> Option : Constructeur par defaut <<<<<" << endl;
	code = "";
	label = "";
	price = 0.0f;
}

//// CONSTRUCTEUR D'INITIALISATION

Option::Option(const string &c,const string &l, float p)
{
	cout << ">>>> Option : Constructeur d'initialisation <<<<<" << endl;
	code = c;
	label = l;
	price = p;
}


// CONSTRUCTEUR DE COPIE
Option::Option(const Option &opt)
{
	cout << ">>>> Option : Constructeur de copie <<<<<" << endl;
	code = opt.code;
	label = opt.label;
	price = opt.price;
}


Option::~Option()
{
	cout << ">>>> Option : Destructeur <<<<<" << endl;

}


// SETTERS

void Option::setLabel(const string &l)
{
	label = l;
}

void Option::setCode(const string &c)
{
	code = c;
}

void Option::setPrice(float p)
{
	price = p;
}


//GETTERS  (permet la lecture Private)

//renvoi le code
string Option::getCode() const
{
	return code;
}

//Renvoi Libellé...
string Option::getLabel() const
{
	return label;
}

float Option::getPrice() const // ne s'applique pas au float mais a l'objet (THIS) par lequel la methode est appelé
{
	return price;
}
// ---------- OPERATOR --()  ---------- /////
Option& Option::operator--()
{
	price -= 1;
	return *this;
}

Option Option::operator--(int)
{
	Option tmp = *this;
	price -= 1;
	return tmp;
}






// ------ OPERATOR << ----------- //

ostream& operator<<(ostream& os, const Option& op)
{
    os << "Code : " << op.getCode()
       << " | Label : " << op.getLabel()
       << " | Prix : " << op.getPrice() << "€";
    return os;
}

istream& operator>>(istream& is, Option& op)
{
    cout << "Code : ";
    string c;
    is >> c;
    op.setCode(c);

    is.ignore(); // mange le \n restant

    cout << "Label : ";
    string l;
    getline(is, l);
    op.setLabel(l);

    cout << "Prix : ";
    float p;
    is >> p;
    op.setPrice(p);

    return is;
}

/*std::ostream& operator<<(std::ostream& os, const Option& op)
{
	os << ""
}*/

Option& Option::operator--()
{
	float nouveauPrix = getPrice() - 50;
	setPrice(nouveauPrix);
	return *this;

}

Option Option::operator--(int)
{
	Option copie(*this);
	--*this;
	return copie;
}

std::istream& operator>>(std::istream& is, Option& op)
{
	string c,l;
	float p;

	cout << "Code : ";
	is >> c;

	cout << "Label : ";
	is.ignore();
	std::getline(is, l);

	cout << "Prix : ";
	is >> p;

	op.setCode(c);
	op.setLabel(l);
	op.setPrice(p);

	return is;
}





//Méthode d'affichage
void Option::display() const
{
	cout << "Code : " << code << " | Label : " << label << " | Prix : " << price << "€" << endl;
}

}