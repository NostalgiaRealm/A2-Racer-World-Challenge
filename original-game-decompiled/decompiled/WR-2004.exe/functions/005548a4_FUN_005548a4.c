
/* ==== FUN_005548a4 @ 005548a4 ==== 
 * signature: undefined FUN_005548a4(void)
 * body: 005548a4-005548c1
 */

float10 FUN_005548a4(void)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  float10 in_ST1;
  float10 extraout_ST1;
  
  do {
    if (DAT_00657ff0 == 1) {
      in_ST1 = (float10)FUN_0055a70c();
      in_ST0 = extraout_ST1;
    }
    else {
      in_ST1 = in_ST1 - (float10)(unkint10)(in_ST1 / in_ST0) * in_ST0;
    }
  } while ((in_FPUStatusWord & 0x400) != 0);
  return in_ST1;
}


