#include <iostream>

int main(int argc, char const *argv[])
{
        // 2 Bytes
        short short_var{-32456};
        short int short_int{455};
        signed short signed_short{122};
        signed short int signed_short_int{-456};
        unsigned short int unsigned_short_int{456};

        // 4 Bytes
        int int_var{55};
        signed signed_var{66};
        signed int signed_int_var{77};
        unsigned int unsigned_int_var{88};

        // 4 OR 8 Bytes
        long long_var{88};
        long int long_int{33};
        signed long signed_long_var{44};
        signed long int signed_long_int_var{22};
        unsigned long int unsigned_long_int_var{11};

        // 8 Bytes
        long long long_long{888};
        long long int long_long_int{999};
        signed long long signed_long_long{444};
        signed long long int signed_long_long_int{1234};
        unsigned long long int unsigned_long_long_int{5678};

        signed int value1{10};
        signed int value2{-300};

        std::cout << "value1: " << value1 << '\n';
        std::cout << "value2: " << value2 << '\n';
        std::cout << "sizeof(value1): " << sizeof(value1) << '\n';
        std::cout << "sizeof(value2): " << sizeof(value2) << '\n';

        unsigned int value3{45};
        // unsigned int values4{-45}; // Error

        std::cout << "values3: " << value3 << '\n';

        std::cout << "short var: " << short_var << ", size: " << sizeof(short_var) << " bytes" << '\n';
        std::cout << "short int: " << short_int << ", size: " << sizeof(short_int) << " bytes" << '\n';
        std::cout << "signed short: " << signed_short << ", size: " << sizeof(signed_short) << " bytes" << '\n';
        std::cout << "signed short int: " << signed_short_int << ", size: " << sizeof(signed_short_int) << " bytes" << '\n';
        std::cout << "unsigned short int: " << unsigned_short_int << ", size: " << sizeof(unsigned_short_int) << " bytes" << '\n';

        std::cout << "================================================\n";

        std::cout << "int var: " << int_var << ", size: " << sizeof(int_var) << " bytes" << '\n';
        std::cout << "signed: " << signed_var << ", size: " << sizeof(signed_var) << " bytes" << '\n';
        std::cout << "signed int: " << signed_int_var << ", size: " << sizeof(signed_int_var) << " bytes" << '\n';
        std::cout << "unsigned int: " << unsigned_int_var << ", size: " << sizeof(unsigned_int_var) << " bytes" << '\n';

        std::cout << "================================================\n";

        std::cout << "long : " << long_var << ", size: " << sizeof(long_var) << " bytes" << '\n';
        std::cout << "long int: " << long_int << ", size: " << sizeof(long_int) << " bytes" << '\n';
        std::cout << "signed long: " << signed_long_var << ", size: " << sizeof(signed_long_var) << " bytes" << '\n';
        std::cout << "signed long int: " << signed_long_int_var << ", size: " << sizeof(signed_long_int_var) << " bytes" << '\n';
        std::cout << "unsigned long int: " << unsigned_long_int_var << ", size: " << sizeof(unsigned_long_int_var) << " bytes" << '\n';

        std::cout << "================================================\n";

        std::cout << "long long: " << long_long << ", size: " << sizeof(long_long) << " bytes" << '\n';
        std::cout << "long long int: " << long_long_int << ", size: " << sizeof(long_long_int) << " bytes" << '\n';
        std::cout << "signed long long: " << signed_long_long << ", size: " << sizeof(signed_long_long) << " bytes" << '\n';
        std::cout << "signed long long int: " << signed_long_long_int << ", size: " << sizeof(signed_long_long_int) << " bytes" << '\n';
        std::cout << "unsigned long long int: " << unsigned_long_long_int << ", size: " << sizeof(unsigned_long_long_int) << " bytes" << '\n';

        return 0;
}
