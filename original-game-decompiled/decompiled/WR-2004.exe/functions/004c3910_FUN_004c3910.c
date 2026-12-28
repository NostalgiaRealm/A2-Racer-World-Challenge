
/* ==== FUN_004c3910 @ 004c3910 ==== 
 * signature: undefined FUN_004c3910(void)
 * body: 004c3910-004c393f
 */

void __fastcall FUN_004c3910(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  fVar2 = (float10)FUN_004c0250(ABS(*(float *)(iVar1 + 8)),0,0x3f800000);
  *(float *)(iVar1 + 0x34) = (float)fVar2;
  return;
}


