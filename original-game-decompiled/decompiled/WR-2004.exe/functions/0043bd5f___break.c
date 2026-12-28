
/* ==== __break @ 0043bd5f ==== 
 * signature: noreturn undefined __break(void)
 * body: 0043bd5f-0043bd5f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


