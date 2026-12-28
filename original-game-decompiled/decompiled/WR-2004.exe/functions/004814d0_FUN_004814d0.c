
/* ==== FUN_004814d0 @ 004814d0 ==== 
 * signature: undefined FUN_004814d0(void)
 * body: 004814d0-0048150c
 */

void __fastcall FUN_004814d0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  fVar2 = (float10)fpatan(ABS((float10)*(float *)(iVar1 + 0x15c) -
                              (float10)*(float *)(iVar1 + 0x158)),(float10)2.0);
  *(float *)(param_1 + 0xc) = (float)(fVar2 * (float10)114.59155);
  fVar2 = (float10)fpatan(ABS((float10)*(float *)(iVar1 + 0x164) -
                              (float10)*(float *)(iVar1 + 0x160)),(float10)2.0);
  *(float *)(param_1 + 0x10) = (float)(fVar2 * (float10)114.59155);
  return;
}


