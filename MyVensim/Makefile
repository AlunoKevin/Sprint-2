DLL: 
	g++ -shared -o .\\bin\\bib.dll .\\src\\lib\\*.cpp

BUILD_APP:
	g++ .\\src\\*.cpp -L.\\bin -lbib -o .\\bin\\app.exe

APP: 
	.\\bin\\app.exe

BUILD_UNIT_TEST:
	g++ .\\test\\unitario\\*.cpp -L.\\bin -lbib -o .\\bin\\unit_teste.exe

TEST: 
	.\bin\test.exe

BUILD_FUNC_TEST:
	g++ .\\test\\funcional\\*.cpp -L.\\bin -lbib -o .\\bin\\func_teste.exe

RUN_FUNC_TEST:
	.\\bin\\myprogram.exe	

CLEAN: 
	rm -r .\\bin\\*.o
	rm -r .\\bin\\*.exe
	rm -r .\\bin\\*.dll