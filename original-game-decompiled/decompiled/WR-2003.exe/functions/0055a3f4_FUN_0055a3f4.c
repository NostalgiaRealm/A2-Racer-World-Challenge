
/* ==== FUN_0055a3f4 @ 0055a3f4 ==== 
 * signature: undefined FUN_0055a3f4(void)
 * body: 0055a3f4-0055a411
 */

float10 FUN_0055a3f4(void)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  float10 in_ST1;
  float10 extraout_ST1;
  
  do {
    if (DAT_0066663c == 1) {
      in_ST1 = (float10)FUN_0056023c();
      in_ST0 = extraout_ST1;
    }
    else {
      in_ST1 = in_ST1 - (float10)(unkint10)(in_ST1 / in_ST0) * in_ST0;
    }
  } while ((in_FPUStatusWord & 0x400) != 0);
  return in_ST1;
}


