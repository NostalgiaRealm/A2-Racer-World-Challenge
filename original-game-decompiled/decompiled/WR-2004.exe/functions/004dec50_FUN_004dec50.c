
/* ==== FUN_004dec50 @ 004dec50 ==== 
 * signature: undefined FUN_004dec50(void)
 * body: 004dec50-004decac
 */

void __thiscall FUN_004dec50(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 1) * 0xc;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    FUN_004ac990(1);
    FUN_00475e70();
  }
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


