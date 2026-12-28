
/* ==== FUN_005cea8b @ 005cea8b ==== 
 * signature: undefined FUN_005cea8b(void)
 * body: 005cea8b-005cea8f
 */

undefined4 __thiscall FUN_005cea8b(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte *in_EAX;
  int unaff_EBX;
  
  *(int *)(unaff_EBX + -0x3e) = *(int *)(unaff_EBX + -0x3e) + unaff_EBX;
  *in_EAX = *in_EAX | (byte)in_EAX;
  fVar3 = -*(float *)(param_2 + 0x188);
  fVar4 = -*(float *)(param_2 + 0x18c);
  iVar1 = param_1 + 0x17a4 + *(int *)(param_1 + 0x1b04) * 0x6c;
  fVar5 = -*(float *)(param_2 + 400);
  fVar2 = *(float *)(param_2 + 0x194);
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


