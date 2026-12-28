
/* ==== __break @ 0055400c ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055400c-0055400c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


