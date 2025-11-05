#pragma once
#include <iostream>
using std::cout;
using std::endl;
using std::istream;
using std::ostream;

template<typename T, int A, int B>
class Matrix
{
private:
	T data[A][B];
public:
	Matrix(T value = T());
	Matrix(const Matrix& other);
	~Matrix();

	//static int getCounter();
	void print() const;

	T maxElement() const;
	T minElement() const;

	bool find(const T& value) const;

	T& operator()(int a, int b);

	T sum() const;

	friend istream& operator >> (istream& in, Matrix& obj)
	{
		for (size_t i = 0; i < A; i++)
		{
			for (size_t j = 0; j < B; j++)
			{
				in >> obj.data[i][j];
			}
		}
		return in;
	}
	friend ostream& operator << (ostream& out, Matrix& obj)
	{
		for (size_t i = 0; i < A; i++)
		{
			for (size_t j = 0; j < B; j++)
			{
				out << obj.data[i][j] << " ";
			}
			out << endl;
		}
		return out;
	}
	Matrix operator+(const Matrix& other) const
	{
		Matrix result;
		for (size_t i = 0; i < A; i++)
		{
			for (size_t j = 0; j < B; j++)
			{
				result.data[i][j] = data[i][j] + other.data[i][j];
			}
		}
		return result;
	}
	Matrix operator+(const T& value) const
	{
		Matrix result;
		for (size_t i = 0; i < A; i++)
		{
			for (size_t j = 0; j < B; j++)
			{
				result.data[i][j] = data[i][j] + value;
			}
		}
		return result;
	}
	friend Matrix operator+(const T& value, const Matrix& obj)
	{
		return obj + value;
	}
	Matrix& operator+=(const T& value)
	{
		for (size_t i = 0; i < A; i++)
		{
			for (size_t j = 0; j < B; j++)
			{
				data[i][j] += value;
			}
		}
		return *this;
	}
	operator T() const
	{
		return sum();
	}
	bool operator==(const Matrix& other) const
	{
		for (size_t i = 0; i < A; i++)
		{
			for (size_t j = 0; j < B; j++)
			{
				if (data[i][j] != other.data[i][j])
					return false;
			}
		}
		return true;
	}
	bool operator!=(const Matrix& other)const
	{
		return !(*this == other);
	}

};

template<typename T, int A, int B>
inline Matrix<T, A, B>::Matrix(T value)
{
	for (size_t i = 0; i < A; i++)
	{
		for (size_t j = 0; j < B; j++)
		{
			data[i][j] = value;
		}
	}
}

template<typename T, int A, int B>
inline Matrix<T, A, B>::Matrix(const Matrix& other)
{
	for (size_t i = 0; i < A; i++)
	{
		for (size_t j = 0; j < B; j++)
		{
			data[i][j] = other.data[i][j];
		}
	}
}

template<typename T, int A, int B>
inline Matrix<T, A, B>::~Matrix()
{

}

//template<typename T, int A, int B>
//inline int Matrix<T, A, B>::getCounter()
//{
//	return counter;
//}

template<typename T, int A, int B>
inline void Matrix<T, A, B>::print() const
{
	for (size_t i = 0; i < A; i++)
	{
		for (size_t j = 0; j < B; j++)
		{
			cout << data[i][j] << " ";
		}
		cout << endl;
	}
}

template<typename T, int A, int B>
inline T Matrix<T, A, B>::maxElement() const
{
	T max = data[0][0];
	for (size_t i = 0; i < A; i++)
	{
		for (size_t j = 0; j < B; j++)
		{
			if (data[i][j] > max)
				max = data[i][j];
		}
	}
	return max;
}

template<typename T, int A, int B>
inline T Matrix<T, A, B>::minElement() const
{
	T min = data[0][0];
	for (size_t i = 0; i < A; i++)
	{
		for (size_t j = 0; j < B; j++)
		{
			if (data[i][j] < min)
				min = data[i][j];
		}
	}
	return min;
}

template<typename T, int A, int B>
inline bool Matrix<T, A, B>::find(const T& value) const
{
	for (size_t i = 0; i < A; i++)
	{
		for (size_t j = 0; j < B; j++)
		{
			if (data[i][j] == value)
				return true;
		}
	}
	return false;
}

template<typename T, int A, int B>
inline T& Matrix<T, A, B>::operator()(int a, int b)
{
	return data[a][b];
}

template<typename T, int A, int B>
inline T Matrix<T, A, B>::sum() const
{
	T summary = 0;
	for (size_t i = 0; i < A; i++)
	{
		for (size_t j = 0; j < B; j++)
		{
			summary += data[i][j];
		}
	}
	return summary;
}



