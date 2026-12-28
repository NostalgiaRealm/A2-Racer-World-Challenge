
/* ==== FUN_0049c9f0 @ 0049c9f0 ==== 
 * signature: undefined FUN_0049c9f0(void)
 * body: 0049c9f0-0049ca82
 */

undefined4 * __thiscall FUN_0049c9f0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  
  piVar3 = param_2;
  *(char *)param_1 = (char)*param_2;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  uVar6 = *(ushort *)(param_2 + 1);
  if (uVar6 == 0) {
    return param_1;
  }
  piVar1 = (int *)((uint)uVar6 * 4);
  piVar4 = (int *)FUN_0047baf0(piVar1,&param_2);
  if ((piVar4 != (int *)0x0) && (param_2 != piVar1)) {
    uVar6 = (ushort)((uint)param_2 >> 2);
  }
  *(ushort *)((int)param_1 + 6) = uVar6;
  *param_1 = piVar4;
  piVar5 = (int *)*piVar3;
  piVar1 = piVar5 + *(ushort *)(piVar3 + 1);
  for (; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    if (piVar4 != (int *)0x0) {
      iVar2 = *piVar5;
      *piVar4 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    piVar4 = piVar4 + 1;
  }
  *(short *)(param_1 + 1) = (short)piVar3[1];
  return param_1;
}


