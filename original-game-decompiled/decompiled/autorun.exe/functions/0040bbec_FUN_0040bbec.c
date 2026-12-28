
/* ==== FUN_0040bbec @ 0040bbec ==== 
 * signature: undefined __register FUN_0040bbec(void)
 * body: 0040bbec-0040bc05
 */

void FUN_0040bbec(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\x01';
  for (puVar2 = DAT_004492e8; (cVar1 != '\0' && (puVar2 != (undefined4 *)0x0));
      puVar2 = (undefined4 *)*puVar2) {
    cVar1 = (*(code *)puVar2[1])();
  }
  return;
}


