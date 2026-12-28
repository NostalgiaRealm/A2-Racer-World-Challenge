
/* ==== __break @ 0043bd5b ==== 
 * signature: noreturn undefined __break(void)
 * body: 0043bd5b-0043bd5b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


