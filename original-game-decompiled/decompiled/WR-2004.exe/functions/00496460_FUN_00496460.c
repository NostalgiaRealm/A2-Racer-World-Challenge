
/* ==== FUN_00496460 @ 00496460 ==== 
 * signature: undefined FUN_00496460(void)
 * body: 00496460-004964b2
 */

void __thiscall FUN_00496460(int param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  
  fVar3 = *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x10) = param_2;
  *(float *)(param_1 + 0x14) = param_2;
  *(float *)(param_1 + 0x18) = param_2 - fVar3;
  piVar4 = *(int **)(param_1 + 0x34);
  piVar2 = piVar4 + *(ushort *)(param_1 + 0x38);
  for (; piVar4 != piVar2; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      piVar1 = (int *)(*piVar4 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00401e00();
      }
    }
  }
  *(undefined2 *)(param_1 + 0x38) = 0;
  return;
}


