
/* ==== FUN_004e2600 @ 004e2600 ==== 
 * signature: undefined FUN_004e2600(void)
 * body: 004e2600-004e2675
 */

void __thiscall FUN_004e2600(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 1) * 0x1c;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x1c) {
    FUN_004780a0();
  }
  if (param_2 != '\0') {
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x1c);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
    return;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


