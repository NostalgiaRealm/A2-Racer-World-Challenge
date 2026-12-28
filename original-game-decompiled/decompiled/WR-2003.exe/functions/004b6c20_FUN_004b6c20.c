
/* ==== FUN_004b6c20 @ 004b6c20 ==== 
 * signature: undefined FUN_004b6c20(void)
 * body: 004b6c20-004b6c89
 */

void __thiscall FUN_004b6c20(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 1) * 0x98;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x98) {
    FUN_004b6c90();
  }
  if (param_2 == '\0') {
    *(undefined2 *)(param_1 + 1) = 0;
    return;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x98);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


