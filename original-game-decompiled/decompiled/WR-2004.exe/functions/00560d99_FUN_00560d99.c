
/* ==== FUN_00560d99 @ 00560d99 ==== 
 * signature: undefined FUN_00560d99(void)
 * body: 00560d99-00560dc1
 */

void FUN_00560d99(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00671400;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_006712d8 = 0;
  DAT_006712ec = 0;
  DAT_00671504 = 0;
  DAT_006712e0 = 0;
  DAT_006712e4 = 0;
  DAT_006712e8 = 0;
  return;
}


