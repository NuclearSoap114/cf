<h2><a href="https://codeforces.com/contest/1209/problem/E1" target="_blank" rel="noopener noreferrer">1209E1 — Rotate Columns (easy version)</a></h2>

| | |
|---|---|
| **Difficulty** | 2000 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1209E1](https://codeforces.com/contest/1209/problem/E1) |

## Topics
`bitmasks` `brute force` `dp` `greedy` `sortings`

---

## Problem Statement

<div class="header"><div class="title">E1. Rotate Columns (easy version)</div><div class="time-limit"><div class="property-title">time limit per test</div>3 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p><span class="tex-font-style-it">This is an easier version of the next problem. The difference is only in constraints</span>.</p><p>You are given a rectangular $$$n \times m$$$ matrix $$$a$$$. In one move you can choose any column and cyclically shift elements in this column. You can perform this operation as many times as you want (possibly zero). You can perform this operation to a column multiple times.</p><p>After you are done with cyclical shifts, you compute for every row the maximal value in it. Suppose that for $$$i$$$-th row it is equal $$$r_i$$$. What is the maximal possible value of $$$r_1+r_2+\ldots+r_n$$$?</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains an integer $$$t$$$ ($$$1 \le t \le 40$$$), the number of test cases in the input.</p><p>The first line of each test case contains integers $$$n$$$ and $$$m$$$ ($$$1 \le n \le 4$$$, $$$1 \le m \le 100$$$) — the number of rows and the number of columns in the given matrix $$$a$$$. </p><p>Each of the following $$$n$$$ lines contains $$$m$$$ integers, the elements of $$$a$$$ ($$$1 \le a_{i, j} \le 10^5$$$).</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print $$$t$$$ integers: answers for all test cases in the order they are given in the input.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009921014649388127" id="id0009200806223214408" class="input-output-copier">Copy</div></div><pre id="id009921014649388127">2
2 3
2 5 7
4 2 4
3 6
4 1 5 2 10 4
8 6 6 4 9 10
5 4 9 5 8 7
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id00626756243101419" id="id007100637387961872" class="input-output-copier">Copy</div></div><pre id="id00626756243101419">12
29
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, you can shift the third column down by one, this way there will be $$$r_1 = 5$$$ and $$$r_2 = 7$$$.</p><p>In the second case you can don't rotate anything at all, this way there will be $$$r_1 = r_2 = 10$$$ and $$$r_3 = 9$$$.</p></div>