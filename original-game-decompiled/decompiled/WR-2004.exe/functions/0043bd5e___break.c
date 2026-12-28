
/* ==== __break @ 0043bd5e ==== 
 * signature: noreturn undefined __break(void)
 * body: 0043bd5e-0043bd5e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


