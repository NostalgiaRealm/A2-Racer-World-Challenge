
/* ==== FUN_004222a0 @ 004222a0 ==== 
 * signature: undefined FUN_004222a0(void)
 * body: 004222a0-00422333
 */

undefined4 * __thiscall FUN_004222a0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[2];
  puVar3 = (undefined4 *)(param_1[1] * 0x70 + iVar1);
  if (*(int *)(param_1[1] * 0x70 + 4 + iVar1) != 0) {
    do {
      uVar2 = param_1[1] + 1U & *param_1 - 1U;
      puVar3 = (undefined4 *)(uVar2 * 0x70 + iVar1);
      param_1[1] = uVar2;
    } while (puVar3[1] != 0);
  }
  param_1[1] = *param_1 - 1U & param_1[1] + 1U;
  iVar1 = puVar3[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x40) != 0)) {
    *(undefined4 *)(*(int *)(iVar1 + 0x40) + 8) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
  }
  puVar3[2] = param_2;
  *(undefined4 **)(param_2 + 0x40) = puVar3;
  *puVar3 = 0;
  if (0x7ffffff < *(int *)(param_2 + 0x78) * 0x1000000) {
    FUN_004223c0();
  }
  return puVar3;
}


