
/* ==== __break @ 0055658a ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055658a-0055658a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


