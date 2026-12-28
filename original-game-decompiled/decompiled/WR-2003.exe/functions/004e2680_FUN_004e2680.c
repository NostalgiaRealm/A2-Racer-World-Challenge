
/* ==== FUN_004e2680 @ 004e2680 ==== 
 * signature: undefined FUN_004e2680(void)
 * body: 004e2680-004e272d
 */

void __thiscall FUN_004e2680(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  int local_4;
  
  iVar2 = FUN_0047baf0(param_2 * 0x2c,&local_8);
  if ((iVar2 != 0) && (local_8 != param_2 * 0x2c)) {
    param_2 = local_8 / 0x2c;
  }
  iVar3 = *param_1;
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 1) * 0x2c;
  local_4 = iVar2;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 0x2c) {
    if (iVar2 != 0) {
      FUN_004e2170(iVar3);
    }
    FUN_004e2730();
    iVar2 = iVar2 + 0x2c;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x2c);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


