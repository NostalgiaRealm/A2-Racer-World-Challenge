
/* ==== FUN_004de8e0 @ 004de8e0 ==== 
 * signature: undefined FUN_004de8e0(void)
 * body: 004de8e0-004de951
 */

void __thiscall FUN_004de8e0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = (uint)*(ushort *)(param_1 + 1) * 0x1c + iVar1;
  for (; iVar1 != iVar2; iVar1 = iVar1 + 0x1c) {
    FUN_0049a1e0();
    FUN_00475e70();
    FUN_00475e70();
    FUN_004b3ab0(1);
  }
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x1c);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


