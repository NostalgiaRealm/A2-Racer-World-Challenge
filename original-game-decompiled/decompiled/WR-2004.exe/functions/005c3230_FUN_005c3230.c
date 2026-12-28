
/* ==== FUN_005c3230 @ 005c3230 ==== 
 * signature: undefined FUN_005c3230(void)
 * body: 005c3230-005c32f6
 */

undefined4 __thiscall FUN_005c3230(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  fVar1 = *(float *)(param_2 + 0x188);
  fVar2 = *(float *)(param_2 + 0x18c);
  fVar3 = *(float *)(param_2 + 400);
  fVar4 = *(float *)(param_2 + 0x194);
  iVar5 = (*(int *)(param_1 + 0x1440) + 0x28) * 0x6c + param_1;
  *(float *)(iVar5 + 0x18) =
       *(float *)(param_1 + 0x1f4c) * fVar1 +
       *(float *)(param_1 + 0x1f58) * fVar2 + *(float *)(param_1 + 0x1f64) * fVar3;
  *(float *)(iVar5 + 0x28) =
       *(float *)(param_1 + 0x1f50) * fVar1 +
       *(float *)(param_1 + 0x1f5c) * fVar2 + *(float *)(param_1 + 0x1f68) * fVar3;
  *(float *)(iVar5 + 0x38) =
       *(float *)(param_1 + 0x1f54) * fVar1 +
       *(float *)(param_1 + 0x1f60) * fVar2 + *(float *)(param_1 + 0x1f6c) * fVar3;
  *(float *)(iVar5 + 0x48) =
       (fVar1 * *(float *)(param_1 + 0x1f70) +
        fVar2 * *(float *)(param_1 + 0x1f74) + fVar3 * *(float *)(param_1 + 0x1f78) + 0.5) - fVar4;
  *(int *)(param_1 + 0xa14) = *(int *)(param_1 + 0xa14) + 1;
  *(int *)(iVar5 + 100) = param_2;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


