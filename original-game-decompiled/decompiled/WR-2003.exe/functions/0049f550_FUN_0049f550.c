
/* ==== FUN_0049f550 @ 0049f550 ==== 
 * signature: undefined FUN_0049f550(void)
 * body: 0049f550-0049f678
 */

void __thiscall FUN_0049f550(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0049e8c0(*(undefined4 *)(param_1 + 0x24));
  iVar3 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x28) + iVar3 * 4) != 0) {
        FUN_0049ec80(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  FUN_004fbdc0(0);
  FUN_0049f060(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x5c) + 8),0);
  FUN_0049f2d0();
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(uint *)(param_1 + 0x34) = (uint)*(ushort *)(param_1 + 0x2c);
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      uVar4 = param_2;
      FUN_004e1e10(iVar3);
      FUN_0049ef50(uVar4,iVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  FUN_0049f680();
  param_2 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x28) + param_2 * 4);
      if (piVar1 != (int *)0x0) {
        if (((piVar1[2] != 0) && (iVar3 = *(int *)(piVar1[2] + 8), iVar3 != 0)) &&
           (iVar2 = FUN_00402130(), iVar2 == 1)) {
          FUN_00402110(iVar3);
        }
        if (piVar1[2] != 0) {
          FUN_00401e50();
        }
        if (*piVar1 != 0) {
          FUN_004019a0();
        }
        FUN_00423dd0(piVar1);
      }
      param_2 = param_2 + 1;
    } while (param_2 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  *(undefined2 *)(param_1 + 0x2c) = 0;
  return;
}


