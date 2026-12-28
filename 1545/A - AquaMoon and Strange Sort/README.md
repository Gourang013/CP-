<h2><a href="https://codeforces.com/contest/1545/problem/A" target="_blank" rel="noopener noreferrer">1545A — AquaMoon and Strange Sort</a></h2>

| | |
|---|---|
| **Difficulty** | 1500 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1545A](https://codeforces.com/contest/1545/problem/A) |

## Topics
`sortings`

---

## Problem Statement

<div class="header"><div class="title">A. AquaMoon and Strange Sort</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>AquaMoon has $$$n$$$ friends. They stand in a row from left to right, and the $$$i$$$-th friend from the left wears a T-shirt with a number $$$a_i$$$ written on it. Each friend has a direction (left or right). In the beginning, the direction of each friend is <span class="tex-font-style-bf">right</span>.</p><p>AquaMoon can make some operations on friends. On each operation, AquaMoon can choose two <span class="tex-font-style-bf">adjacent</span> friends and swap their positions. After each operation, the direction of both chosen friends will also be flipped: left to right and vice versa.</p><p>AquaMoon hopes that after some operations, the numbers written on the T-shirt of $$$n$$$ friends in the row, read from left to right, become <span class="tex-font-style-bf">non-decreasing</span>. Also she wants, that all friends will have a direction of <span class="tex-font-style-bf">right</span> at the end. Please find if it is possible.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The input consists of multiple test cases. The first line contains a single integer $$$t$$$ ($$$1 \leq t \leq 50$$$) — the number of test cases.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1 \leq n \leq 10^5$$$) — the number of Aquamoon's friends.</p><p>The second line contains $$$n$$$ integers $$$a_1, a_2, \dots, a_n$$$ ($$$1 \leq a_i \leq 10^5$$$) — the numbers, written on the T-shirts.</p><p>It is guaranteed that the sum of $$$n$$$ for all test cases does not exceed $$$10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, if there exists a possible sequence of operations, print "<span class="tex-font-style-tt">YES</span>" (without quotes); otherwise, print "<span class="tex-font-style-tt">NO</span>" (without quotes).</p><p>You can print each letter in any case (upper or lower).</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009982952951193828" id="id008779444852705627" class="input-output-copier">Copy</div></div><pre id="id009982952951193828">3
4
4 3 2 5
4
3 3 2 2
5
1 2 3 5 4
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id009826303828815236" id="id0023738062486546485" class="input-output-copier">Copy</div></div><pre id="id009826303828815236">YES
YES
NO
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>The possible list of operations in the first test case:</p><ol> <li> Swap $$$a_1$$$ and $$$a_2$$$. The resulting sequence is $$$3, 4, 2, 5$$$. The directions are: left, left, right, right. </li><li> Swap $$$a_2$$$ and $$$a_3$$$. The resulting sequence is $$$3, 2, 4, 5$$$. The directions are: left, left, right, right. </li><li> Swap $$$a_1$$$ and $$$a_2$$$. The resulting sequence is $$$2, 3, 4, 5$$$. The directions are: right, right, right, right. </li></ol></div>