import sys
import os
import pytest

# Добавляем путь к собранному модулю (если ещё не установлен)
sys.path.insert(0, os.path.dirname(os.path.dirname(__file__)))

import vector_ops as vec

def test_add():
    a = vec.Vector3D(1, 2, 3)
    b = vec.Vector3D(4, 5, 6)
    c = vec.add(a, b)
    assert c.getX() == 5
    assert c.getY() == 7
    assert c.getZ() == 9

def test_sub():
    a = vec.Vector3D(5, 6, 7)
    b = vec.Vector3D(1, 2, 3)
    c = vec.sub(a, b)
    assert c.getX() == 4
    assert c.getY() == 4
    assert c.getZ() == 4

def test_dot():
    a = vec.Vector3D(1, 2, 3)
    b = vec.Vector3D(4, 5, 6)
    assert vec.dot(a, b) == 32

def test_length():
    a = vec.Vector3D(3, 4, 0)
    assert a.length() == 5.0

def test_normalize():
    a = vec.Vector3D(3, 4, 0)
    a.normalize()
    assert round(a.length(), 5) == 1.0
    assert round(a.getX(), 5) == 0.6
    assert round(a.getY(), 5) == 0.8
