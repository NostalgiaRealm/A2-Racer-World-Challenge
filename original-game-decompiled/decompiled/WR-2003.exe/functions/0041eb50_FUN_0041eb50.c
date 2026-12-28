
/* ==== FUN_0041eb50 @ 0041eb50 ==== 
 * signature: undefined FUN_0041eb50(void)
 * body: 0041eb50-0041ec03
 */

void __thiscall FUN_0041eb50(uint *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = *(undefined4 **)(param_1[3] + param_3 * 4);
  if (puVar6 != (undefined4 *)0x0) {
    for (puVar1 = (undefined4 *)*puVar6; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1
        ) {
      if (((float)puVar1[1] < (float)puVar6[1]) ||
         (((float)puVar1[1] == (float)puVar6[1] && ((int)puVar1[2] < (int)puVar6[2])))) {
        puVar6 = puVar1;
      }
    }
  }
  *(undefined4 **)(param_1[2] + param_3 * 4) = puVar6;
  uVar2 = *param_1;
  param_3 = param_3 + uVar2;
  while( true ) {
    uVar2 = uVar2 >> 1;
    if (uVar2 == 0) {
      return;
    }
    uVar3 = param_1[1];
    param_3 = param_3 >> 1;
    if (param_2 != *(int *)(uVar3 + param_3 * 4)) break;
    iVar4 = *(int *)(uVar3 + param_3 * 8);
    if (iVar4 == 0) {
      *(undefined4 *)(uVar3 + param_3 * 4) = *(undefined4 *)(uVar3 + 4 + param_3 * 8);
    }
    else {
      iVar5 = *(int *)(uVar3 + 4 + param_3 * 8);
      if (((iVar5 == 0) || (*(float *)(iVar4 + 4) < *(float *)(iVar5 + 4))) ||
         ((*(float *)(iVar4 + 4) == *(float *)(iVar5 + 4) &&
          (*(int *)(iVar4 + 8) < *(int *)(iVar5 + 8))))) {
        *(int *)(uVar3 + param_3 * 4) = iVar4;
      }
      else {
        *(int *)(uVar3 + param_3 * 4) = iVar5;
      }
    }
  }
  return;
}


