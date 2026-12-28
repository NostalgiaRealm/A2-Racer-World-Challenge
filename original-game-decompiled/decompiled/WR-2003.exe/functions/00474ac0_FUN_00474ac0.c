
/* ==== FUN_00474ac0 @ 00474ac0 ==== 
 * signature: undefined FUN_00474ac0(void)
 * body: 00474ac0-00474b0a;00474b11-00474b1a
 */

void __thiscall FUN_00474ac0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 1) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004780a0();
  }
  if (param_2 == '\0') {
    *(undefined2 *)(param_1 + 1) = 0;
    return;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


