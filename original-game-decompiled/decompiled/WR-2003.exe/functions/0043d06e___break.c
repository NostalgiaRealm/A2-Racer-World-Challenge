
/* ==== __break @ 0043d06e ==== 
 * signature: noreturn undefined __break(void)
 * body: 0043d06e-0043d06e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


