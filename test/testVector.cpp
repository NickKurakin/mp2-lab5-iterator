#include "header.h"

#include <gtest/gtest.h>

TEST(TVector, can_create_vector)
{
	ASSERT_NO_THROW(TVector<int> v(5));
}

TEST(TVector, can_change_object_vector)
{
	TVector<int> v(5);
	ASSERT_NO_THROW(v.put(1,1));
}

TEST(TVector, can_get_object_vector)
{
	TVector<int> v(5);
	ASSERT_NO_THROW(v.get(0));
}

TEST(TVector, can_get_iterator_vector)
{
	TVector<int> v(5);
	ASSERT_NO_THROW(auto i = v.begin());
}

TEST(TVector, iterator_vector_work_with_every_elem)
{
	int a = 0;
	TVector<int> v(15);
	for (auto i = v.begin(); i != v.end(); i++) { a++; };
	ASSERT_EQ(a,15);
}