
/* ==== __break @ 00556587 ==== 
 * signature: noreturn undefined __break(void)
 * body: 00556587-00556587
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


