
/* ==== FUN_004ddab0 @ 004ddab0 ==== 
 * signature: undefined FUN_004ddab0(void)
 * body: 004ddab0-004ddb1f
 */

void __thiscall FUN_004ddab0(int *param_1,char param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 1) * 8;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 8) {
    cVar2 = FUN_004bfd70();
    if (cVar2 == '\0') {
      FUN_004ddb60(0);
      FUN_004dc700(0);
    }
    FUN_00474550();
  }
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


