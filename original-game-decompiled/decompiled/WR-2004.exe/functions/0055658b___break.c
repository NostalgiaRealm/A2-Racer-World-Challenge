
/* ==== __break @ 0055658b ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055658b-0055658b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


