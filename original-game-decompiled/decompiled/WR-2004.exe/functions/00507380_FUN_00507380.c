
/* ==== FUN_00507380 @ 00507380 ==== 
 * signature: undefined FUN_00507380(void)
 * body: 00507380-0050743c
 */

bool __fastcall FUN_00507380(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_004a6020(*(undefined4 *)(param_1 + 4));
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6020(*(undefined4 *)(param_1 + 8));
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6020(*(undefined4 *)(param_1 + 0xc));
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6020(*(undefined4 *)(param_1 + 0x10));
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6010(*(undefined1 *)(param_1 + 0x14));
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6020(*(undefined4 *)(param_1 + 0x18));
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6020(*(undefined4 *)(param_1 + 0x1c));
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6020(*(undefined4 *)(param_1 + 0x20));
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6020(*(undefined4 *)(param_1 + 0x24));
  return cVar1 != '\0';
}


