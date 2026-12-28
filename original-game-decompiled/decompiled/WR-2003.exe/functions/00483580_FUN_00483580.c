
/* ==== FUN_00483580 @ 00483580 ==== 
 * signature: undefined FUN_00483580(void)
 * body: 00483580-004835bc
 */

void __fastcall FUN_00483580(int param_1)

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


