1.   Project Title :
E-Commerce Real-Time Transaction Settle
2.   Problem Statement :
 
SettleUp is a financial clearing house that sits between online
stores and banks, processing millions of credits and debit card payments daily. Every purchase
must be settled, taxes calculated across jurisdictions, and fraudulent patterns flagged before
money moves. Currently, tracking retail product inventories is unreliable. Currency calculation
errors cannot be reversed. Payment transactions pile up randomly. Finding a specific order’s
authorization code takes too long. There is no map of cross border banking connections, so
finding the cheapest commission route for international transfers is impossible.
 
The new system needs reliable product inventory tracking, instant currency calculation
rollback, strict order transaction processing, quick order authorization lookup, sorting vendors by
transaction volume, a cross-border banking transfer map, the lowest commission path for
moving money, and smart multi-currency rate management.
 
Design and implement this system in C++ using appropriate data structures. Justify your
choices and relate them to real world payment processors like Razor pay or Stripe.
 
Must Have Features
 
● Storefront Inventory: Keep an organized, searchable record of all products
across retail stores, ensuring fast updates and lookups even as the catalog
grows to millions of items.
● Ledger Reversal: When a currency conversion or tax calculation goes wrong,
the system should instantly undo the last financial operation and restore all
affected account balances to their previous correct state.
● Checkout Line: Millions of payment transactions arrive every hour. Process
each one in the exact order it was submitted so that balance calculations stay
accurate and no transaction jumps ahead of another.
● Order Token: Every approved payment carries a unique authorization token.
Using just this token, the system should jump directly to the full order details
without scanning through the entire transaction database.
● Payout Sorter: At settlement time, arrange all vendors by how much money they
processed that day. The highest volume vendors appear first so their payouts are
prioritized.
● Clearing Network: Build a map of how banks across different countries connect
for money transfers. Each bank is a point, each transfer agreement is a
connection, and each connection carries a processing fee.
● Cheapest Transfer: When money must move from a merchant’s bank to the
customer’s bank across borders, find the route through intermediary banks that
results in the lowest total commission fees.
● Rate Balancer: The system handles multiple currencies simultaneously. When a
foreign transaction arrives, immediately decide the best exchange rate and
allocate currency reserves to make the smartest conversion available at that
moment

3.   Objectives :
The main objectives of the project are:
•  Manage a searchable upfront inventory
•  Undo any error in case of tax calculation or currency conversion.
•  Process each order in queue.
•  Sort all vendors in a descending order based on their volume.
•  Manage order details.
•  Optimize delivery routes.
•  Find the cheapest route for money transfer.
•  Handle multiple currencies simultaneously.
 
 
4.   Technologies and DSA Concepts Used :
Programming Language : C++
 
Data Structures Used :
 
Stack
Stores product information in a sorted manner based on Product ID.
Queue
Used for processing customer orders.
Binary Search Tree (BST)
Used for storing and displaying product records.
Heap
 
Keeps the highest exchange rate at the top.
 
Graph
Represents international bank connections.
 
Hashing
Used for fast product lookup.



 
5.   System Architecture :
 
 
Inventory BST → Ledger Stack → Checkout Queue → Token Lookup → Vendor Sort → Bank Graph → Cheapest Transfer → Rate Balancer
 

 
6. Algorithm Description :
 
BST : Product storage.
Stack : Undo operations.
Queue : Transaction processing.
Hashing : Token lookup.
Merge Sort : Vendor ranking.
Graph : Banking network.
Dijkstra : Cheapest transfer path.
Priority Queue : Best exchange rate selection.
 



 
 
 
 
 
 
 
7. Complexity Analysis :
 
Inventory Search : O(log n)
Stack Push/Pop : O(1)
Queue Operations : O(1)
Hash Lookup : O(1)
Merge Sort : O(n log n)
Dijkstra : O(E log V)
Priority Queue : O(log n)
 



 
 
 
 
 
 
 
 
 
 
 
 
 
8. Code
 
<img width="486" height="530" alt="image" src="https://github.com/user-attachments/assets/8a8ca1c4-abb0-40d3-93f6-5f612307a2f7" />
<img width="439" height="302" alt="image" src="https://github.com/user-attachments/assets/c27f5da8-c895-476d-931d-21c346c49788" />
<img width="442" height="376" alt="image" src="https://github.com/user-attachments/assets/6f205a15-1b00-4e4d-bb39-ac95679db9ca" />
<img width="486" height="564" alt="image" src="https://github.com/user-attachments/assets/fb957345-b350-48f2-9e4d-af387f449ef9" />
<img width="486" height="547" alt="image" src="https://github.com/user-attachments/assets/8dab1ec1-c2b1-4559-9820-84f60b037a75" />
<img width="460" height="282" alt="image" src="https://github.com/user-attachments/assets/05aa85e9-e00e-40ab-813d-03862b3bdf40" />
<img width="324" height="493" alt="image" src="https://github.com/user-attachments/assets/d1e0c9ad-1a91-48d1-b97f-3b2fd15d9ca9" />




9. Results and Findings :
 <img width="432" height="307" alt="image" src="https://github.com/user-attachments/assets/86cb476b-358f-4b4e-8a39-57cbe8dd3758" />
<img width="367" height="307" alt="image" src="https://github.com/user-attachments/assets/108e999d-9b0d-4376-a4a2-541fd5091cca" />
<img width="467" height="311" alt="image" src="https://github.com/user-attachments/assets/84dc2441-2649-4933-89c9-c0abec2a8465" />
<img width="318" height="333" alt="image" src="https://github.com/user-attachments/assets/25d05959-1b7b-4c8e-9966-6bab2519b385" />
<img width="332" height="388" alt="image" src="https://github.com/user-attachments/assets/3a203cad-5f6c-4fdb-9ccc-b98cb65ec0e6" />
<img width="315" height="424" alt="image" src="https://github.com/user-attachments/assets/c4e29ab0-ee33-4fbf-9770-0945bfa5a14c" />



10. Conclusion :
 
The SettleUp system successfully implements various Data Structures and Algorithms to simulate a real-world payment settlement platform. By using BST, Stack, Queue, Hashing, Merge Sort, Graph, Dijkstra Algorithm, and Priority Queue. 
The project achieves efficient inventory management, transaction processing, rollback support, token lookup, vendor ranking, and transfer route optimization. The project demonstrates the practical significance of DSA in modern payment systems and provides a strong foundation for developing scalable financial applications.



 
11. GitHub Repository :
 
https://github.com/kunwarbhosle07/E-Commerce-Real-Time-Transaction-Settle
