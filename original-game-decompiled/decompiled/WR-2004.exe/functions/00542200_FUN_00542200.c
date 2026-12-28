
/* ==== FUN_00542200 @ 00542200 ==== 
 * signature: undefined FUN_00542200(void)
 * body: 00542200-00542223
 */

float10 __fastcall FUN_00542200(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8) + 0x228);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_004c1cd0(iVar1);
    return fVar2;
  }
  return (float10)0.0;
}


