
/* ==== __break @ 0055675e ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055675e-0055675e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


