.PHONY: clean

L1TNNVtx_Weight_Model_v0.so: L1TNNVtx_Weight_Model_emulator_v0.o NNvtx_weight.o
	$(CXX) $(CXXFLAGS) $(LD_FLAGS) -shared $^ -o $@

%.o: NN/%.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm L1TNNVtx_Weight_Model_emulator_v0.o NNvtx_weight.o L1TNNVtx_Weight_Model_v0.so
