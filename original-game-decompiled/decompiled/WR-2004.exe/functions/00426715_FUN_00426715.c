
/* ==== FUN_00426715 @ 00426715 ==== 
 * signature: undefined FUN_00426715(void)
 * body: 00426715-00426717
 */

void __fastcall FUN_00426715(int param_1,char param_2)

{
  int in_EAX;
  char cVar1;
  int unaff_EBX;
  
  cVar1 = (char)param_1 + '\x01';
  *(char *)(unaff_EBX + 0x66) = *(char *)(unaff_EBX + 0x66) + cVar1;
  *(char *)(unaff_EBX + 0x66) = *(char *)(unaff_EBX + 0x66) + cVar1;
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2 + '\x03';
  if (*(int *)(param_1 + 9) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 9) + 0xc) = *(undefined4 *)(param_1 + 0xd);
  }
  if (*(int *)(param_1 + 0xd) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xd) + 8) = *(undefined4 *)(param_1 + 9);
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x11) + 0x24) = *(undefined4 *)(param_1 + 9);
  return;
}


