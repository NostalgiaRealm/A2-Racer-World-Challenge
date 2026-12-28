
/* ==== __break @ 0055c0df ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055c0df-0055c0df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


