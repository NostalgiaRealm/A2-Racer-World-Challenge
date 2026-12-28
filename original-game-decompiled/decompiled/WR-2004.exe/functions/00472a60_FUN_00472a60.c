
/* ==== FUN_00472a60 @ 00472a60 ==== 
 * signature: undefined FUN_00472a60(void)
 * body: 00472a60-00472aac
 */

void __thiscall FUN_00472a60(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 1) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_00475e70();
  }
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


