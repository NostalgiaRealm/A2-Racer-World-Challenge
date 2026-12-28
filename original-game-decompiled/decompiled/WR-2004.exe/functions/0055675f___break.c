
/* ==== __break @ 0055675f ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055675f-0055675f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


