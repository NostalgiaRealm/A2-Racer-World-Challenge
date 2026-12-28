
/* ==== FUN_004bfca0 @ 004bfca0 ==== 
 * signature: undefined FUN_004bfca0(void)
 * body: 004bfca0-004bfd48
 */

void __thiscall FUN_004bfca0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  iVar6 = 0;
  iVar5 = *(ushort *)(iVar3 + 0x40) - 1;
  if (-1 < iVar5) {
    piVar7 = *(int **)(iVar3 + 0x3c);
    do {
      if ((undefined4 *)*piVar7 == param_2) goto LAB_004bfcd1;
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar6 <= iVar5);
  }
  iVar6 = -1;
LAB_004bfcd1:
  if (param_2 != (undefined4 *)0x0) {
    piVar7 = param_2 + 1;
    *piVar7 = *piVar7 + -1;
    if (*piVar7 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  if (-1 < iVar6) {
    iVar4 = *(int *)(iVar3 + 0x3c);
    uVar2 = *(ushort *)(iVar3 + 0x40);
    for (iVar5 = iVar4 + 4 + iVar6 * 4; iVar5 != iVar4 + (uint)uVar2 * 4; iVar5 = iVar5 + 4) {
      FUN_004c3da0(iVar5);
    }
    piVar1 = (int *)(*(int *)(iVar3 + 0x3c) + (uint)*(ushort *)(iVar3 + 0x40) * 4);
    for (piVar7 = piVar1 + -1; piVar7 != piVar1; piVar7 = piVar7 + 1) {
      if (*piVar7 != 0) {
        FUN_00401e50();
      }
    }
    *(short *)(iVar3 + 0x40) = *(short *)(iVar3 + 0x40) + -1;
  }
  return;
}


