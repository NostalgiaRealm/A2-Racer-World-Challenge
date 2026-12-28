
/* ==== FUN_005443a0 @ 005443a0 ==== 
 * signature: undefined FUN_005443a0(void)
 * body: 005443a0-0054443a
 */

void __thiscall FUN_005443a0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  int local_4;
  
  iVar2 = FUN_0047baf0(param_2 * 8,&local_8);
  if ((iVar2 != 0) && (local_8 != param_2 * 8)) {
    param_2 = local_8 >> 3;
  }
  iVar3 = *param_1;
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 1) * 8;
  local_4 = iVar2;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 8) {
    if (iVar2 != 0) {
      FUN_004e2f60(iVar3);
    }
    FUN_004fbdc0(1);
    iVar2 = iVar2 + 8;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


