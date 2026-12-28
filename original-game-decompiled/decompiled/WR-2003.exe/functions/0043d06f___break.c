
/* ==== __break @ 0043d06f ==== 
 * signature: noreturn undefined __break(void)
 * body: 0043d06f-0043d06f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


