
/* ==== __break @ 0055c0d9 ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055c0d9-0055c0d9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


