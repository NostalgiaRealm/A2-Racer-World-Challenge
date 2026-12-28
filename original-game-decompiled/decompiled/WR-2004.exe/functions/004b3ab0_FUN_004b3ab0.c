
/* ==== FUN_004b3ab0 @ 004b3ab0 ==== 
 * signature: undefined FUN_004b3ab0(void)
 * body: 004b3ab0-004b3b10
 */

void __thiscall FUN_004b3ab0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = (uint)*(ushort *)(param_1 + 1) * 0x98 + iVar2;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x98) {
    FUN_004b3b20();
  }
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x98);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


