
/* ==== FUN_00547900 @ 00547900 ==== 
 * signature: undefined FUN_00547900(void)
 * body: 00547900-00547923
 */

float10 __fastcall FUN_00547900(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8) + 0x228);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_004c5960(iVar1);
    return fVar2;
  }
  return (float10)0.0;
}


