
/* ==== FUN_005c6644 @ 005c6644 ==== 
 * signature: undefined FUN_005c6644(void)
 * body: 005c6644-005c664f
 */

int __fastcall FUN_005c6644(undefined4 param_1)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  char unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  
  if ((char)(unaff_BL + *(char *)(unaff_EBP + 0x3ca1ffff)) == '\0') {
    if (DAT_00667540 == 0) {
      FUN_005c0330();
    }
    return DAT_00667540;
  }
  pcVar1 = (char *)(CONCAT22((short)((uint)param_1 >> 0x10),
                             CONCAT11((byte)((uint)param_1 >> 8) | (byte)in_EAX,(char)param_1)) +
                   -0x77);
  *pcVar1 = *pcVar1 << 6;
  iVar2 = (**(code **)(**(int **)(in_EAX + 0x11) + 0x60))(*(int **)(in_EAX + 0x11));
  if (iVar2 != 0) {
    FUN_005c8000();
    return 1;
  }
  (**(code **)(**(int **)(unaff_ESI + 0x28) + 0x20))
            (*(int **)(unaff_ESI + 0x28),*(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x10),0);
  return 1;
}


