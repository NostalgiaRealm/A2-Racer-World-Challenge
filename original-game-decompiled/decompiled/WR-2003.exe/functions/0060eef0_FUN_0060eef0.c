
/* ==== FUN_0060eef0 @ 0060eef0 ==== 
 * signature: undefined FUN_0060eef0(void)
 * body: 0060eef0-0060ef07
 */

void FUN_0060eef0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_0067d0c0;
  iVar2 = 0x100;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


