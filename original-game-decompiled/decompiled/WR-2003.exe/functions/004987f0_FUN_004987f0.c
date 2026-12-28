
/* ==== FUN_004987f0 @ 004987f0 ==== 
 * signature: undefined FUN_004987f0(void)
 * body: 004987f0-0049883d
 */

void __thiscall FUN_004987f0(int param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  *(float *)(param_1 + 0x10) = param_2;
  *(float *)(param_1 + 0x18) = param_2 - *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = param_2;
  piVar3 = *(int **)(param_1 + 0x34);
  piVar2 = piVar3 + *(ushort *)(param_1 + 0x38);
  for (; piVar3 != piVar2; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      piVar1 = (int *)(*piVar3 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
  }
  *(undefined2 *)(param_1 + 0x38) = 0;
  return;
}


