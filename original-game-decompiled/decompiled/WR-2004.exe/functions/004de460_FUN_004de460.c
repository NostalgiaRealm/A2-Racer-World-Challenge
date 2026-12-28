
/* ==== FUN_004de460 @ 004de460 ==== 
 * signature: undefined FUN_004de460(void)
 * body: 004de460-004de4b7
 */

void __thiscall FUN_004de460(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = (uint)*(ushort *)(param_1 + 1) * 0x2c + iVar2;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_004de390();
  }
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x2c);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


