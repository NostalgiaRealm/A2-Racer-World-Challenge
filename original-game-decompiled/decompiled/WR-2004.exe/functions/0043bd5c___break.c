
/* ==== __break @ 0043bd5c ==== 
 * signature: noreturn undefined __break(void)
 * body: 0043bd5c-0043bd5c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


