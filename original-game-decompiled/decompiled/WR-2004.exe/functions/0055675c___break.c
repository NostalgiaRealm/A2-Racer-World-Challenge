
/* ==== __break @ 0055675c ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055675c-0055675c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


