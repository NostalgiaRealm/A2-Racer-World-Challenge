
/* ==== FUN_004e2820 @ 004e2820 ==== 
 * signature: undefined FUN_004e2820(void)
 * body: 004e2820-004e2886
 */

void __thiscall FUN_004e2820(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 1) * 0x2c;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_004e2730();
  }
  if (param_2 == '\0') {
    *(undefined2 *)(param_1 + 1) = 0;
    return;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x2c);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


