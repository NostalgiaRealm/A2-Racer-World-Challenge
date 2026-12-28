
/* ==== FUN_0055a70c @ 0055a70c ==== 
 * signature: undefined FUN_0055a70c(void)
 * body: 0055a70c-0055a7bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0055a70c(void)

{
  float10 in_ST0;
  float10 fVar1;
  float10 in_ST1;
  
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    fVar1 = (float10)FUN_0055a506();
    return fVar1;
  }
  if (SUB104(in_ST1,0) != 0 || (int)((unkuint10)in_ST1 >> 0x20) != 0) {
    fVar1 = (float10)FUN_0055a506(in_ST1 * (float10)_DAT_00640f74);
    return fVar1;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}


