
/* ==== __break @ 0043d06b ==== 
 * signature: noreturn undefined __break(void)
 * body: 0043d06b-0043d06b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


