Test3: Test3.o Car.o Model.o Option.o
	g++ Test3.o Car.o Model.o Option.o -o Test3

Test3.o: Test3.cpp Car.h Model.h Option.h
	g++ -c Test3.cpp

Car.o: Car.cpp Car.h Model.h Option.h
	g++ -c Car.cpp

Model.o: Model.cpp Model.h
	g++ -c Model.cpp

Option.o: Option.cpp Option.h
	g++ -c Option.cpp

clean:
	rm -f *.o Test3

