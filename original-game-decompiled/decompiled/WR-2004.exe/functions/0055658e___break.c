
/* ==== __break @ 0055658e ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055658e-0055658e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


