// C++ libraries
#include <iostream>
#include <bitset>
#include <vector>
#include <string>
#include <iomanip>
using std::bitset;
using std::string;
using std::vector;

#pragma once
class Hash
{
public:
	// Hash length
	size_t h_length;
	// Field length
	size_t field_length;
	// 32 bit blocks
	bitset<32> block;
	bitset<32> last_block;
	// Current and old bit list
	vector<bitset<8>> bit_list;
	vector<bitset<8>> old_list;
	// Iteration value 
	int iteration;

	// Constructor, deconstructor, setter and functions
	Hash();
	~Hash();
	void set_it(int i);
	void hash(string key);
	void padding(string& key);
	void key_length(string& key, size_t field_length, size_t k_length_bits);
	void make_block(bitset<8> block1, bitset<8> block2, bitset<8> block3, bitset<8> block4);
	void avalanche(bitset<32>& block);
	void display(vector<bitset<8>>& list);
	void calculation(vector<bitset<8>>& list, int it_num);
	void check_password(vector<bitset<8>> list1, vector<bitset<8>> list2);
	// Operation function
	void rotate_left(bitset<8>& key);
};