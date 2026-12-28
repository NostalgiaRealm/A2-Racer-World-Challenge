
/* ==== FUN_004b3dc0 @ 004b3dc0 ==== 
 * signature: undefined FUN_004b3dc0(void)
 * body: 004b3dc0-004b3ead
 */

undefined4 * __thiscall FUN_004b3dc0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  
  piVar1 = param_2;
  *(char *)param_1 = (char)*param_2;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  uVar5 = *(ushort *)(param_2 + 1);
  if (uVar5 != 0) {
    piVar2 = (int *)((uint)uVar5 * 0x98);
    piVar3 = (int *)FUN_00479990(piVar2,&param_2);
    if ((piVar3 != (int *)0x0) && (param_2 != piVar2)) {
      uVar5 = (ushort)((uint)param_2 / 0x98);
    }
    *(ushort *)((int)param_1 + 6) = uVar5;
    *param_1 = piVar3;
    iVar4 = *piVar1;
    iVar6 = (uint)*(ushort *)(piVar1 + 1) * 0x98 + iVar4;
    param_2 = piVar3;
    for (; iVar4 != iVar6; iVar4 = iVar4 + 0x98) {
      if (param_2 != (int *)0x0) {
        FUN_004b3c60(iVar4);
      }
      param_2 = param_2 + 0x26;
    }
    *(short *)(param_1 + 1) = (short)piVar1[1];
  }
  *(char *)(param_1 + 2) = (char)piVar1[2];
  FUN_00475e60(piVar1 + 3);
  FUN_00475e60(piVar1 + 4);
  iVar4 = piVar1[5];
  param_1[5] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(char *)(param_1 + 6) = (char)piVar1[6];
  *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)((int)piVar1 + 0x19);
  return param_1;
}


