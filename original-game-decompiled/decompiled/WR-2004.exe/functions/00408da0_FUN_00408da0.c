
/* ==== FUN_00408da0 @ 00408da0 ==== 
 * signature: undefined FUN_00408da0(void)
 * body: 00408da0-00408e8f
 */

void __thiscall FUN_00408da0(int param_1,int param_2,int param_3)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  piVar2 = *(int **)(*(int *)(param_2 + 0xc) + 0x60);
  if (piVar2 != (int *)0x0) {
    fVar5 = (float10)(**(code **)(*piVar2 + 0x4c))(*(undefined4 *)(param_3 + 8));
    fVar1 = (float)fVar5;
    iVar4 = *(int *)(*(int *)(param_1 + 0x60) + 8);
    if ((*(uint *)(iVar4 + 8) >> 3 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x6c);
    }
    fVar3 = *(float *)(param_1 + 0x58) - *(float *)(iVar4 + 0x58);
    if ((fVar1 <= 0.0) || (fVar3 <= fVar1)) {
      *(undefined4 *)(param_1 + 0xb8) = 0;
    }
    else {
      *(float *)(param_1 + 0xb8) = fVar3 - fVar1;
    }
    fVar1 = *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0x7c);
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    fVar1 = fVar1 * *(float *)(param_1 + 0xb8) + (1.0 - fVar1) * *(float *)(param_1 + 0xb4);
    *(float *)(param_1 + 0xb4) = fVar1;
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) - fVar1;
  }
  return;
}


