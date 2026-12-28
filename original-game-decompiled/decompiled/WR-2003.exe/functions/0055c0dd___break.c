
/* ==== __break @ 0055c0dd ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055c0dd-0055c0dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


