
/* ==== FUN_0041b840 @ 0041b840 ==== 
 * signature: undefined FUN_0041b840(void)
 * body: 0041b840-0041b8d8
 */

void __thiscall FUN_0041b840(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  int local_4;
  
  iVar2 = FUN_00479990(param_2 * 4,&local_8);
  if ((iVar2 != 0) && (local_8 != param_2 * 4)) {
    param_2 = local_8 >> 2;
  }
  iVar3 = *param_1;
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 1) * 4;
  local_4 = iVar2;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    if (iVar2 != 0) {
      FUN_00475e60(iVar3);
    }
    FUN_00475e70();
    iVar2 = iVar2 + 4;
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


