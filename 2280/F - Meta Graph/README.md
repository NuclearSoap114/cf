<h2><a href="https://codeforces.com/contest/2280/problem/F" target="_blank" rel="noopener noreferrer">2280F — Meta Graph</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2280F](https://codeforces.com/contest/2280/problem/F) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">F. Meta Graph</div><div class="time-limit"><div class="property-title">time limit per test</div>3 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Given a connected, undirected, simple graph $$$G$$$ with $$$n$$$ vertices and $$$m$$$ edges, define its <span class="tex-font-style-it">meta-graph</span> $$$f(G)$$$ as follows:</p><ul> <li> $$$f(G)$$$ has $$$n^2$$$ vertices, labelled $$$a_b$$$ for $$$1\le a, b\le n$$$. </li><li> For every edge $$$(a, b)$$$ in $$$G$$$, add the edges $$$(c_a, c_b)$$$ for all $$$1\le c\le n$$$ to $$$f(G)$$$, and also add the edge $$$(a_b, b_a)$$$ to $$$f(G)$$$. </li></ul><p>Given two vertices $$$w_x$$$ and $$$y_z$$$, determine the number of edges on the shortest path between them in $$$f(G)$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains the two integers $$$n$$$ and $$$m$$$ ($$$2\le n\le 2\cdot 10^5$$$, $$$n - 1 \le m\le \min\left(2\cdot 10^5, \frac{n(n-1)}{2}\right)$$$) — the number of vertices and the number of edges in $$$G$$$.</p><p>The second line contains four integers $$$w$$$, $$$x$$$, $$$y$$$, and $$$z$$$ ($$$1\le w, x, y, z\le n$$$) — the start vertex $$$w_x$$$ and end vertex $$$y_z$$$, respectively.</p><p>The next $$$m$$$ lines each contain two integers $$$a$$$ and $$$b$$$ ($$$1\le a  \lt  b\le n$$$) — the edges of $$$G$$$. It is guaranteed that no edge appears more than once, and that $$$G$$$ is connected.</p><p>It is guaranteed that both the sum of $$$n$$$ and the sum of $$$m$$$ over all testcases are bounded by $$$2\cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single integer: the number of edges on the shortest path from $$$w_x$$$ to $$$y_z$$$ in $$$f(G)$$$. We can show that at least one path between them always exists under the conditions of the problem.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id006091452544157218" id="id006480792122376909" class="input-output-copier">Copy</div></div><pre data-content="3
3 2
1 1 3 3
1 2
2 3
4 4
1 1 4 1
1 2
2 3
3 4
1 4
2 1
1 1 1 1
1 2
" id="id006091452544157218"><div class="test-example-line test-example-line-even test-example-line-0">3</div><div class="test-example-line test-example-line-odd test-example-line-1">3 2</div><div class="test-example-line test-example-line-odd test-example-line-1">1 1 3 3</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2</div><div class="test-example-line test-example-line-odd test-example-line-1">2 3</div><div class="test-example-line test-example-line-even test-example-line-2">4 4</div><div class="test-example-line test-example-line-even test-example-line-2">1 1 4 1</div><div class="test-example-line test-example-line-even test-example-line-2">1 2</div><div class="test-example-line test-example-line-even test-example-line-2">2 3</div><div class="test-example-line test-example-line-even test-example-line-2">3 4</div><div class="test-example-line test-example-line-even test-example-line-2">1 4</div><div class="test-example-line test-example-line-odd test-example-line-3">2 1</div><div class="test-example-line test-example-line-odd test-example-line-3">1 1 1 1</div><div class="test-example-line test-example-line-odd test-example-line-3">1 2</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006761820656632463" id="id005648087218357379" class="input-output-copier">Copy</div></div><pre data-content="6
2
0
" id="id006761820656632463"><div class="test-example-line test-example-line-odd test-example-line-1">6</div><div class="test-example-line test-example-line-even test-example-line-2">2</div><div class="test-example-line test-example-line-odd test-example-line-3">0</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example, the shortest (and only) path is $$$1_1, 1_2, 2_1, 2_2, 2_3, 3_2, 3_3$$$.</p><center>  <img class="tex-graphics" src="https://espresso.codeforces.com/750605208c395f8e4abe3bc0fe036e30c83aa709.png" style="max-width: 100.0%;max-height: 100.0%;" width="180px">   <span class="tex-font-size-small">The meta-graph for the first example.</span> </center><p>In the second example, the shortest path is $$$1_1, 1_4, 4_1$$$.</p></div>