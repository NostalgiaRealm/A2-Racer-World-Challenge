
/* ==== FUN_0056023c @ 0056023c ==== 
 * signature: undefined FUN_0056023c(void)
 * body: 0056023c-005602ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0056023c(void)

{
  float10 in_ST0;
  float10 fVar1;
  float10 in_ST1;
  
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    fVar1 = (float10)FUN_00560036();
    return fVar1;
  }
  if (SUB104(in_ST1,0) != 0 || (int)((unkuint10)in_ST1 >> 0x20) != 0) {
    fVar1 = (float10)FUN_00560036(in_ST1 * (float10)_DAT_0064f584);
    return fVar1;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}


