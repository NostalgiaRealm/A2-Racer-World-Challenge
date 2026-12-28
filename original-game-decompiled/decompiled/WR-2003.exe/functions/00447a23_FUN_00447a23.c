
/* ==== FUN_00447a23 @ 00447a23 ==== 
 * signature: undefined FUN_00447a23(void)
 * body: 00447a23-00447a2f
 */

int FUN_00447a23(void)

{
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float fStack00000030;
  
  *(float *)(in_EAX + -0x10) = (float)(in_ST0 + (float10)*(float *)(in_EAX + -0x10));
  *(float *)(in_EAX + -0xc) = (float)in_ST1;
  if (in_ZF) {
    return in_EAX;
  }
  fStack00000030 = (float)in_ST2;
  FUN_00447750();
  FUN_00447750(*(int *)(unaff_ESI + 8) + 4 + unaff_EDI * 4,(float)in_ST2,
               (*(int *)(unaff_ESI + 0x28) - unaff_EBX) + -1,0);
  *(undefined4 *)(*(int *)(unaff_ESI + 8) + unaff_EDI * 4) = 0x3f800000;
  return 1;
}


