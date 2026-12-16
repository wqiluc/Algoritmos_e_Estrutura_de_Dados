// QUESTÃO 05 – Busca em vetores: V ou F (1,0)
// Marque a alternativa correta sobre busca em vetores.
//
// (Prova 2ª Chamada AED 2026.1. Na prova é NO PAPEL: marque V ou F em cada
// item e depois um X na alternativa que tem a sequência certa.)
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// (V) Se o elemento buscado estiver na última posição do vetor, a busca
//       sequencial precisará verificar todos os elementos antes de
//       encontrá-lo.
// (F) A busca binária é eficaz mesmo em listas desordenadas, desde que
//       sejam pequenas.
// (V) Uma boa função hash deve distribuir uniformemente os elementos na
//       tabela hash, minimizando as chances de colisões.
//
// (   ) A) V, V, V     (-) B) V, V, F     (X) C) V, F, V     (-) D) V, F, F
// (-)) E) F, V, V     (-) F) F, V, F     (-) G) F, F, V     (-) H) F, F, F
//
// Por que cada item é V ou F?
// 1) sim, só faz sentido que a busca sequencial percorra todos os elementos até achar o último, se ele estiver lá.
// 2) não, a busca binária requer que o vetor esteja ordenado para funcionar corretamente.
// 3) sim, uma boa função hash distribui os elementos de forma uniforme, reduzindo colisões.
//
// ============================================================================
// GABARITO (só olhe depois de fazer!)
// ============================================================================
//
// ( V ) Se o elemento buscado estiver na última posição do vetor, a busca
//       sequencial precisará verificar todos os elementos antes de
//       encontrá-lo.
// ( F ) A busca binária é eficaz mesmo em listas desordenadas, desde que
//       sejam pequenas.
// ( V ) Uma boa função hash deve distribuir uniformemente os elementos na
//       tabela hash, minimizando as chances de colisões.
//
// (   ) A) V, V, V     (   ) B) V, V, F     ( X ) C) V, F, V     (   ) D) V, F, F
// (   ) E) F, V, V     (   ) F) F, V, F     (   ) G) F, F, V     (   ) H) F, F, F
//
// Resposta do professor: C (V, F, V).
//
// Por quê:
// 1) V. A sequencial olha um por um a partir do índice 0. Se o valor está no
//    último índice, ela passa por todos os n elementos até achar (pior caso,
//    O(n)).
// 2) F. A binária compara com o MEIO e descarta uma metade. Num vetor
//    desordenado ela pode descartar justo a metade onde o valor está e dizer
//    que ele não existe. O tamanho não importa: o vetor precisa estar
//    ORDENADO.
// 3) V. Espalhando bem as chaves, poucas caem no mesmo índice: menos
//    colisões e a busca fica perto de O(1).
