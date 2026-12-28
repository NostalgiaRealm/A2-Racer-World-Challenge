
/* ==== __break @ 0055400e ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055400e-0055400e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


