
/* ==== FUN_00460bf0 @ 00460bf0 ==== 
 * signature: undefined FUN_00460bf0(void)
 * body: 00460bf0-00460c2a
 */

void __fastcall FUN_00460bf0(int *param_1)

{
  if (((uint)param_1[2] >> 3 & 1) != 0) {
    *(ushort *)(param_1[0x1b] + 0x14) = *(ushort *)(param_1[0x1b] + 0x14) | 1;
    *(undefined1 *)(param_1 + 0x65) = 1;
    (**(code **)(*param_1 + 0x54))(0);
    return;
  }
  uRam00000014 = uRam00000014 | 1;
  *(undefined1 *)(param_1 + 0x65) = 1;
  (**(code **)(*param_1 + 0x54))(0);
  return;
}


