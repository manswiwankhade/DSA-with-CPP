# Restaurant Waitlist Management System – Queue

## Overview

A menu-driven **Restaurant Waitlist Management System developed using C++**. This project demonstrates the implementation of the Queue data structure using a singly linked list.

It simulates a restaurant waiting list by allowing users to add customer parties, seat the next waiting party, and view the complete waitlist.

## Data Structure Used

**Queue (FIFO – First In, First Out)**

The Queue is implemented using a singly linked list, where each node stores a pointer to a Party object and a pointer to the next node.

Two pointers, `front` and `rear`, are used to manage the queue efficiently.

## Features

- **Add Party:** Add a customer party to the waitlist with an automatically generated ID.
- **Seat Party:** Remove the party at the front of the queue when a table becomes available.
- **Display Waitlist:** Display all waiting parties in their arrival order.
- **Exit:** Close the restaurant waitlist simulation.

## Concepts Used

- Queue Data Structure
- FIFO Principle
- Singly Linked List
- Dynamic Memory Allocation
- Pointers and Nodes
- Classes and Objects
- Queue Operations (Enqueue and Dequeue)
- Front and Rear Pointers
- Menu-Driven Programming

## Programming Language

C++

## Learning Objective

To understand the FIFO principle and learn how Queue operations can be implemented using a linked list in a practical real-world application such as restaurant waitlist management.
