
/* ==== FUN_00460bc0 @ 00460bc0 ==== 
 * signature: undefined FUN_00460bc0(void)
 * body: 00460bc0-00460be7
 */

void __fastcall FUN_00460bc0(int *param_1)

{
  int iVar1;
  
  if (((uint)param_1[2] >> 3 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[0x1b];
  }
  *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) & 0xfffe;
  *(undefined1 *)(param_1 + 0x65) = 0;
  (**(code **)(*param_1 + 0x54))(1);
  return;
}


