
/* ==== __break @ 0055c0dc ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055c0dc-0055c0dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


