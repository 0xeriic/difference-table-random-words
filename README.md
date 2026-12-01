# Zeros in the difference table of a random word over a fixed alphabet

**Eric Andrei Pupaza Mateica** · [ORCID 0009-0002-7693-8196](https://orcid.org/0009-0002-7693-8196) · Escuela de Ingeniería y Arquitectura (EINA), Universidad de Zaragoza

Preprint: [doi:10.5281/zenodo.24733889](https://doi.org/10.5281/zenodo.24733889)

## Results

Let X_0, X_1, … be independent and uniform on the alphabet {0, 1, …, q−1}, with q ≥ 2 fixed. Let Z_n be the number of zero entries in the rows k ≥ 1 of the table of finite differences of the word X_0 ⋯ X_{n−1}.

For random permutations, the count of zeros has a Poisson limit with mean Λ = 1.1234315… ([difference-table-zeros](https://github.com/0xeriic/difference-table-zeros)). Over a fixed alphabet, Z_n grows linearly instead.

**Anticoncentration.** For every integer t,

P(Δ^k X_0 = t) ≤ q^{−1−⌊(k+1)/(q+1)⌋}.

This bound is exponential in the order k. For q = 2 it improves exponentially on the upper bounds previously known for bisecting binomial coefficients.

**Limit theorems.**
- Law of large numbers: Z_n/n → μ_q almost surely, where μ_q = Σ_{k≥1} P(Δ^k X_0 = 0).
- Variance: Var Z_n = σ_q² n + O(1).
- Central limit theorem: (Z_n − E Z_n)/√n is asymptotically normal.

**Exact vanishing.**
- Δ^k vanishes on every window that is symmetric about its centre (k odd) or point-symmetric about it (k even).
- For odd k this gives the lower bound P(Δ^k X_0 = 0) ≥ q^{−(k+1)/2}.
- Prime-power orders k = p^a satisfy an exact reduction formula.

**Large-alphabet limit.** As q → ∞, both q μ_q and q σ_q² converge to 1 + Λ.

**Conjectures.**
- q μ_q = 1 + Λ + O(q^{−2}).
- An exact formula for the exponential rate of P(Δ^k X_0 = 0).

## Repository contents

- `paper/`: the paper (`random_word_difference_table.pdf`) and its LaTeX source.
- `code/`
  - `pk.c`: exact distribution of Δ^k X_0 over the alphabet {0, …, q−1}, computed by meet-in-the-middle. Usage: `./pk q k`.
  - `simq.c`: Monte Carlo simulation of Z_n. Usage: `./simq q n samples seed`.
  - `sols.py`: lists the binary solutions of Δ^k x = 0. Usage: `python sols.py k [k ...]`.
- `data/`
  - `pk_out.txt`: output of `pk`.
  - `mc_out.txt`, `mc2_out.txt`: Monte Carlo moments of Z_n.
  - `fk.txt`: the values f_k used for Λ.

Build with `gcc -O3 -o pk code/pk.c` (add `-lm` if the linker asks for it).

## Use of AI

This research was carried out with substantial assistance from AI systems (Anthropic's Claude, and OpenAI's GPT through Codex for an independent review). AI agents drafted proofs, wrote and ran the code, and checked the results. The author directed the work, reviewed it and takes full responsibility for its content.

## License

- Paper (`paper/`): [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/).
- Code and data: MIT (see `LICENSE`).

## Citation

> E. A. Pupaza Mateica, *Zeros in the difference table of a random word over a fixed alphabet: exponential anticoncentration, a central limit theorem and the large-alphabet limit*, Zenodo preprint, 2026, doi:10.5281/zenodo.24733889.
