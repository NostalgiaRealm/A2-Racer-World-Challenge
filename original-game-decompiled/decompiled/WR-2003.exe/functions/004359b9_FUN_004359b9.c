
/* ==== FUN_004359b9 @ 004359b9 ==== 
 * signature: undefined FUN_004359b9(void)
 * body: 004359b9-004359be
 */

undefined4 * FUN_004359b9(undefined4 param_1,undefined4 param_2,int param_3)

{
  DWORD DVar1;
  undefined4 *extraout_ECX;
  int unaff_EBX;
  float10 fVar2;
  float10 fVar3;
  
  DVar1 = timeGetTime();
  *(int *)(unaff_EBX + 0x530c2444) = *(int *)(unaff_EBX + 0x530c2444) + -1;
  FUN_004344d0(param_2,param_3,DVar1);
  *(undefined2 *)(extraout_ECX + 0x24) = 0;
  *(undefined2 *)((int)extraout_ECX + 0x92) = 0;
  extraout_ECX[0x25] = 0;
  *extraout_ECX = &PTR_FUN_0061567c;
  extraout_ECX[0x1d] = *(undefined4 *)(param_3 + 0xc);
  extraout_ECX[0x22] = *(undefined4 *)(param_3 + 0x24);
  extraout_ECX[0x23] = *(undefined4 *)(param_3 + 0x20);
  extraout_ECX[0x1c] = param_2;
  extraout_ECX[0x1e] = 0x3f800000;
  if (*(int *)(param_3 + 0x10) != 0) {
    fVar2 = (float10)FUN_00436a10(extraout_ECX + 10,0);
    fVar3 = (float10)FUN_00436a10(extraout_ECX + 0x16,0);
    extraout_ECX[0x1e] = (float)((fVar3 * (float10)(float)fVar2) / (fVar3 + (float10)(float)fVar2));
  }
  extraout_ECX[0x1f] = *(float *)(param_3 + 0x14) * (float)extraout_ECX[0x1e];
  extraout_ECX[0x20] = *(float *)(param_3 + 0x18) * (float)extraout_ECX[0x1e];
  extraout_ECX[0x21] = *(float *)(param_3 + 0x1c) * (float)extraout_ECX[0x1e];
  return extraout_ECX;
}


