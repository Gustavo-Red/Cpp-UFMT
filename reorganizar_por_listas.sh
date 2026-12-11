#!/usr/bin/env bash
# Reorganiza o repositório pelas listas REAIS da professora (lista01 ... lista11).
# Rode dentro do repositório, com tudo commitado e DEPOIS de copiar as pastas do pacote:  bash reorganizar_por_listas.sh
set -u
git rev-parse --git-dir >/dev/null 2>&1 || { echo "Rode dentro do repositório git."; exit 1; }
git config core.quotepath false

achar() {  # acha, em qualquer pasta já versionada, o arquivo com esse nome
  git ls-files | grep -E "(^|/)$1\$" | head -1
}
mover() {  # mover NOME_ATUAL PASTA/NOVO_NOME
  local orig; orig="$(achar "$1")"
  if [ -z "$orig" ]; then echo "pulando (não encontrei): $1"; return; fi
  mkdir -p "$(dirname "$2")"
  if [ "$orig" = "$2" ]; then return; fi
  if [ -e "$2" ]; then echo "já existe, não sobrescrevo: $2"; return; fi
  git mv "$orig" "$2" && echo "ok: $orig -> $2"
}

# ---------- listas da professora ----------
L1=lista01_cout_e_cin
mover print.cpp                    $L1/ex01_mensagem_simples.cpp
mover cadastro_em_duas_linhas.cpp  $L1/ex02_cadastro_em_duas_linhas.cpp
mover dobro_de_um_numero.cpp       $L1/ex03_dobro_de_um_numero.cpp
mover triplo_de_um_numero.cpp      $L1/ex04_triplo_de_um_numero.cpp
mover soma.cpp                     $L1/ex05_soma_de_dois_numeros.cpp
mover diferenca.cpp                $L1/ex06_diferenca_de_dois_numeros.cpp
mover multiplicacao.cpp            $L1/ex07_multiplicacao_de_dois_numeros.cpp

L3=lista03_decisao_e_repeticao
mover ano_copa.cpp      $L3/ex01_ano_da_copa.cpp
mover fibonacci.cpp     $L3/ex02_sequencia_fibonacci.cpp
mover faixa_etaria.cpp  $L3/ex03_faixa_etaria.cpp
mover reajuste.cpp      $L3/ex04_reajuste.cpp
mover fatorial.cpp      $L3/ex05_fatorial.cpp

L4=lista04_tipos_estruturados
mover estrutura_para_representar_uma_data.cpp                    $L4/ex01_estrutura_data.cpp
mover funcao_soma.cpp                                            $L4/ex02_funcao_soma.cpp
mover conversao_de_dolares_para_reais_com_funcao_inline.cpp      $L4/ex03_dolares_para_reais_inline.cpp
mover estrutura_de_aluno_e_calculo_de_media.cpp                  $L4/ex04_aluno_e_media.cpp

L5=lista05_ponteiros
mover array_com_ponteiro.cpp  $L5/ex04_array_com_ponteiro.cpp
mover quadrado_com_new.cpp    $L5/ex05_quadrado_com_new.cpp

L6=lista06_smart_pointers
mover uso_do_shared_ptr.cpp  $L6/ex02_uso_do_shared_ptr.cpp
mover uso_do_weak_ptr.cpp    $L6/ex02_uso_do_weak_ptr.cpp

mover termometro_com_class.cpp  lista07_classes/ex03_termometro_com_class.cpp

# ---------- códigos de estudo feitos durante as aulas (não são exercícios das listas) ----------
for f in ola_mundo input funcoes enum struct struct_alunos cadastro_de_alunos new_e_delete ponteiros_testando; do
  mover $f.cpp estudos_de_aula/$f.cpp
done

# ---------- lista extra de exercícios básicos (os "Exercício N" de outra lista) ----------
mover fibonacci_2.cpp    lista_55_exercicios/fibonacci.cpp
mover fatorial_2.cpp     lista_55_exercicios/fatorial.cpp
for f in ano_bissexto area_de_um_retangulo calculadora_simples_com_swicth classificacao_de_imc dia_da_semana impar_ou_par \
         maior_dos_tres maior_dos_tres_2 operacoes_aritmeticas par_ou_impar soma_dos_numeros_naturais troca_sem_temporaria \
         troque_dois_numeros valor_ascii juros_simples media_de_tres piramide_de_asteriscos soma_ate_o_usuario_parar \
         soma_pares_ate_n tabuada tabuada_com_while tamanho_de_tipo_de_dados tipo_triangulo verificador_de_notas menu_repetido; do
  mover $f.cpp lista_55_exercicios/$f.cpp
done

# limpeza: pastas antigas vazias (rmdir só apaga pasta VAZIA) e .gitkeep que não servem mais
rmdir fundamentos/01_primeiros_programas fundamentos/02_expressoes_e_variaveis fundamentos/03_decisao \
      fundamentos/04_repeticao fundamentos/05_funcoes fundamentos \
      lista_primeiros_programas lista_expressoes_e_variaveis lista_decisao lista_repeticao lista_funcoes 2>/dev/null
git rm -q --ignore-unmatch -f lista08_construtores_e_operadores/.gitkeep lista10_heranca_e_polimorfismo/.gitkeep

echo; echo "Arquivos que sobraram soltos fora das pastas novas (devia ser nenhum):"
git ls-files | grep -vE "^(lista[0-9]{2}_|lista_55_exercicios/|estudos_de_aula/|README.md)" || echo "  (nenhum)"
echo; echo "Pronto. Confira com 'git status' e depois:"
echo "  git add -A && git commit -m 'Organiza por listas da professora' && git push"
