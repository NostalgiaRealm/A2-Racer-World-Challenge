
/* ==== FUN_00426fde @ 00426fde ==== 
 * signature: undefined FUN_00426fde(void)
 * body: 00426fde-00426fdf
 */

void __fastcall FUN_00426fde(char *param_1,short param_2)

{
  char *pcVar1;
  int in_EAX;
  char *unaff_EBX;
  undefined4 *unaff_ESI;
  
  *param_1 = *param_1 + (char)param_2;
  out(*unaff_ESI,param_2);
  *unaff_EBX = *unaff_EBX + (char)unaff_EBX;
  out(unaff_ESI[1],param_2 + 1);
  *unaff_EBX = *unaff_EBX + (char)unaff_EBX;
  out(unaff_ESI[2],param_2 + 2);
  pcVar1 = unaff_EBX + -0x3f7af7bf;
  *pcVar1 = *pcVar1 + (char)param_1;
  if (*pcVar1 != '\0') {
    *(undefined4 *)(in_EAX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24) = *(undefined4 *)(param_1 + 8);
  return;
}


