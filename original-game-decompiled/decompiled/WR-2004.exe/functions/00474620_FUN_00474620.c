
/* ==== FUN_00474620 @ 00474620 ==== 
 * signature: undefined FUN_00474620(void)
 * body: 00474620-0047469f
 */

void __thiscall FUN_00474620(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  piVar1 = piVar4 + *(ushort *)(param_1 + 1);
  for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    if (((*piVar4 != 0) && (iVar2 = *(int *)(*piVar4 + 8), iVar2 != 0)) &&
       (iVar3 = FUN_004020f0(), iVar3 == 1)) {
      FUN_004020d0(iVar2);
    }
    FUN_0041b5d0();
  }
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
    return;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


