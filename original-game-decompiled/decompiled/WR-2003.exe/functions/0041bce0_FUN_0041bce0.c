
/* ==== FUN_0041bce0 @ 0041bce0 ==== 
 * signature: undefined FUN_0041bce0(void)
 * body: 0041bce0-0041bd78
 */

void __thiscall FUN_0041bce0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  int local_4;
  
  iVar2 = FUN_0047baf0(param_2 * 4,&local_8);
  if ((iVar2 != 0) && (local_8 != param_2 * 4)) {
    param_2 = local_8 >> 2;
  }
  iVar3 = *param_1;
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 1) * 4;
  local_4 = iVar2;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    if (iVar2 != 0) {
      FUN_00478090(iVar3);
    }
    FUN_004780a0();
    iVar2 = iVar2 + 4;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


