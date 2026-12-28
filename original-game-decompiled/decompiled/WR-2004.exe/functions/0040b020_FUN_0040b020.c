
/* ==== FUN_0040b020 @ 0040b020 ==== 
 * signature: undefined FUN_0040b020(void)
 * body: 0040b020-0040b03d
 */

void FUN_0040b020(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00654cd8;
  iVar2 = 10;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


