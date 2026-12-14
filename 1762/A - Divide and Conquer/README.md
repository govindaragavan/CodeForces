<h2><a href="https://codeforces.com/contest/1762/problem/A" target="_blank" rel="noopener noreferrer">1762A — Divide and Conquer</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1762A](https://codeforces.com/contest/1762/problem/A) |

## Topics
`greedy` `math` `number theory`

---

## Problem Statement

<div class="header"><div class="title">A. Divide and Conquer</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>An array $$$b$$$ is <span class="tex-font-style-it">good</span> if the sum of elements of $$$b$$$ is even. </p><p>You are given an array $$$a$$$ consisting of $$$n$$$ positive integers. In one operation, you can select an index $$$i$$$ and change $$$a_i := \lfloor \frac{a_i}{2} \rfloor$$$. $$$^\dagger$$$</p><p>Find the minimum number of operations (possibly $$$0$$$) needed to make $$$a$$$ good. It can be proven that it is <span class="tex-font-style-bf">always</span> possible to make $$$a$$$ good.</p><p>$$$^\dagger$$$ $$$\lfloor x \rfloor$$$ denotes the floor function — the largest integer less than or equal to $$$x$$$. For example, $$$\lfloor 2.7 \rfloor = 2$$$, $$$\lfloor \pi \rfloor = 3$$$ and $$$\lfloor 5 \rfloor =5$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains a single integer $$$t$$$ ($$$1 \leq t \leq 1000$$$) — the number of test cases. The description of the test cases follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1 \leq n \leq 50$$$) — the length of the array $$$a$$$.</p><p>The second line of each test case contains $$$n$$$ space-separated integers $$$a_1,a_2,\ldots,a_n$$$ ($$$1 \leq a_i \leq 10^6$$$) — representing the array $$$a$$$.</p><p>Do note that the sum of $$$n$$$ over all test cases is not bounded.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output the minimum number of operations needed to make $$$a$$$ good.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009446096297986494" id="id0008104387640155186" class="input-output-copier">Copy</div></div><pre data-content="4
4
1 1 1 1
2
7 4
3
1 2 4
1
15
" id="id009446096297986494"><div class="test-example-line test-example-line-even test-example-line-0">4</div><div class="test-example-line test-example-line-odd test-example-line-1">4</div><div class="test-example-line test-example-line-odd test-example-line-1">1 1 1 1</div><div class="test-example-line test-example-line-even test-example-line-2">2</div><div class="test-example-line test-example-line-even test-example-line-2">7 4</div><div class="test-example-line test-example-line-odd test-example-line-3">3</div><div class="test-example-line test-example-line-odd test-example-line-3">1 2 4</div><div class="test-example-line test-example-line-even test-example-line-4">1</div><div class="test-example-line test-example-line-even test-example-line-4">15</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id008932166567332728" id="id006064808875071781" class="input-output-copier">Copy</div></div><pre id="id008932166567332728">0
2
1
4
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, array $$$a$$$ is already <span class="tex-font-style-it">good</span>.</p><p>In the second test case, we can perform on index $$$2$$$ twice. After the first operation, array $$$a$$$ becomes $$$[7,2]$$$. After performing on index $$$2$$$ again, $$$a$$$ becomes $$$[7,1]$$$, which is <span class="tex-font-style-it">good</span>. It can be proved that it is not possible to make $$$a$$$ <span class="tex-font-style-it">good</span> in less number of operations.</p><p>In the third test case, $$$a$$$ becomes $$$[0,2,4]$$$ if we perform the operation on index $$$1$$$ once. As $$$[0,2,4]$$$ is <span class="tex-font-style-it">good</span>, answer is $$$1$$$.</p><p>In the fourth test case, we need to perform the operation on index $$$1$$$ four times. After all operations, $$$a$$$ becomes $$$[0]$$$. It can be proved that it is not possible to make $$$a$$$ <span class="tex-font-style-it">good</span> in less number of operations.</p></div>