
/* ==== __break @ 0055400f ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055400f-0055400f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


