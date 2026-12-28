
/* ==== FUN_00414e26 @ 00414e26 ==== 
 * signature: undefined FUN_00414e26(void)
 * body: 00414e26-00414e27
 */

void __fastcall FUN_00414e26(int param_1,char *param_2)

{
  uint in_EAX;
  char unaff_BH;
  char *unaff_ESI;
  
  *(char *)(in_EAX + 0x4a) = *(char *)(in_EAX + 0x4a) + (char)((uint)param_2 >> 8);
  *(char *)(param_1 + 0x4c) = *(char *)(param_1 + 0x4c) + (char)in_EAX;
  *param_2 = *param_2 + (char)param_2;
  *unaff_ESI = *unaff_ESI + unaff_BH;
  *unaff_ESI = *unaff_ESI + (char)param_2;
  param_2[-0x35ffbeb3] = param_2[-0x35ffbeb3] + (char)in_EAX;
  cRam8b00414e = cRam8b00414e + (char)param_1 + '\a';
  *(int *)(in_EAX & 0xffffff00) = param_1 + 6;
  if (param_1 + 6 != 0) {
    *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + 1;
  }
  return;
}


