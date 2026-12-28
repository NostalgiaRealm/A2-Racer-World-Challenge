
/* ==== FUN_0040b180 @ 0040b180 ==== 
 * signature: undefined FUN_0040b180(void)
 * body: 0040b180-0040b19d
 */

void FUN_0040b180(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_006631b8;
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


