
/* ==== FUN_00479370 @ 00479370 ==== 
 * signature: undefined FUN_00479370(void)
 * body: 00479370-004793cf
 */

void __fastcall FUN_00479370(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(ushort *)(param_1 + 1) != 0) {
    piVar3 = (int *)*param_1;
    piVar2 = piVar3 + *(ushort *)(param_1 + 1);
    for (; piVar3 != piVar2; piVar3 = piVar3 + 1) {
      if (*piVar3 != 0) {
        piVar1 = (int *)(*piVar3 + 4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_00401e00();
        }
      }
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  return;
}


