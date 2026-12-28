
/* ==== FUN_00422a30 @ 00422a30 ==== 
 * signature: undefined FUN_00422a30(void)
 * body: 00422a30-00422c03
 */

void FUN_00422a30(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = param_1[4] - param_2[4];
  while (iVar5 != 1) {
    piVar2 = (int *)thunk_FUN_00479a60(0x28);
    piVar6 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      *(undefined2 *)(piVar2 + 6) = 0;
      *(undefined2 *)((int)piVar2 + 0x1a) = 0;
      piVar2[7] = 0;
      *(undefined2 *)(piVar2 + 8) = 0;
      *(undefined2 *)((int)piVar2 + 0x22) = 0;
      piVar2[9] = 0;
      piVar2[5] = 0;
      piVar6 = piVar2;
    }
    iVar1 = *param_1 + 1;
    bVar4 = (byte)iVar5;
    if (*param_2 < iVar1 << (bVar4 & 0x1f)) {
      iVar1 = *param_1 * 2;
      iVar5 = iVar1 + 1;
      if (*param_2 < iVar5 << (bVar4 - 1 & 0x1f)) {
        *piVar6 = iVar1;
      }
      else {
        *piVar6 = iVar5;
      }
    }
    else {
      *piVar6 = iVar1 * 2;
    }
    iVar5 = param_1[1] + 1;
    if (param_2[1] < iVar5 << (bVar4 & 0x1f)) {
      iVar1 = param_1[1] * 2;
      iVar5 = iVar1 + 1;
      if (param_2[1] < iVar5 << (bVar4 - 1 & 0x1f)) {
        piVar6[1] = iVar1;
      }
      else {
        piVar6[1] = iVar5;
      }
    }
    else {
      piVar6[1] = iVar5 * 2;
    }
    iVar5 = param_1[2] + 1;
    if (param_2[2] < iVar5 << (bVar4 & 0x1f)) {
      iVar1 = param_1[2] * 2;
      iVar5 = iVar1 + 1;
      if (param_2[2] < iVar5 << (bVar4 - 1 & 0x1f)) {
        piVar6[2] = iVar1;
      }
      else {
        piVar6[2] = iVar5;
      }
    }
    else {
      piVar6[2] = iVar5 * 2;
    }
    piVar6[3] = param_1[3] + -1;
    piVar6[4] = param_1[4] + -1;
    piVar6[5] = (int)param_1;
    if (*(ushort *)(param_1 + 6) <= *(ushort *)((int)param_1 + 0x1a)) {
      FUN_00428ee0();
    }
    *(int **)(param_1[7] + (uint)*(ushort *)((int)param_1 + 0x1a) * 4) = piVar6;
    *(short *)((int)param_1 + 0x1a) = *(short *)((int)param_1 + 0x1a) + 1;
    uVar3 = FUN_00424bb0(piVar6);
    FUN_00424500(piVar6,uVar3);
    if (0x1b < *(ushort *)((int)param_1 + 0x1a)) {
      FUN_00553760(s_____ERROR_____Excessive_amount_o_0062d9c8,*(ushort *)((int)param_1 + 0x1a));
    }
    param_1 = piVar6;
    iVar5 = piVar6[4] - param_2[4];
  }
  param_2[5] = (int)param_1;
  if (*(ushort *)(param_1 + 6) <= *(ushort *)((int)param_1 + 0x1a)) {
    FUN_00428ee0();
  }
  *(int **)(param_1[7] + (uint)*(ushort *)((int)param_1 + 0x1a) * 4) = param_2;
  *(short *)((int)param_1 + 0x1a) = *(short *)((int)param_1 + 0x1a) + 1;
  if (0x1b < *(ushort *)((int)param_1 + 0x1a)) {
    FUN_00553760(s_____ERROR_____Excessive_amount_o_0062d9c8,*(ushort *)((int)param_1 + 0x1a));
  }
  return;
}


