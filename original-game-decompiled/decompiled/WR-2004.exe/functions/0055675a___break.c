
/* ==== __break @ 0055675a ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055675a-0055675a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


