
/* ==== FUN_005d7278 @ 005d7278 ==== 
 * signature: undefined FUN_005d7278(void)
 * body: 005d7278-005d727f
 */

float10 __fastcall FUN_005d7278(undefined4 param_1,float *param_2)

{
  float fVar1;
  int in_EAX;
  float *pfVar2;
  byte unaff_BL;
  float10 in_ST0;
  
  pfVar2 = (float *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 | unaff_BL);
  fVar1 = *param_2;
  pfVar2[2] = (float)(in_EAX + -1);
  *pfVar2 = (float)(in_ST0 - (float10)fVar1);
  return (float10)3.321928094887362;
}


