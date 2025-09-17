#include <iostream>
#include <string>
#include <cstdint>

// i write meen cast...
/** /
template<char* str> std::intmax_t TagCast(std::intmax_t i){
	//are you need this line?
	return i;
}
template<char* str> std::intmax_t TagCast(char* c){
	//are you need this line?
	return c;
}

template<const char* str> std::intmax_t TagCast(std::intmax_t n){
	//are you need this line?
	return n;
}

template<std::string str> std::intmax_t TagCast(std::intmax_t n){
	//are you need this line?
	return n;
}
template<std::intmax_t i> std::intmax_t NumCast(std::intmax_t n){
	//are you need this line?
	return n;
}
template<typename T, T v> std::intmax_t ValueCast(std::intmax_t n){
	//are you need this line?
	return n;
}
int main(){
	std::cout << TagCast<"123">(123) << std::endl;
	std::cout << NumCast<123>(123) << std::endl;
	std::cout << ValueCast<int, 123>(123) << std::endl;
}
/**/
template<typename Mean> std::intmax_t MeanCast(std::intmax_t m){
	//are you need this line?
	return m;
}

template<typename Mean, Mean m> std::intmax_t MeanCast(std::intmax_t n){
	//are you need this line?
	return n;
}

//template<class T>// it neads enum for mean.
enum class Mean{
	First = 0x35,
	Second = 0xbeaf,
	Last = 0x123,
};


int main(){
	std::cout << MeanCast<int>(123) << std::endl;
	std::cout << MeanCast<int, 123>(123) << std::endl;
	std::cout << MeanCast<int, 0xbeaf>(0x35) << std::endl;

	//std::cout << MeanCast<Mean>(Mean::First) << std::endl;
	std::cout << MeanCast<Mean>(16) << std::endl;
	std::cout << MeanCast<Mean,Mean::Second>(128) << std::endl;

	//using namespace Mean;
	//std::cout << MeanCast<Mean,Last>(128) << std::endl;
	return 0;
}
