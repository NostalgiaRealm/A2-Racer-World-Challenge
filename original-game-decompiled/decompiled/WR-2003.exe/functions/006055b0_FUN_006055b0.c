
/* ==== FUN_006055b0 @ 006055b0 ==== 
 * signature: undefined FUN_006055b0(void)
 * body: 006055b0-0060560f
 */

float10 __thiscall FUN_006055b0(int param_1,float param_2)

{
  float *pfVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  uVar2 = FUN_00605610(&param_2,(int)&uStack_4 + 3);
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  else if (uVar2 == *(ushort *)(param_1 + 0x24)) {
    uVar2 = *(ushort *)(param_1 + 0x24) - 1;
  }
  pfVar1 = (float *)(*(int *)(param_1 + 0x20) + uVar2 * 0x18);
  fVar3 = ((float10)param_2 - (float10)*(float *)(*(int *)(param_1 + 0x20) + -0x18 + uVar2 * 0x18))
          / ((float10)*pfVar1 - (float10)pfVar1[-6]);
  return (((float10)pfVar1[-4] * fVar3 + (float10)pfVar1[-3]) * fVar3 + (float10)pfVar1[-2]) * fVar3
         + (float10)pfVar1[-1];
}


