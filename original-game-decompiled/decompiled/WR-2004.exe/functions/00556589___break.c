
/* ==== __break @ 00556589 ==== 
 * signature: noreturn undefined __break(void)
 * body: 00556589-00556589
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


