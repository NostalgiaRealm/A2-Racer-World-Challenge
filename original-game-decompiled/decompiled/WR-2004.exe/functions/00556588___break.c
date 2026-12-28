
/* ==== __break @ 00556588 ==== 
 * signature: noreturn undefined __break(void)
 * body: 00556588-00556588
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


