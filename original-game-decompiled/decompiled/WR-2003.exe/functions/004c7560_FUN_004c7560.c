
/* ==== FUN_004c7560 @ 004c7560 ==== 
 * signature: undefined FUN_004c7560(void)
 * body: 004c7560-004c758f
 */

void __fastcall FUN_004c7560(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  fVar2 = (float10)FUN_00490360(ABS(*(float *)(iVar1 + 8)),0,0x3f800000);
  *(float *)(iVar1 + 0x34) = (float)fVar2;
  return;
}


