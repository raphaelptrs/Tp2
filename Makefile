CXXFLAGS = /nologo /EHsc /std:c++17 /W3 /Zi
OBJ = main.obj Date.obj Client.obj Room.obj Hotel.obj

Tp2.exe: $(OBJ)
	cl $(CXXFLAGS) /Fe:Tp2.exe $(OBJ)

.cpp.obj:
	cl $(CXXFLAGS) /c $<

clean:
	del /Q *.obj *.exe *.pdb *.ilk