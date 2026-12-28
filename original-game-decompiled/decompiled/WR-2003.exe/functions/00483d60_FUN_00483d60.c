
/* ==== FUN_00483d60 @ 00483d60 ==== 
 * signature: undefined FUN_00483d60(void)
 * body: 00483d60-00483d9b
 */

void __fastcall FUN_00483d60(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)param_1 + 5);
  piVar2 = piVar3 + *(ushort *)((int)param_1 + 9);
  for (; piVar3 != piVar2; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      piVar1 = (int *)(*piVar3 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
  }
  *(undefined2 *)((int)param_1 + 9) = 0;
  *param_1 = 0;
  return;
}


