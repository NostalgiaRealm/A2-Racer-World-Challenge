
/* ==== __break @ 0055658c ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055658c-0055658c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


