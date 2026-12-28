
/* ==== FUN_004de290 @ 004de290 ==== 
 * signature: undefined FUN_004de290(void)
 * body: 004de290-004de2e8
 */

void __thiscall FUN_004de290(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = (uint)*(ushort *)(param_1 + 1) * 0x1c + iVar2;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x1c) {
    FUN_00475e70();
  }
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x1c);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


