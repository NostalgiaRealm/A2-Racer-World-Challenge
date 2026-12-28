
/* ==== FUN_005ea600 @ 005ea600 ==== 
 * signature: undefined FUN_005ea600(void)
 * body: 005ea600-005ea6ad
 */

void __thiscall FUN_005ea600(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  *(int **)(param_1 + 0x28) = param_2;
  FUN_0041eda0();
  *(undefined2 *)(param_2 + 3) = *(undefined2 *)(param_1 + 0x1c);
  piVar6 = param_2 + 4;
  iVar4 = 0;
  piVar5 = piVar6;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x10) + iVar4 * 4);
      *piVar5 = *piVar2;
      piVar5[1] = piVar2[1];
      piVar5[2] = piVar2[2];
      piVar6 = piVar5 + 4;
      piVar5[3] = piVar2[3];
      iVar4 = iVar4 + 1;
      piVar5 = piVar6;
    } while (iVar4 < *(int *)(param_1 + 0x1c));
  }
  *param_2 = (int)piVar6 - (int)param_2;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      piVar6[3] = 0;
      piVar5 = *(int **)(*(int *)(param_1 + 8) + iVar4 * 4);
      iVar1 = piVar5[1];
      iVar3 = piVar5[2];
      *piVar6 = *piVar5;
      piVar6[2] = iVar3;
      piVar6[1] = iVar1;
      piVar6 = piVar6 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x14));
  }
  param_2[2] = ((int)piVar6 - (int)param_2 >> 4) << 8 | param_2[2] & 0xf3U | 4;
  return;
}


