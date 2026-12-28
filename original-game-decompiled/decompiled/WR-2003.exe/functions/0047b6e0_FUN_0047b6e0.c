
/* ==== FUN_0047b6e0 @ 0047b6e0 ==== 
 * signature: undefined FUN_0047b6e0(void)
 * body: 0047b6e0-0047b73f
 */

void __fastcall FUN_0047b6e0(int *param_1)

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
          FUN_004f4230();
        }
      }
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  return;
}


