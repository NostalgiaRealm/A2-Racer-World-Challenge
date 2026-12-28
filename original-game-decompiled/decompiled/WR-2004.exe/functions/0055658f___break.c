
/* ==== __break @ 0055658f ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055658f-0055658f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


