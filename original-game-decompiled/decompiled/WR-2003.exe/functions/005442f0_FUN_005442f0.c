
/* ==== FUN_005442f0 @ 005442f0 ==== 
 * signature: undefined FUN_005442f0(void)
 * body: 005442f0-00544395
 */

void __thiscall FUN_005442f0(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint local_8;
  int *local_4;
  
  piVar3 = (int *)FUN_0047baf0(param_2 * 8,&local_8);
  if ((piVar3 != (int *)0x0) && (local_8 != param_2 * 8)) {
    param_2 = local_8 >> 3;
  }
  piVar4 = (int *)*param_1;
  piVar1 = piVar4 + (uint)*(ushort *)(param_1 + 1) * 2;
  local_4 = piVar3;
  for (; piVar4 != piVar1; piVar4 = piVar4 + 2) {
    if (piVar3 != (int *)0x0) {
      *(char *)piVar3 = (char)*piVar4;
      iVar2 = *piVar4;
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      piVar3[1] = piVar4[1];
    }
    FUN_0041b690();
    piVar3 = piVar3 + 2;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


