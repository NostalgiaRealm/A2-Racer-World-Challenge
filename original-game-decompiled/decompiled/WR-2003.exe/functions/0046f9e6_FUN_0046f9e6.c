
/* ==== FUN_0046f9e6 @ 0046f9e6 ==== 
 * signature: undefined FUN_0046f9e6(void)
 * body: 0046f9e6-0046f9ef
 */

void FUN_0046f9e6(void)

{
  float fVar1;
  char *in_EAX;
  int *unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  float fStack0000000c;
  float in_stack_00000010;
  char *pcStack00000018;
  
  if (!in_ZF && in_OF == in_SF) {
    unaff_ESI[0xb] = unaff_EDI;
    return;
  }
  *in_EAX = *in_EAX + (char)in_EAX;
  fStack0000000c = (float)(int)in_EAX * 0.01;
  pcStack00000018 = in_EAX;
  if (1 < unaff_EDI) {
    pcStack00000018 = (char *)FUN_0047b4d0(1);
    in_stack_00000010 = (float)(int)pcStack00000018 * 0.01;
  }
  fVar1 = fStack0000000c;
  (**(code **)(*unaff_ESI + 0x14))(fStack0000000c,in_stack_00000010);
  unaff_ESI[9] = (int)fVar1;
  unaff_ESI[0xb] = (int)fVar1;
  unaff_ESI[0xd] = (int)fVar1;
  unaff_ESI[10] = (int)in_stack_00000010;
  unaff_ESI[0xc] = (int)in_stack_00000010;
  unaff_ESI[0xe] = (int)in_stack_00000010;
  return;
}


