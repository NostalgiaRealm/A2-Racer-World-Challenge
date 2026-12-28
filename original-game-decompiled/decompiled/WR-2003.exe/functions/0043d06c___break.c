
/* ==== __break @ 0043d06c ==== 
 * signature: noreturn undefined __break(void)
 * body: 0043d06c-0043d06c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


