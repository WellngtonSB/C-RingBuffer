# C-RingBuffer
 
C-RingBuffer 🔄
Este projeto é uma implementação em C puro de um Buffer Circular (Ring Buffer), desenvolvido com foco em sistemas embarcados e automação industrial. O objetivo central é demonstrar a manipulação eficiente de memória e o controle de fluxo de dados.

📝 Sobre o Projeto
O Ring Buffer é uma estrutura de dados fundamental em sistemas onde dados são gerados em um fluxo contínuo e precisam ser processados sem perder informações, mantendo um limite fixo de memória. Este é um projeto de estudo e aprendizagem, criado para consolidar conhecimentos em:

Alocação Dinâmica de Memória: Uso de malloc e free para gerenciamento eficiente.

Manipulação de Ponteiros: Controle de head e tail para gerenciar a escrita e leitura no buffer.

Lógica de Sistemas: Implementação de controle de estado (cheio/vazio) e tratamento de erros de overflow (buffer cheio).

Estrutura de Projetos em C: Organização modular com separação de headers (include/) e código-fonte (src/).

🛠️ Como Funciona:
O sistema simula uma esteira industrial de sensores:

Entrada: Dados (temperaturas) são enviados para o buffer.

Segurança: Caso o buffer atinja sua capacidade máxima, o sistema bloqueia novos registros e emite um alerta de overflow, protegendo a integridade da memória.

Saída: Os dados são lidos na mesma ordem em que foram inseridos (FIFO - First In, First Out).

🚀 Como Compilar e Executar
Certifique-se de ter o gcc instalado. Na raiz do projeto, utilize o Makefile incluído:

Compilar:
mingw32-make

(Ou apenas make se estiver em ambiente Linux/WSL)

Executar:

.\ring_buffer.exe

📚 O que foi aprendido até aqui?
Este projeto marca o início de uma trilha de aprendizado focada em baixo nível:

Modularização: Aprendemos a separar a lógica da estrutura de dados da lógica do programa principal (main.c).

Gestão de Recursos: Entendemos que em C, o desenvolvedor é responsável pela memória, o que é crucial para sistemas que rodam em microcontroladores.

Versionamento: Aprendemos a usar o Git/GitHub para versionar nosso código e manter o histórico de evolução do projeto.

💡 Próximos Passos
Como parte da nossa evolução, o projeto está sendo preparado para:

[ ] Implementar leitura de arquivos de configuração (config.txt) para tornar o tamanho do buffer dinâmico.

[ ] Adicionar funções de monitoramento para consulta do estado do buffer.

Projeto desenvolvido como parte dos estudos práticos em C para automação industrial.

