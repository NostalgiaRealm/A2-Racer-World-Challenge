
/* ==== __break @ 0055675b ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055675b-0055675b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


