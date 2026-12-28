
/* ==== FUN_005deb10 @ 005deb10 ==== 
 * signature: undefined FUN_005deb10(void)
 * body: 005deb10-005debcb
 */

void __thiscall FUN_005deb10(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  *(int **)(param_1 + 0x28) = param_2;
  FUN_0041e740();
  *(undefined2 *)(param_2 + 3) = *(undefined2 *)(param_1 + 0x1c);
  piVar5 = param_2 + 4;
  iVar4 = 0;
  piVar6 = piVar5;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x10) + iVar4 * 4);
      *piVar5 = *piVar3;
      piVar5[1] = piVar3[1];
      piVar5[2] = piVar3[2];
      piVar6 = piVar5 + 4;
      piVar5[3] = piVar3[3];
      iVar4 = iVar4 + 1;
      piVar5 = piVar6;
    } while (iVar4 < *(int *)(param_1 + 0x1c));
  }
  *param_2 = (int)piVar6 - (int)param_2;
  iVar4 = 0;
  piVar5 = piVar6;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      piVar5[3] = 0;
      piVar3 = *(int **)(*(int *)(param_1 + 8) + iVar4 * 4);
      iVar1 = piVar3[1];
      piVar6 = piVar5 + 4;
      iVar2 = piVar3[2];
      iVar4 = iVar4 + 1;
      *piVar5 = *piVar3;
      piVar5[1] = iVar1;
      piVar5[2] = iVar2;
      piVar5 = piVar6;
    } while (iVar4 < *(int *)(param_1 + 0x14));
  }
  param_2[2] = (param_2[2] & 0xf3U | 4) ^ ((int)piVar6 - (int)param_2 >> 4) << 8;
  return;
}


