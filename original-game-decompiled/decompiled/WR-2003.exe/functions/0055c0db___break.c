
/* ==== __break @ 0055c0db ==== 
 * signature: noreturn undefined __break(void)
 * body: 0055c0db-0055c0db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


