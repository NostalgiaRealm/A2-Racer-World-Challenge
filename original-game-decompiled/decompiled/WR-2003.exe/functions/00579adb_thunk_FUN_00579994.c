
/* ==== thunk_FUN_00579994 @ 00579adb ==== 
 * signature: undefined thunk_FUN_00579994(void)
 * body: 00579adb-00579adf
 * thunk to: FUN_00579994
 */

void __fastcall thunk_FUN_00579994(byte *param_1,int param_2)

{
  byte bVar1;
  char *in_EAX;
  int unaff_EBP;
  int iVar2;
  int unaff_EDI;
  bool in_ZF;
  
  iVar2 = unaff_EDI;
  if (!in_ZF) goto LAB_00579970;
  if (param_2 != 1) {
    *in_EAX = *in_EAX + (char)in_EAX;
    do {
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
LAB_00579970:
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *(undefined2 *)in_EAX = *(undefined2 *)(&stack0x00000034 + (uint)bVar1 * 2);
        in_EAX = in_EAX + 2;
      }
      unaff_EBP = unaff_EBP + -1;
      iVar2 = unaff_EDI;
    } while (unaff_EBP != 0);
    return;
  }
  FUN_00579719();
  return;
}


