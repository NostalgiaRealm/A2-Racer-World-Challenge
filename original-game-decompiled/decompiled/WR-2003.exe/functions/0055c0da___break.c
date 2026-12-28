
/* ==== __break @ 0055c0da ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055c0da-0055c0da
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


