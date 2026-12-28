
/* ==== __break @ 0043bd5d ==== 
 * signature: noreturn undefined __break(void)
 * body: 0043bd5d-0043bd5d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


