
/* ==== FUN_005c3300 @ 005c3300 ==== 
 * signature: undefined FUN_005c3300(void)
 * body: 005c3300-005c33d0
 */

undefined4 __thiscall FUN_005c3300(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = -*(float *)(param_2 + 0x188);
  fVar4 = -*(float *)(param_2 + 0x18c);
  fVar5 = -*(float *)(param_2 + 400);
  fVar2 = *(float *)(param_2 + 0x194);
  iVar1 = *(int *)(param_1 + 0x1b04) * 0x6c + 0x17a4 + param_1;
  *(float *)(iVar1 + 0x18) =
       *(float *)(param_1 + 0x1f4c) * fVar3 +
       *(float *)(param_1 + 0x1f58) * fVar4 + *(float *)(param_1 + 0x1f64) * fVar5;
  *(float *)(iVar1 + 0x28) =
       *(float *)(param_1 + 0x1f50) * fVar3 +
       *(float *)(param_1 + 0x1f5c) * fVar4 + *(float *)(param_1 + 0x1f68) * fVar5;
  *(float *)(iVar1 + 0x38) =
       *(float *)(param_1 + 0x1f54) * fVar3 +
       *(float *)(param_1 + 0x1f60) * fVar4 + *(float *)(param_1 + 0x1f6c) * fVar5;
  *(float *)(iVar1 + 0x48) =
       (fVar3 * *(float *)(param_1 + 0x1f70) +
        fVar4 * *(float *)(param_1 + 0x1f74) + fVar5 * *(float *)(param_1 + 0x1f78) + 0.5) - -fVar2;
  *(int *)(param_1 + 0xa14) = *(int *)(param_1 + 0xa14) + 1;
  *(int *)(iVar1 + 100) = param_2;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


