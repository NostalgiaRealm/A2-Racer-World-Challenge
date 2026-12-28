
/* ==== FUN_005ce9c0 @ 005ce9c0 ==== 
 * signature: undefined FUN_005ce9c0(void)
 * body: 005ce9c0-005cea8a
 */

undefined4 __thiscall FUN_005ce9c0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *(float *)(param_2 + 0x188);
  fVar3 = *(float *)(param_2 + 0x18c);
  fVar4 = *(float *)(param_2 + 400);
  fVar5 = *(float *)(param_2 + 0x194);
  iVar1 = param_1 + (*(int *)(param_1 + 0x1440) + 0x28) * 0x6c;
  *(float *)(iVar1 + 0x18) =
       *(float *)(param_1 + 0x1f4c) * fVar2 +
       *(float *)(param_1 + 0x1f58) * fVar3 + *(float *)(param_1 + 0x1f64) * fVar4;
  *(float *)(iVar1 + 0x28) =
       *(float *)(param_1 + 0x1f50) * fVar2 +
       *(float *)(param_1 + 0x1f5c) * fVar3 + *(float *)(param_1 + 0x1f68) * fVar4;
  *(float *)(iVar1 + 0x38) =
       *(float *)(param_1 + 0x1f54) * fVar2 +
       *(float *)(param_1 + 0x1f60) * fVar3 + *(float *)(param_1 + 0x1f6c) * fVar4;
  *(float *)(iVar1 + 0x48) =
       (fVar2 * *(float *)(param_1 + 0x1f70) +
        fVar3 * *(float *)(param_1 + 0x1f74) + fVar4 * *(float *)(param_1 + 0x1f78) + 0.5) - fVar5;
  *(int *)(param_1 + 0xa14) = *(int *)(param_1 + 0xa14) + 1;
  *(int *)(iVar1 + 100) = param_2;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


