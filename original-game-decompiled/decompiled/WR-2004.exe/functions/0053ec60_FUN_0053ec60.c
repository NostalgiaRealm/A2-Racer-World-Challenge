
/* ==== FUN_0053ec60 @ 0053ec60 ==== 
 * signature: undefined FUN_0053ec60(void)
 * body: 0053ec60-0053ed05
 */

void __thiscall FUN_0053ec60(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint local_8;
  int *local_4;
  
  piVar3 = (int *)FUN_00479990(param_2 * 8,&local_8);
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
    FUN_0041b310();
    piVar3 = piVar3 + 2;
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


