
/* ==== __break @ 0055658d ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055658d-0055658d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


