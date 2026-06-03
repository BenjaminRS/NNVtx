.PHONY: clean

L1TNNVtx_Pattern_Model_v0.so: L1TNNVtx_Pattern_Model_emulator_v0.o NNvtx_pattern.o
	$(CXX) $(CXXFLAGS) $(LD_FLAGS) -shared $^ -o $@

%.o: NN/%.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm L1TNNVtx_Pattern_Model_emulator_v0.o NNvtx_pattern.o L1TNNVtx_Pattern_Model_v0.so
