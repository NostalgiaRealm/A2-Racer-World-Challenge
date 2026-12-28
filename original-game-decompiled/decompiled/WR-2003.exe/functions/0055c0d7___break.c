
/* ==== __break @ 0055c0d7 ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055c0d7-0055c0d7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


