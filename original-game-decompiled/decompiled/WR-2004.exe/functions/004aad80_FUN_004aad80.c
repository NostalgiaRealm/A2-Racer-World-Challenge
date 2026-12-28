
/* ==== FUN_004aad80 @ 004aad80 ==== 
 * signature: undefined FUN_004aad80(void)
 * body: 004aad80-004aada9
 */

void FUN_004aad80(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = (undefined4 *)(param_2 + 4);
  do {
    puVar1[-1] = *(undefined4 *)(param_1 + iVar2 * 8);
    *puVar1 = *(undefined4 *)((param_1 - param_2) + (int)puVar1);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 2;
  } while (iVar2 < 10);
  return;
}


