
/* ==== FUN_0053ed10 @ 0053ed10 ==== 
 * signature: undefined FUN_0053ed10(void)
 * body: 0053ed10-0053edaa
 */

void __thiscall FUN_0053ed10(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  int local_4;
  
  iVar2 = FUN_00479990(param_2 * 8,&local_8);
  if ((iVar2 != 0) && (local_8 != param_2 * 8)) {
    param_2 = local_8 >> 3;
  }
  iVar3 = *param_1;
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 1) * 8;
  local_4 = iVar2;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 8) {
    if (iVar2 != 0) {
      FUN_004de060(iVar3);
    }
    FUN_004ac990(1);
    iVar2 = iVar2 + 8;
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


