//
// EPITECH PROJECT, 2019
// Core
// File description:
// Made by Dev.
//

#include "include/LibLoader.hpp"

using namespace std;

template<class T>
LibLoader<T>::LibLoader(std::string lib)
{
	this->_lib_path = lib;
	this->_library = dlopen(lib.c_str(), RTLD_LAZY);
	_ok = (_library == NULL)? false : true;

	if(_library == NULL)
		cerr << "dlopen : "<< dlerror() << endl;
}

template<class T>
LibLoader<T>::~LibLoader()
{
	if (_library)
		dlclose(_library);
}

template<class T>
T *LibLoader<T>::getInstance()
{
	if (!_library)
		return (NULL);

	LibLoader<T>::maker_T getter = (LibLoader<T>::maker_T) dlsym(_library, "instance");

	if (!getter)
	{
		this->_ok = false;
		cerr << "dlsym : " << dlerror() << endl;
		return (NULL);
	}

	_ok = true;
	return (getter());
}

template<class T>
bool &LibLoader<T>::isOk()
{
	return _ok;
}

template<class T>
std::string &LibLoader<T>::getLibPath()
{
	return _lib_path;
}
