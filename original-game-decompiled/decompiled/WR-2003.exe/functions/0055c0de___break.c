
/* ==== __break @ 0055c0de ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055c0de-0055c0de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


