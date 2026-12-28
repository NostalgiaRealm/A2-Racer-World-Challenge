
/* ==== FUN_004de2f0 @ 004de2f0 ==== 
 * signature: undefined FUN_004de2f0(void)
 * body: 004de2f0-004de38e
 */

void __thiscall FUN_004de2f0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  int local_4;
  
  iVar1 = FUN_00479990(param_2 * 0x2c,&local_8);
  if ((iVar1 != 0) && (local_8 != param_2 * 0x2c)) {
    param_2 = local_8 / 0x2c;
  }
  iVar3 = *param_1;
  iVar2 = (uint)*(ushort *)(param_1 + 1) * 0x2c + iVar3;
  local_4 = iVar1;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 0x2c) {
    if (iVar1 != 0) {
      FUN_004ddde0(iVar3);
    }
    FUN_004de390();
    iVar1 = iVar1 + 0x2c;
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x2c);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


