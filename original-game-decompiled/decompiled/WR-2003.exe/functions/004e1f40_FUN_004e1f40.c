
/* ==== FUN_004e1f40 @ 004e1f40 ==== 
 * signature: undefined FUN_004e1f40(void)
 * body: 004e1f40-004e1fbf
 */

void __thiscall FUN_004e1f40(int *param_1,char param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 1) * 8;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 8) {
    cVar2 = FUN_004e2000();
    if (cVar2 == '\0') {
      FUN_004af0b0(0);
      FUN_004e0ac0(0);
    }
    FUN_004aeff0();
  }
  if (param_2 == '\0') {
    *(undefined2 *)(param_1 + 1) = 0;
    return;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


